// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、tag、x、unsupported、length，使用字符串 "ASN.1: No room for Identifier"，并访问全局量 LAB_000b358c，根据条件分支处理。
// 名称：FUN_000b3574
// 地址：0xb3574
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b3574(byte *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  pbVar4 = param_1 + param_2;
  *param_3 = 0;
  param_3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (pbVar4 <= param_1) {
    pcVar2 = "ASN.1: No room for Identifier";
LAB_000b358c:
    FUN_000204c8(2,pcVar2);
    return 0xffffffff;
  }
  pbVar5 = param_1 + 1;
  bVar1 = *param_1;
  *(byte *)(param_3 + 1) = bVar1;
  *(byte *)((int)param_3 + 5) = bVar1 >> 6;
  uVar3 = bVar1 & 0x1f;
  *(char *)((int)param_3 + 6) = (char)((bVar1 & 0x3f) >> 5);
  if (uVar3 == 0x1f) {
    param_3[2] = 0;
    if ((pbVar4 == pbVar5) || ((param_1[1] & 0x7f) == 0)) {
      pcVar2 =
      "ASN.1: Invalid extended tag (first octet has to be included with at least one nonzero bit for the tag value)"
      ;
    }
    else {
      do {
        iVar7 = (int)pbVar5 - (int)param_1;
        pbVar6 = pbVar5 + 1;
        bVar1 = *pbVar5;
        FUN_000204c8(1,"ASN.1: Extended tag data: 0x%02x",(uint)bVar1);
        uVar3 = bVar1 & 0x7f | param_3[2] << 7;
        param_3[2] = uVar3;
        pbVar5 = pbVar6;
        if ((bVar1 & 0x80) == 0) {
          FUN_000204c8(1,"ASN.1: Extended Tag: 0x%x (len=%zu)",uVar3,iVar7);
          if (((*(char *)((int)param_3 + 5) != '\x03') && ((uint)param_3[2] < 0x1f)) ||
             (0x20 < (uint)(iVar7 * 7))) {
            FUN_000204c8(2,"ASN.1: Invalid or unsupported (too large) extended Tag: 0x%x (len=%zu)",
                         param_3[2],iVar7);
            return 0xffffffff;
          }
          goto LAB_000b3626;
        }
      } while (pbVar4 != pbVar6);
      pcVar2 = "ASN.1: Identifier underflow";
    }
    goto LAB_000b358c;
  }
  param_3[2] = uVar3;
LAB_000b3626:
  if (pbVar4 <= pbVar5) {
    pcVar2 = "ASN.1: No room for Length";
    goto LAB_000b358c;
  }
  pbVar6 = pbVar5 + 1;
  bVar1 = *pbVar5;
  uVar3 = (uint)bVar1;
  if ((int)(uVar3 << 0x18) < 0) {
    if (uVar3 == 0xff) {
      pcVar2 = "ASN.1: Reserved length value 0xff used";
      goto LAB_000b358c;
    }
    uVar3 = uVar3 & 0x7f;
    param_3[3] = 0;
    if ((((bVar1 & 0x7f) == 0) || (pbVar4 == pbVar6)) || (pbVar5[1] == 0)) {
      pcVar2 = "ASN.1: Definite long form of the length does not start with a nonzero value";
      goto LAB_000b358c;
    }
    if (4 < uVar3) {
      pcVar2 = "ASN.1: Too long length field";
      goto LAB_000b358c;
    }
    while (uVar3 = uVar3 - 1 & 0xff, uVar3 != 0xff) {
      if (pbVar6 == pbVar4) {
        pcVar2 = "ASN.1: Length underflow";
        goto LAB_000b358c;
      }
      param_3[3] = (uint)*pbVar6 | param_3[3] << 8;
      pbVar6 = pbVar6 + 1;
    }
    if ((uint)param_3[3] < 0x80) {
      pcVar2 = "ASN.1: Definite long form of the length used with too short length";
      goto LAB_000b358c;
    }
  }
  else {
    param_3[3] = uVar3;
  }
  if ((pbVar4 < pbVar6) || (uVar3 = param_3[3], (uint)((int)pbVar4 - (int)pbVar6) < uVar3)) {
    pcVar2 = "ASN.1: Contents underflow";
    goto LAB_000b358c;
  }
  *param_3 = pbVar6;
  if (*(char *)((int)param_3 + 5) != '\0') {
    return 0;
  }
  iVar7 = param_3[2];
  if (iVar7 == 1) {
    if (uVar3 == 1) {
      if (0xfd < (byte)(*pbVar6 - 1)) goto LAB_000b36d0;
      pcVar2 = "ASN.1: Invalid BOOLEAN value 0x%x (DER requires 0 or 0xff)";
    }
    else {
      pcVar2 = "ASN.1: Unexpected BOOLEAN length (%u)";
    }
    FUN_000204c8(2,pcVar2);
  }
  else {
    if ((iVar7 == 5) && (uVar3 != 0)) goto LAB_000b36b0;
LAB_000b36d0:
    if (*(char *)((int)param_3 + 6) == '\0') {
      if (1 < iVar7 - 0x10U) {
        return 0;
      }
    }
    else if ((0x1d < iVar7 - 1U) || (-1 < (int)((0x3ffe3b3fU >> (iVar7 - 1U & 0xff)) << 0x1f))) {
      return 0;
    }
  }
LAB_000b36b0:
  FUN_000b3552(param_3,"ASN.1: Invalid DER encoding: ");
  return 0xffffffff;
}
