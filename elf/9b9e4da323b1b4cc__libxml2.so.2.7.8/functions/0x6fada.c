// 功能：实现 xmlCheckUTF8：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlCheckUTF8
// 地址：0x6fada
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCheckUTF8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar3 = 0;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            bVar1 = *(byte *)(param_1 + iVar3);
            if (bVar1 == 0) {
              return 1;
            }
            if ((int)((uint)bVar1 << 0x18) < 0) break;
            iVar3 = iVar3 + 1;
          }
          if ((bVar1 & 0xe0) != 0xc0) break;
          if ((*(byte *)(param_1 + iVar3 + 1) & 0xc0) != 0x80) {
            return 0;
          }
          iVar3 = iVar3 + 2;
        }
        if ((bVar1 & 0xf0) == 0xe0) break;
        if ((bVar1 & 0xf8) != 0xf0) {
          return 0;
        }
        iVar2 = param_1 + iVar3;
        if ((*(byte *)(iVar2 + 1) & 0xc0) != 0x80) {
          return 0;
        }
        if ((*(byte *)(iVar2 + 2) & 0xc0) != 0x80) {
          return 0;
        }
        if ((*(byte *)(iVar2 + 3) & 0xc0) != 0x80) {
          return 0;
        }
        iVar3 = iVar3 + 4;
      }
      if (((*(byte *)(param_1 + iVar3 + 1) & 0xc0) != 0x80) ||
         ((*(byte *)(param_1 + iVar3 + 2) & 0xc0) != 0x80)) break;
      iVar3 = iVar3 + 3;
    }
  }
  return 0;
}
