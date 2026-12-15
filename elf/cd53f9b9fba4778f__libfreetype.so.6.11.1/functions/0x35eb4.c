// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00035eb4
// 地址：0x35eb4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00035eb4(uint param_1)

{
  uint uVar1;
  bool bVar2;

  if (param_1 - 9 < 2) {
    return 1;
  }
  uVar1 = param_1 & 0xdf;
  bVar2 = uVar1 == 0;
  if (bVar2 || (param_1 == 0xc || param_1 == 0xd)) {
    uVar1 = 1;
  }
  if (!bVar2 && (param_1 != 0xc && param_1 != 0xd)) {
    uVar1 = 0;
  }
  return uVar1;
}
