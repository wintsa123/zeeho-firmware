// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000223f0、FUN_00099df8、FUN_0002aa78、FUN_00027dc0、FUN_00028b84，操作全局量 DAT_000b08ec、DAT_000b08fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bab0
// 地址：0x2bab0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bab0(uint *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  short *psVar22;
  short *psVar23;
  bool bVar24;
  uint local_68;
  char *local_60;
  undefined *local_58;
  uint local_4c;
  undefined4 local_38;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  if (*(int *)(param_2 + 0x534) == 0x80) {
    local_58 = &DAT_000b08ec;
  }
  else {
    local_58 = &DAT_000b08fc;
  }
  iVar3 = param_3 + 0xfa8;
  bVar8 = *(byte *)(param_3 + 0x716);
  iVar4 = FUN_000223f0(iVar3,1);
  iVar18 = *(int *)(param_4 + 0x10);
  if (18000 < iVar18 - 6000U) {
    return 0x4002;
  }
  uVar13 = param_1[1];
  uVar20 = 3 - uVar13;
  if ((int)uVar20 < 1) {
    uVar20 = *param_1;
    local_68 = 0;
  }
  else {
    if (uVar20 == 0x20) {
      local_68 = 0;
    }
    else {
      local_68 = *param_1 << (uVar20 & 0xff);
    }
    uVar20 = FUN_00099df8(param_1 + 2);
    uVar13 = param_1[1] + 0x20;
    *param_1 = uVar20;
  }
  uVar13 = uVar13 - 3;
  param_1[1] = uVar13;
  uVar9 = 5 - uVar13;
  if ((int)uVar9 < 1) {
    uVar16 = 0;
    uVar9 = uVar20;
    uVar10 = uVar13;
  }
  else {
    if (uVar9 == 0x20) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar20 << (uVar9 & 0xff);
    }
    uVar9 = FUN_00099df8(param_1 + 2);
    *param_1 = uVar9;
    uVar10 = param_1[1] + 0x20;
  }
  param_1[1] = uVar10 - 5;
  uVar16 = uVar9 >> (uVar10 - 5 & 0xff) | uVar16;
  uVar9 = uVar16 & 0x1f;
  if (0x19 < uVar9) {
    return 0x4002;
  }
  if (uVar9 == 0x18) {
    *(undefined1 *)(param_2 + 0x220) = 2;
    *(undefined1 *)(param_2 + 0x21f) = 2;
    *(undefined1 *)(param_2 + 0x21e) = 2;
    *(undefined1 *)(param_2 + 0x21d) = 2;
  }
  else if (uVar9 == 0x19) {
    *(undefined1 *)(param_2 + 0x220) = 3;
    *(undefined1 *)(param_2 + 0x21f) = 3;
    *(undefined1 *)(param_2 + 0x21e) = 3;
    *(undefined1 *)(param_2 + 0x21d) = 3;
  }
  else {
    iVar14 = (int)uVar9 >> 2;
    bVar7 = (byte)uVar9;
    if (iVar14 == 4) {
      *(undefined1 *)(param_2 + 0x21e) = 2;
      *(undefined1 *)(param_2 + 0x21d) = 2;
      *(byte *)(param_2 + 0x21f) = bVar7 & 1;
      *(char *)(param_2 + 0x220) = (char)((uVar16 & 3) >> 1);
    }
    else if (iVar14 == 5) {
      *(undefined1 *)(param_2 + 0x220) = 2;
      *(undefined1 *)(param_2 + 0x21f) = 2;
      *(byte *)(param_2 + 0x21d) = bVar7 & 1;
      *(char *)(param_2 + 0x21e) = (char)((uVar16 & 3) >> 1);
    }
    else {
      *(byte *)(param_2 + 0x21f) = (byte)iVar14 & 1;
      *(byte *)(param_2 + 0x21d) = bVar7 & 1;
      *(char *)(param_2 + 0x21e) = (char)((uVar16 & 3) >> 1);
      *(char *)(param_2 + 0x220) = (char)((uVar16 & 0xf) >> 3);
    }
  }
  if (param_1[1] == 0) {
    uVar9 = FUN_00099df8(param_1 + 2);
    param_1[1] = 0x1f;
    bVar7 = (byte)(uVar9 >> 0x1f);
    *param_1 = uVar9;
  }
  else {
    uVar9 = param_1[1] - 1;
    param_1[1] = uVar9;
    bVar7 = (byte)(*param_1 >> (uVar9 & 0xff)) & 1;
  }
  *(byte *)(param_2 + 0x221) = bVar7;
  if (param_1[1] == 0) {
    uVar9 = FUN_00099df8(param_1 + 2);
    uVar10 = 0x1f;
    *param_1 = uVar9;
    local_4c = uVar9 >> 0x1f;
LAB_0002bbd8:
    param_1[1] = uVar10 - 1;
    uVar9 = uVar9 >> (uVar10 - 1 & 0xff) & 1;
  }
  else {
    uVar9 = *param_1;
    uVar10 = param_1[1] - 1;
    param_1[1] = uVar10;
    local_4c = uVar9 >> (uVar10 & 0xff) & 1;
    if (uVar10 != 0) goto LAB_0002bbd8;
    uVar10 = FUN_00099df8(param_1 + 2);
    param_1[1] = 0x1f;
    uVar9 = uVar10 >> 0x1f;
    *param_1 = uVar10;
  }
  *(undefined4 *)(param_2 + 0x218) = *(undefined4 *)(param_3 + 0x710);
  cVar1 = *(char *)(param_3 + 0x714);
  *(char *)(param_2 + 0x21c) = cVar1;
  if (local_4c == 0) {
    *(undefined4 *)(param_2 + 0x218) = 0;
    *(undefined1 *)(param_2 + 0x21c) = 0xff;
    local_38 = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x218) = 2;
    if (*(char *)(param_2 + 0x21d) == '\0') {
      if (uVar9 == 0) goto LAB_0002bfcc;
    }
    else if (uVar9 != 0) {
LAB_0002bfcc:
      *(undefined1 *)(param_2 + 0x21c) = 0;
      local_4c = 2;
      local_38 = 0;
      goto LAB_0002bc0c;
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_2 + 0x21c) = 1;
      local_4c = 2;
      local_38 = 0;
    }
    else {
      local_38 = 0;
      local_4c = 2;
    }
  }
