// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c298、FUN_00096ed8、FUN_0009ed02、FUN_00096ed2、FUN_0009ec8a，根据条件分支处理。
// 名称：FUN_0009369c
// 地址：0x9369c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009369c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_0003c298(0x40f);
  iVar1 = FUN_00096ed8();
  if (iVar1 == 0) {
    uVar3 = FUN_0009ed02();
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_0003c298(0x410,param_2);
  iVar1 = FUN_00096ed2();
  if (iVar1 == 0) {
    uVar2 = FUN_0009ec8a();
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_0009ea66(param_1,uVar3,uVar2);
  return;
}
