// 功能：按首块标志初始化或续算 CRC32，逐字节反转位序后按 0x04c11db7 递推，末尾反转并取反结果。
// 名称：Crc_CalculateCRC32
// 地址：0x5f464
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Crc_CalculateCRC32(unsigned char const*, unsigned int, unsigned int, unsigned char) */

uint Crc_CalculateCRC32(uchar *param_1,uint param_2,uint param_3,uchar param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;

  uVar7 = 0;
  if (param_1 != (uchar *)0x0) {
    uVar7 = 0;
    uVar6 = 0;
    if (param_4 == '\x01') {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = ~param_3;
    }
    do {
      iVar9 = uVar5 << 0x1f;
      uVar5 = uVar5 >> 1;
      if (iVar9 < 0) {
        uVar6 = uVar6 | 0x80000000U >> (uVar7 & 0xff);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x20);
    pbVar2 = param_1;
    while (pbVar2 != param_1 + param_2) {
      pbVar3 = pbVar2 + 1;
      uVar8 = (uint)*pbVar2;
      uVar5 = 7;
      uVar7 = 0;
      do {
        uVar1 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
        if (uVar1 != 0) {
          uVar7 = uVar7 | 1 << (uVar5 & 0xff) & 0xffU;
        }
        bVar10 = uVar5 != 0;
        uVar5 = uVar5 - 1;
      } while (bVar10);
      uVar6 = uVar6 ^ uVar7 << 0x18;
      cVar4 = '\b';
      do {
        bVar10 = (int)uVar6 < 0;
        cVar4 = cVar4 + -1;
        uVar6 = uVar6 << 1;
        if (bVar10) {
          uVar6 = uVar6 ^ 0x4c11db7;
        }
        pbVar2 = pbVar3;
      } while (cVar4 != '\0');
    }
    uVar5 = 0;
    uVar7 = 0;
    do {
      iVar9 = uVar6 << 0x1f;
      uVar6 = uVar6 >> 1;
      if (iVar9 < 0) {
        uVar7 = uVar7 | 0x80000000U >> (uVar5 & 0xff);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x20);
    uVar7 = ~uVar7;
  }
  return uVar7;
}
