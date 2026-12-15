// 功能：实现 xmlIsLetter：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。
// 名称：xmlIsLetter
// 地址：0x34294
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlIsLetter(uint param_1)

{
  int iVar1;
  bool bVar2;

  if ((int)param_1 < 0x100) {
    if ((0x19 < (param_1 & 0xffffffdf) - 0x41) && (0x16 < param_1 - 0xc0)) {
      return param_1 - 0xd8 < 0x1f || 0xf7 < (int)param_1;
    }
  }
  else {
    iVar1 = xmlCharInRange(param_1,xmlIsBaseCharGroup);
    if (iVar1 == 0) {
      bVar2 = 0x3006 < param_1;
      if (param_1 != 0x3007) {
        bVar2 = 0x51a4 < param_1 - 0x4e00;
      }
      if (bVar2 && (param_1 != 0x3007 && param_1 - 0x4e00 != 0x51a5)) {
        return param_1 - 0x3021 < 9;
      }
    }
  }
  return true;
}
