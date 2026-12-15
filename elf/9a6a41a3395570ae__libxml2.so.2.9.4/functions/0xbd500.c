// 功能：实现 xmlIsChar：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100、0xd700、0xd6ff，返回处理结果。
// 名称：xmlIsChar
// 地址：0xbd500
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlIsChar(uint param_1)

{
  uint uVar1;
  bool bVar2;

  if (param_1 < 0x100) {
    return param_1 - 9 < 2 || (param_1 == 0xd || 0x1f < param_1);
  }
  uVar1 = param_1 - 0x100;
  bVar2 = uVar1 == 0xd700;
  if (0xd6ff < uVar1) {
    bVar2 = param_1 - 0xe000 == 0x1ffd;
  }
  if ((0xd6ff < uVar1 && 0x1ffc < param_1 - 0xe000) && !bVar2) {
    return param_1 - 0x10000 < 0x100000;
  }
  return true;
}
