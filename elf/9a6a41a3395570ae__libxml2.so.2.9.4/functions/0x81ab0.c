// 功能：实现 xmlUTF8Size：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlUTF8Size
// 地址：0x81ab0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlUTF8Size(byte *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 != (byte *)0x0) {
    uVar3 = (uint)*param_1;
    if (-1 < (int)(uVar3 << 0x18)) {
      return 1;
    }
    if ((int)(uVar3 << 0x19) < 0) {
      iVar2 = 2;
      uVar4 = 0x20;
      do {
        uVar1 = uVar3 & uVar4;
        uVar4 = uVar4 >> 1;
        if (uVar1 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 8);
    }
  }
  return -1;
}
