// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00030d80、FUN_00031220、FUN_000309b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031280
// 地址：0x31280
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031280(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_30 [20];

  iVar1 = FUN_0003096c(auStack_30);
  uVar4 = 0;
  if (iVar1 != 0) {
    iVar3 = *param_1;
    iVar1 = param_1[1];
    puVar5 = (undefined1 *)(param_2 + iVar3);
    do {
      if ((undefined1 *)(iVar3 + iVar1) == puVar5) {
        iVar1 = FUN_00030d80(auStack_30,0,param_3,param_4);
        uVar4 = 0;
        if (iVar1 != 0) {
          uVar4 = 1;
        }
        break;
      }
      iVar2 = FUN_00031220(auStack_30,*puVar5);
      uVar4 = 0;
      puVar5 = puVar5 + 1;
    } while (iVar2 != 0);
    FUN_000309b0(auStack_30);
  }
  return uVar4;
}
