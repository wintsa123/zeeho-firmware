// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030e0a，根据条件分支处理，返回处理结果。
// 名称：FUN_00030e16
// 地址：0x30e16
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00030e16(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00030e0a(*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1580);
  }
  return uVar2;
}
