// 功能：实现 ASN1_get_object：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "asn1_lib.c"，并访问全局量 LAB_001e0f92，根据条件分支处理。
// 名称：ASN1_get_object
// 地址：0x1e0efc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_get_object(uchar **pp,long *plength,int *ptag,int *pclass,long omax)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;

  if (omax == 0) goto LAB_001e0f92;
  pbVar10 = *pp;
  iVar3 = omax + -1;
  pbVar11 = pbVar10 + 1;
  bVar1 = *pbVar10;
  uVar8 = (uint)bVar1;
  uVar6 = uVar8 & 0x1f;
  if (uVar6 == 0x1f) {
    if (iVar3 != 0) {
      uVar5 = 0;
      pbVar7 = pbVar11;
      do {
        pbVar11 = pbVar7 + 1;
        bVar2 = *pbVar7;
        uVar6 = uVar5 << 7;
        iVar3 = iVar3 + -1;
        uVar5 = bVar2 & 0x7f | uVar6;
        if ((bVar2 & 0x80) == 0) {
          uVar6 = bVar2 | uVar6;
          if (iVar3 != 0) goto LAB_001e0f22;
          break;
        }
        pbVar7 = pbVar11;
      } while (iVar3 != 0 && (int)uVar5 < 0x1000000);
    }
    goto LAB_001e0f92;
  }
  if (iVar3 == 0) goto LAB_001e0f92;
LAB_001e0f22:
  *ptag = uVar6;
  *pclass = uVar8 & 0xc0;
  if (iVar3 < 1) goto LAB_001e0f92;
  uVar8 = uVar8 & 0x20;
  pbVar7 = pbVar11 + 1;
  uVar6 = (uint)*pbVar11;
  if (uVar6 == 0x80) {
    uVar5 = 0;
    uVar6 = 1;
    *plength = 0;
    if ((bVar1 & 0x20) == 0) goto LAB_001e0f92;
    goto LAB_001e0f4e;
  }
  uVar5 = uVar6 & 0x7f;
  uVar4 = uVar5;
  if ((int)(uVar6 << 0x18) < 0) {
    if (4 < uVar5 || iVar3 <= (int)uVar5) goto LAB_001e0f92;
    if ((*pbVar11 & 0x7f) != 0) {
      pbVar9 = pbVar11 + uVar5;
      uVar4 = 0;
      do {
        pbVar11 = pbVar11 + 1;
        uVar4 = (uint)*pbVar11 | uVar4 << 8;
      } while (pbVar9 != pbVar11);
      pbVar7 = pbVar7 + uVar5;
      goto LAB_001e0f44;
    }
  }
  else {
LAB_001e0f44:
    uVar5 = uVar4;
    if ((int)uVar4 < 0) {
LAB_001e0f92:
      ERR_put_error(0xd,0x72,0x7b,"asn1_lib.c",0x9d);
      return 0x80;
    }
  }
  uVar6 = 0;
  *plength = uVar5;
LAB_001e0f4e:
  if (omax - ((int)pbVar7 - (int)pbVar10) < (int)uVar5) {
    uVar8 = uVar8 | 0x80;
    ERR_put_error(0xd,0x72,0x9b,"asn1_lib.c",0x93);
  }
  *pp = pbVar7;
  return uVar8 | uVar6;
}
