// 功能：实现 RC2_decrypt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffff、0x10000。
// 名称：RC2_decrypt
// 地址：0x134294
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC2_decrypt(ulong *data,RC2_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  iVar11 = 3;
  puVar7 = key->data + 0x3f;
  uVar1 = *puVar7;
  iVar8 = 5;
  uVar10 = *data & 0xffff;
  uVar9 = *data >> 0x10;
  uVar5 = data[1] & 0xffff;
  uVar3 = data[1] >> 0x10;
  do {
    uVar4 = ((uVar3 >> 5 | (uVar3 & 0x1f) << 0xb) - ((uVar9 & uVar5) + uVar1)) - (uVar10 & ~uVar5);
    uVar3 = uVar4 & 0xffff;
    uVar6 = (((uVar5 >> 3 | (uVar5 & 7) << 0xd) - puVar7[-1]) - (uVar10 & uVar9)) - (uVar3 & ~uVar9)
    ;
    uVar5 = uVar6 & 0xffff;
    uVar2 = (((uVar9 >> 2 | (uVar9 & 3) << 0xe) - puVar7[-2]) - (uVar10 & uVar3)) -
            (uVar5 & ~uVar10);
    uVar9 = uVar2 & 0xffff;
    uVar1 = (((uVar10 >> 1 | (uVar10 & 1) << 0xf) - puVar7[-3]) - (uVar3 & uVar5)) -
            (uVar9 & ~uVar3);
    iVar8 = iVar8 + -1;
    uVar10 = uVar1 & 0xffff;
    if (iVar8 == 0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        *data = uVar10 | uVar2 * 0x10000;
        data[1] = uVar5 | uVar4 * 0x10000;
        return;
      }
      uVar4 = uVar3 - key->data[uVar6 & 0x3f];
      uVar3 = uVar4 & 0xffff;
      uVar5 = uVar5 - key->data[uVar2 & 0x3f] & 0xffff;
      uVar9 = uVar9 - key->data[uVar1 & 0x3f] & 0xffff;
      if (iVar11 == 2) {
        iVar8 = 6;
      }
      if (iVar11 != 2) {
        iVar8 = 5;
      }
      uVar10 = uVar10 - key->data[uVar4 & 0x3f] & 0xffff;
    }
    puVar7 = puVar7 + -4;
    uVar1 = *puVar7;
  } while( true );
}
