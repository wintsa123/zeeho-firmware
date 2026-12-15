// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xff80、0xf800、0xe000，返回处理结果。
// 名称：FUN_000324be
// 地址：0x324be
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_000324be(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 1) {
    param_1 = ~param_1;
  }
  if ((param_1 & 0xff80) == 0) {
    iVar1 = 8;
  }
  else {
    iVar1 = 0;
  }
  if ((param_1 << iVar1 & 0xf800) == 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 << iVar1 & 0xe000) == 0) {
    iVar1 = iVar1 + 2;
  }
  if ((param_1 << iVar1 & 0xc000) == 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
