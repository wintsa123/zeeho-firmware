// 功能：实现 nl80211_set_mcast_rate：设置、写入或发送数据；调用 __memzero、FUN_00017f20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_set_mcast_rate
// 地址：0x18384
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_set_mcast_rate(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_1c [12];

  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(*(int *)(iVar4 + 0x1cc) + 4);
  if ((iVar2 == 1 || (iVar2 - 7U & 0xfffffffb) == 0) && (*(int *)(*piVar3 + 0xbc) != 0)) {
    __memzero(auStack_1c,0xc);
    iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x1ac);
    if ((iVar2 == 0) ||
       (iVar2 = FUN_00017f20(piVar3,auStack_1c,*(undefined4 *)(iVar2 + 4)), iVar2 == 0)) {
      uVar1 = 0xffffffea;
    }
    else if (*(code **)(*piVar3 + 0xbc) == (code *)0x0) {
      uVar1 = 0xfffffdf4;
    }
    else {
      uVar1 = (**(code **)(*piVar3 + 0xbc))(piVar3 + 0x50,iVar4,auStack_1c);
    }
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
