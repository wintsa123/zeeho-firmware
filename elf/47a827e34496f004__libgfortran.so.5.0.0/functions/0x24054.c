// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fetestexcept，根据条件分支处理，返回处理结果。
// 名称：FUN_00024054
// 地址：0x24054
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00024054(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = fetestexcept(0x1f);
  uVar2 = uVar1 & 1;
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar2 = uVar2 | 4;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    uVar2 = uVar2 | 8;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    uVar2 = uVar2 | 0x10;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    uVar2 = uVar2 | 0x20;
  }
  return uVar2;
}
