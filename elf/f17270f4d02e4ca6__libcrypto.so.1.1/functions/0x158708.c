// 功能：实现 WHIRLPOOL_BitUpdate：设置、写入或发送数据；调用 CARRY4、FUN_0015710c、memcpy，操作全局量 LAB_00158782、LAB_001587f2，根据条件分支处理，包含循环遍历。
// 名称：WHIRLPOOL_BitUpdate
// 地址：0x158708
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void WHIRLPOOL_BitUpdate(WHIRLPOOL_CTX *c,void *inp,size_t bits)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  void *__src;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;

  uVar6 = c->bitoff;
  uVar3 = c->bitlen[0];
  uVar1 = -bits;
  uVar12 = uVar1 & 7;
  uVar9 = uVar6 & 7;
  c->bitlen[0] = uVar3 + bits;
  if (CARRY4(uVar3,bits)) {
    sVar4 = c->bitlen[1] + 1;
    c->bitlen[1] = sVar4;
    if ((((sVar4 == 0) && (sVar4 = c->bitlen[2] + 1, c->bitlen[2] = sVar4, sVar4 == 0)) &&
        (sVar4 = c->bitlen[3] + 1, c->bitlen[3] = sVar4, sVar4 == 0)) &&
       (((sVar4 = c->bitlen[4] + 1, c->bitlen[4] = sVar4, sVar4 == 0 &&
         (sVar4 = c->bitlen[5] + 1, c->bitlen[5] = sVar4, sVar4 == 0)) &&
        (sVar4 = c->bitlen[6] + 1, c->bitlen[6] = sVar4, sVar4 == 0)))) {
      c->bitlen[7] = c->bitlen[7] + 1;
    }
    if (((uVar1 | uVar6) & 7) == 0) goto LAB_00158782;
LAB_001587f2:
    uVar1 = uVar6 >> 3;
    if (uVar9 != uVar12) {
      if (bits < 9) {
        bVar11 = *(char *)inp << uVar12;
        if (uVar9 != 0) {
          uVar5 = 8 - uVar9;
LAB_0015880e:
          uVar6 = bits + uVar6;
          iVar2 = uVar1 + 1;
          c->data[uVar1] = c->data[uVar1] | (byte)((int)(uint)bVar11 >> uVar9);
          if (uVar6 == 0x200) {
            FUN_0015710c(c,c->data,1);
            iVar2 = 0;
            uVar6 = 0;
          }
          c->data[iVar2] = bVar11 << (uVar5 & 0xff);
          goto LAB_00158838;
        }
      }
      else {
        if (uVar9 != 0) {
          uVar5 = 8 - uVar9;
          uVar3 = bits - 9 >> 3;
          pbVar13 = (byte *)(uVar3 + 1 + (int)inp);
          do {
            while( true ) {
              bVar11 = *(byte *)inp;
              inp = (void *)((int)inp + 1);
              uVar6 = uVar6 + 8;
              uVar8 = ((uint)bVar11 << uVar12 | (int)(uint)*(byte *)inp >> (8 - uVar12 & 0xff)) &
                      0xff;
              c->data[uVar1] = c->data[uVar1] | (byte)((int)uVar8 >> uVar9);
              if (0x1ff < uVar6) break;
              c->data[uVar1 + 1] = (uchar)(uVar8 << (uVar5 & 0xff));
              c->bitoff = uVar6;
              uVar1 = uVar6 >> 3;
              if (pbVar13 == inp) goto LAB_00158988;
            }
            uVar6 = uVar6 & 0x1ff;
            FUN_0015710c(c,c->data,1);
            uVar1 = uVar6 >> 3;
            c->bitoff = uVar6;
            c->data[0] = (uchar)(uVar8 << (uVar5 & 0xff));
          } while (pbVar13 != inp);
LAB_00158988:
          bVar11 = *pbVar13 << uVar12;
          bits = (bits - 8) + uVar3 * -8;
          goto LAB_0015880e;
        }
        uVar3 = bits - 9 >> 3;
        pcVar10 = (char *)(uVar3 + 1 + (int)inp);
        do {
          while( true ) {
            pcVar7 = (char *)((int)inp + 1);
            uVar6 = uVar6 + 8;
            c->data[uVar1] =
                 (byte)((int)(uint)*(byte *)((int)inp + 1) >> (8 - uVar12 & 0xff)) |
                 *(char *)inp << uVar12;
            inp = pcVar7;
            if (0x1ff < uVar6) break;
            c->bitoff = uVar6;
            uVar1 = uVar6 >> 3;
            if (pcVar7 == pcVar10) goto LAB_0015888e;
          }
          uVar6 = uVar6 & 0x1ff;
          FUN_0015710c(c,c->data,1);
          uVar1 = uVar6 >> 3;
          c->bitoff = uVar6;
        } while (pcVar7 != pcVar10);
LAB_0015888e:
        bits = (bits - 8) + uVar3 * -8;
        bVar11 = *pcVar10 << uVar12;
      }
      uVar6 = bits + uVar6;
      c->data[uVar1] = bVar11;
      if (uVar6 == 0x200) {
        uVar6 = 0;
        FUN_0015710c(c,c->data,1);
      }
LAB_00158838:
      c->bitoff = uVar6;
      return;
    }
    __src = (void *)((int)inp + 1);
    uVar6 = (uVar6 + 8) - uVar9;
    bits = (bits - 8) + uVar9;
    c->data[uVar1] = *(byte *)inp & (byte)(0xff >> uVar9) | c->data[uVar1];
    if (uVar6 != 0x200) {
      c->bitoff = uVar6;
      inp = __src;
      goto LAB_00158908;
    }
LAB_001587ac:
    FUN_0015710c(c,c->data,1);
    c->bitoff = 0;
    if (bits == 0) {
      return;
    }
  }
  else {
    if (((uVar1 | uVar6) & 7) != 0) {
      if (bits == 0) {
        return;
      }
      goto LAB_001587f2;
    }
LAB_00158908:
    if (bits == 0) {
      return;
    }
LAB_00158782:
    __src = inp;
    if (uVar6 != 0) {
      uVar1 = uVar6 >> 3;
      if (bits < 0x200 - uVar6) {
        uVar3 = uVar6 + bits;
        goto LAB_001587d0;
      }
      uVar3 = 0x200 - uVar6 >> 3;
      bits = (bits + uVar6) - 0x200;
      __src = (void *)((int)inp + uVar3);
      memcpy(c->data + uVar1,inp,uVar3);
      goto LAB_001587ac;
    }
  }
  while (0x1ff < bits) {
    FUN_0015710c(c,__src,bits >> 9);
    uVar1 = bits >> 3;
    bits = bits & 0x1ff;
    __src = (void *)((int)__src + (uVar1 & 0x1fffffc0));
    if (bits == 0) {
      return;
    }
  }
  uVar1 = 0;
  uVar3 = bits;
LAB_001587d0:
  memcpy(c->data + uVar1,__src,bits >> 3);
  c->bitoff = uVar3;
  return;
}
