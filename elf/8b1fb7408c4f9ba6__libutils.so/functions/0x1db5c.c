// 功能：实现 utf8_length：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10ffff。
// 名称：utf8_length
// 地址：0x1db5c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int utf8_length(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = 0;
  do {
    while( true ) {
      uVar3 = (uint)*param_1;
      if (uVar3 == 0) {
        return iVar1;
      }
      param_1 = param_1 + 1;
      if ((int)(uVar3 << 0x18) < 0) break;
      iVar1 = iVar1 + 1;
    }
    if (-1 < (int)(uVar3 << 0x19)) {
      return -1;
    }
    uVar5 = 0;
    iVar4 = 1;
    uVar6 = 0x80;
    uVar2 = 0x40;
    while ((uVar3 & uVar2) != 0) {
      if ((*param_1 & 0xc0) != 0x80) {
        return -1;
      }
      iVar4 = iVar4 + 1;
      uVar6 = uVar6 | uVar2;
      uVar5 = (*param_1 & 0x3f) + uVar5 * 0x40;
      uVar2 = (int)uVar2 >> 1;
      param_1 = param_1 + 1;
      if (iVar4 == 5) {
        return -1;
      }
    }
    if (0x10ffff < ((uVar3 & ~(uVar2 | uVar6)) << (iVar4 * 6 - 6U & 0xff) | uVar5)) {
      return -1;
    }
    iVar1 = iVar1 + iVar4;
  } while( true );
}
