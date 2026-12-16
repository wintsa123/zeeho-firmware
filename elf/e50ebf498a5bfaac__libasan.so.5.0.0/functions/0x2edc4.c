// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002edc4
// 地址：0x2edc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002edc4(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((char *)*param_1 != (char *)0x0) && (uVar1 = 0, *(char *)*param_1 != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}
