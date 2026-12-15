// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002abbc、FUN_0002ab60、FUN_0002f088、FUN_0002ab40、FUN_0002ab5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fb10
// 地址：0x1fb10
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001fb10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_0002abbc(param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  uVar1 = FUN_0002ab60(param_2);
  FUN_0002f088(uVar3,uVar1);
  iVar2 = FUN_0002ab40(param_2);
  if (iVar2 != 0) {
    uVar1 = FUN_0002ab5c(param_2);
    FUN_0001faac(param_1,uVar1);
  }
  FUN_0002ab4c(param_2,0);
  FUN_0002b048(param_2);
  return;
}
