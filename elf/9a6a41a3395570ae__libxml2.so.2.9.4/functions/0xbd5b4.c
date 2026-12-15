// 功能：实现 xmlIsIdeographic：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100、0x3006、0x3007，返回处理结果。
// 名称：xmlIsIdeographic
// 地址：0xbd5b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlIsIdeographic(uint param_1)

{
  bool bVar1;

  if (param_1 < 0x100) {
    return false;
  }
  bVar1 = 0x3006 < param_1;
  if (param_1 != 0x3007) {
    bVar1 = 0x51a4 < param_1 - 0x4e00;
  }
  if (bVar1 && (param_1 != 0x3007 && param_1 - 0x4e00 != 0x51a5)) {
    return param_1 - 0x3021 < 9;
  }
  return true;
}