LAB_0002bc0c:
  if (*(int *)(param_3 + 0x710) != 2) {
    FUN_0002aa78(param_3,0);
    if ((iVar4 == 0) && (local_4c == 2)) {
      bVar8 = bVar8 | 1;
    }
    local_4c = *(uint *)(param_2 + 0x218);
  }
  uVar10 = 1;
  if (local_4c == 2) {
    uVar16 = uVar9;
  }
  else {
    uVar16 = 0;
  }
  iVar15 = param_2 + 0x21d;
  iVar14 = 0;
  cVar1 = *(char *)(param_2 + 0x21c);
  do {
    iVar17 = param_2 + iVar14 * 4;
    uVar11 = uVar16;
    if (iVar14 != 0) {
      uVar11 = 0;
    }
    *(undefined4 *)(iVar17 + 0x204) = 0;
    if (uVar11 == 0) {
      if (cVar1 != '\0') {
        if (cVar1 == -1) goto LAB_0002bf36;
        uVar11 = (uint)*(byte *)(iVar15 + iVar14);
        if (uVar11 == 0) goto LAB_0002bf0e;
        goto LAB_0002bce6;
      }
      if (*(char *)(iVar15 + iVar14) != '\0') goto LAB_0002bf0e;
LAB_0002bc8e:
      iVar17 = FUN_00027dc0(param_1,iVar14 * 0x56 + param_2 + 0x3a0,
                            (local_68 | uVar20 >> (uVar13 & 0xff)) & 7,
                            *(int *)(param_2 + 0x534) << 3,(iVar18 * 0x22 + 0x1900U) / 0x3200 - 0x22
                           );
      if (iVar17 != 0) {
        return 0x4002;
      }
      iVar14 = iVar14 + 1;
      cVar1 = '\0';
    }
    else {
LAB_0002bf0e:
      uVar19 = FUN_00028b84(param_2,iVar15,local_2c);
      *(undefined4 *)(iVar17 + 0x204) = uVar19;
      iVar17 = FUN_00028bcc(param_1,uVar19,param_2 + 0x200,*(undefined4 *)(param_2 + 0x534),0,iVar14
                           );
      if (iVar17 != 0) {
        return 0x4002;
      }
LAB_0002bf36:
      uVar11 = (uint)*(byte *)(iVar15 + iVar14);
      if (uVar11 == 0) goto LAB_0002bc8e;
LAB_0002bce6:
      local_60 = (char *)(iVar15 + iVar14);
      uVar5 = param_1[1];
      uVar21 = 3 - uVar5;
      uVar19 = *(undefined4 *)(local_58 + uVar11 * 4);
      iVar17 = *(int *)(param_2 + 0x50c) + *(int *)(param_2 + 0x534) * iVar14 * 8;
      if ((int)uVar21 < 1) {
        uVar11 = *param_1;
        bVar7 = 0;
      }
      else {
        if (uVar21 == 0x20) {
          bVar7 = 0;
        }
        else {
          bVar7 = (byte)(*param_1 << (uVar21 & 0xff));
        }
        uVar11 = FUN_00099df8(param_1 + 2);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar11;
      }
      iVar12 = *(int *)(param_2 + 0x540);
      param_1[1] = uVar5 - 3;
      *(byte *)(iVar12 + iVar14 + 0x569) = (bVar7 | (byte)(uVar11 >> (uVar5 - 3 & 0xff))) & 7;
      uVar5 = param_1[1];
      uVar11 = 7 - uVar5;
      if ((int)uVar11 < 1) {
        uVar11 = *param_1;
        bVar7 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          bVar7 = 0;
        }
        else {
          bVar7 = (byte)(*param_1 << (uVar11 & 0xff));
        }
        uVar11 = FUN_00099df8(param_1 + 2);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar11;
      }
      iVar12 = *(int *)(param_2 + 0x540);
      param_1[1] = uVar5 - 7;
      *(byte *)(iVar12 + iVar14 + 0x56d) = ((byte)(uVar11 >> (uVar5 - 7 & 0xff)) | bVar7) & 0x7f;
      if ((uVar10 != 0) && ((param_5 & 0x100000) == 0)) {
        uVar5 = param_1[1];
        uVar11 = 1 - uVar5;
        uVar10 = 0;
        if ((int)uVar11 < 1) {
          uVar11 = *param_1;
        }
        else {
          if (uVar11 != 0x20) {
            uVar10 = *param_1 << (uVar11 & 0xff);
          }
          uVar11 = FUN_00099df8(param_1 + 2);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        param_1[1] = uVar5 - 1;
        uVar10 = (uVar11 >> (uVar5 - 1 & 0xff) | uVar10) & 1;
      }
      iVar12 = FUN_00047da0(*(undefined4 *)(param_3 + 0x30),param_1,iVar17,uVar19,uVar19,uVar10);
      sVar2 = FUN_000a899c(iVar17,uVar19);
      FUN_000a82e8(iVar17,uVar19);
      *(short *)(param_2 + (iVar14 + 0x288) * 2) = 0x1f - (sVar2 + -2);
      if (iVar12 == 5) {
        return 0x4002;
      }
      uVar10 = 0;
      cVar1 = *local_60;
      iVar14 = iVar14 + (1 << (uint)(byte)(cVar1 - 1));
    }
  } while (iVar14 < 4);
  if (((*(byte *)(param_2 + 0x21d) & 3) == 0) && (bVar8 != 0)) {
    bVar24 = *(int *)(param_3 + 0x710) != 2;
  }
  else {
    bVar24 = false;
  }
  iVar18 = FUN_0002a324(param_1,param_2 + 0x222,param_3 + 0x718,param_2 + 0x378,param_2 + 0x398,
                        iVar15,local_38,bVar24,iVar4);
  if (iVar18 != 0) {
    return 0x4002;
  }
  iVar18 = 0;
  if (bVar8 != 0 && iVar4 == 0) {
    do {
      uVar13 = (uint)*(byte *)(iVar15 + iVar18);
      bVar24 = (*(byte *)(iVar15 + iVar18) & 3) != 0;
      if (bVar24) {
        uVar13 = uVar13 - 1;
      }
      psVar6 = (short *)(param_2 + (iVar18 + 0x11) * 0x20);
      if (bVar24) {
        iVar4 = 1 << (uVar13 & 0xff);
      }
      else {
        iVar4 = 1;
      }
      iVar18 = iVar18 + iVar4;
      psVar22 = (short *)(param_2 + (iVar18 + 0x11) * 0x20);
      psVar23 = psVar22 + 0x10;
      do {
        psVar22 = psVar22 + 1;
        psVar6 = psVar6 + 1;
        if (*psVar22 < *psVar6) {
          *psVar6 = *psVar22;
        }
      } while (psVar22 != psVar23);
    } while (iVar18 < 4);
  }
  iVar4 = FUN_000223f0(iVar3,1);
  if (iVar4 == 0) {
LAB_0002c116:
    FUN_0002a9e0(param_2 + 0x222,param_2 + 0x2c2,param_2 + 0x364);
  }
  else if (*(char *)(param_3 + 0x714) != '\0') {
    if (*(char *)(param_3 + 0x714) == -1) goto LAB_0002c116;
    memcpy((void *)(param_2 + 0x2c2),(void *)(param_3 + 0x758),0x20);
    *(undefined4 *)(param_2 + 0x364) = *(undefined4 *)(param_3 + 0x798);
  }
  if (local_4c == 2) {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
    return 0;
  }
  if (param_1[1] == 0) {
    uVar13 = FUN_00099df8(param_1 + 2);
    param_1[1] = 0x1f;
    *param_1 = uVar13;
    uVar13 = uVar13 >> 0x1f;
  }
  else {
    uVar13 = param_1[1] - 1;
    param_1[1] = uVar13;
    uVar13 = *param_1 >> (uVar13 & 0xff) & 1;
  }
  if (uVar13 == 0) {
    uVar19 = FUN_00028b84(param_2,iVar15,local_2c);
    iVar3 = *(int *)(param_2 + 0x534);
    *(undefined4 *)(param_2 + 0x204) = uVar19;
    if (local_4c != 1) goto LAB_0002bee8;
  }
  else {
    *(undefined1 *)(param_2 + 0x21c) = 0xff;
    *(undefined4 *)(param_2 + 0x218) = 1;
    if ((*(int *)(param_3 + 0x710) != 1) && (iVar3 = FUN_000223f0(iVar3), iVar3 != 0)) {
      return 0x4002;
    }
    uVar19 = FUN_00028b84(param_2,iVar15,local_2c);
    iVar3 = *(int *)(param_2 + 0x534);
    *(undefined4 *)(param_2 + 0x204) = uVar19;
  }
  iVar3 = iVar3 / 2;
LAB_0002bee8:
  iVar3 = FUN_00028bcc(param_1,uVar19,param_2 + 0x200,iVar3,1,0);
  if (iVar3 == 0) {
    return 0;
  }
  return 0x4002;
}
