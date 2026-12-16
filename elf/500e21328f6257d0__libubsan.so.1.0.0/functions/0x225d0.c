// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204ec、FUN_00020448，根据条件分支处理，返回处理结果。
// 名称：FUN_000225d0
// 地址：0x225d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000225d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  undefined4 in_stack_00000000;

  uVar1 = FUN_000204ec();
  iVar2 = FUN_00020448(uVar1,in_stack_00000000);
  if (iVar2 != 0) {
    return 0;
  }
  if (in_r3 != (undefined4 *)0x0) {
    *in_r3 = uVar1;
  }
  return 1;
}
