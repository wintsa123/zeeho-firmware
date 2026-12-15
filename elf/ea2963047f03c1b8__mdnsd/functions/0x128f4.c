// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012734、FUN_0001280c，根据条件分支处理，返回处理结果。
// 名称：FUN_000128f4
// 地址：0x128f4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_000128f4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_00012734();
  iVar1 = FUN_0001280c(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffeffff;
  }
  return uVar2;
}
