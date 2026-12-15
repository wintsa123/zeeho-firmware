// 功能：实现 cfg80211_conn_work：处理相关业务逻辑；调用 rtnl_lock、mutex_lock、FUN_00029254、__cfg80211_connect_result、mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_conn_work
// 地址：0x29c2c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_conn_work(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_1e;
  undefined2 local_1a;

  piVar4 = (int *)(param_1 + 0x2a0);
  rtnl_lock();
  piVar1 = (int *)*piVar4;
  if (piVar4 != piVar1) {
    puVar5 = (undefined4 *)0x0;
    do {
      if (piVar1[2] != 0) {
        mutex_lock(piVar1 + 6);
        if (((*(int *)(piVar1[2] + 0x30) << 0x1f < 0) && (iVar2 = piVar1[0x15], iVar2 != 0)) &&
           (*(int *)(iVar2 + 0xd8) != 10)) {
          puVar3 = *(undefined4 **)(iVar2 + 8);
          if (puVar3 != (undefined4 *)0x0) {
            local_1e = *puVar3;
            puVar5 = &local_1e;
            local_1a = *(undefined2 *)(puVar3 + 1);
          }
          iVar2 = FUN_00029254(piVar1 + -2);
          if (iVar2 != 0) {
            __cfg80211_connect_result(piVar1[2],puVar5,0,0,0,0,0xffffffff,0,0);
          }
        }
        mutex_unlock(piVar1 + 6);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar4 != piVar1);
  }
  rtnl_unlock();
  return;
}
