// 功能：实现 __b64_ntop：处理相关业务逻辑；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__b64_ntop
// 地址：0x163e4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint __b64_ntop(byte *param_1,uint param_2,char *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint unaff_r7;
  uint uVar13;

  if (param_2 < 3) {
    uVar13 = 0;
joined_r0x00016524:
    uVar12 = uVar13;
    if (param_2 != 0) {
      uVar12 = uVar13 + 4;
      if (param_2 == 2) {
        uVar8 = (uint)param_1[1];
      }
      else {
        uVar8 = 0;
        unaff_r7 = uVar8;
      }
      uVar9 = uVar8;
      if (param_2 == 2) {
        uVar9 = uVar8 >> 4;
        unaff_r7 = (uVar8 & 0xf) << 2;
      }
      if (param_4 < uVar12) {
        return 0xffffffff;
      }
      cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [uVar9 + (*param_1 & 3) * 0x10];
      if (param_2 == 1) {
        cVar6 = '=';
      }
      else {
        cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[unaff_r7];
      }
      param_3[uVar13] =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*param_1 >> 2];
      param_3[uVar13 + 1] = cVar4;
      param_3[uVar13 + 2] = cVar6;
      param_3[uVar13 + 3] = '=';
    }
    if (uVar12 < param_4) {
      param_3[uVar12] = '\0';
      return uVar12;
    }
  }
  else {
    bVar1 = *param_1;
    bVar2 = param_1[2];
    iVar10 = (param_1[1] & 0xf) * 4 + (uint)(bVar2 >> 6);
    iVar7 = (bVar1 & 3) * 0x10 + (uint)(param_1[1] >> 4);
    if (3 < param_4) {
      uVar13 = 4;
      pcVar11 = param_3;
      pbVar5 = param_1;
      do {
        param_1 = pbVar5 + 3;
        param_2 = param_2 - 3;
        bVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar7];
        unaff_r7 = (uint)bVar3;
        cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar10];
        cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 & 0x3f];
        *pcVar11 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 >> 2];
        pcVar11[1] = bVar3;
        pcVar11[2] = cVar4;
        pcVar11[3] = cVar6;
        if (param_2 < 3) goto joined_r0x00016524;
        bVar1 = *param_1;
        uVar13 = uVar13 + 4;
        bVar2 = pbVar5[5];
        iVar7 = (bVar1 & 3) * 0x10 + (uint)(pbVar5[4] >> 4);
        iVar10 = (pbVar5[4] & 0xf) * 4 + (uint)(bVar2 >> 6);
        pcVar11 = pcVar11 + 4;
        pbVar5 = param_1;
      } while (uVar13 <= param_4);
    }
  }
  return 0xffffffff;
}
