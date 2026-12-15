// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_421a233c
// 地址：0x421a233c
// 组件：liblog.so
// 反编译器：Ghidra 12.2

uint FUN_421a233c(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 9U & 0xff;
  if (uVar1 < 0x18) {
    uVar1 = ~(0x800013U >> uVar1) & 1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1 ^ 1;
}
