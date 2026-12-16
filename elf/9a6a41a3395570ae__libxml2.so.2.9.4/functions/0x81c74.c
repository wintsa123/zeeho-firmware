// 功能：实现 xmlCheckUTF8：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlCheckUTF8
// 地址：0x81c74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlCheckUTF8(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;

  uVar1 = 0;
  if (param_1 != (byte *)0x0) {
    bVar3 = *param_1;
    if (bVar3 != 0) {
      iVar2 = 0;
      do {
        if ((bVar3 & 0x80) != 0) {
          do {
            if ((bVar3 & 0xe0) == 0xc0) {
              if ((param_1[iVar2 + 1] & 0xc0) != 0x80) {
                return 0;
              }
              iVar2 = iVar2 + 2;
            }
            else if ((bVar3 & 0xf0) == 0xe0) {
              if ((param_1[iVar2 + 1] & 0xc0) != 0x80) {
                return 0;
              }
              if ((param_1[iVar2 + 2] & 0xc0) != 0x80) {
                return 0;
              }
              iVar2 = iVar2 + 3;
            }
            else {
              if (((((bVar3 & 0xf8) != 0xf0) || ((param_1[iVar2 + 1] & 0xc0) != 0x80)) ||
                  ((param_1[iVar2 + 2] & 0xc0) != 0x80)) || ((param_1[iVar2 + 3] & 0xc0) != 0x80)) {
                return 0;
              }
              iVar2 = iVar2 + 4;
            }
            bVar3 = param_1[iVar2];
            while( true ) {
              if (bVar3 == 0) {
                return 1;
              }
              if ((int)((uint)bVar3 << 0x18) < 0) break;
              iVar2 = iVar2 + 1;
              bVar3 = param_1[iVar2];
            }
          } while( true );
        }
        iVar2 = iVar2 + 1;
        bVar3 = param_1[iVar2];
      } while (bVar3 != 0);
    }
    uVar1 = 1;
  }
  return uVar1;
}
