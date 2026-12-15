// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009133e、FUN_00097610、FUN_0008b908、FUN_000859b8、FUN_0008603c，使用字符串 "read error"，并访问全局量 DAT_000d9ab8，按多分支选择处理路径。
// 名称：FUN_00037bbc
// 地址：0x37bbc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00037bbc(int *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 local_68;
  int local_40;
  uint uStack_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint uStack_2c;

  if (DAT_000d9ab8 == 0) {
    DAT_000d9ab8 = FUN_0009133e();
  }
  uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  uStack_2c = uStack_3c;
  iVar4 = FUN_00097610(0x800);
  local_34 = iVar4 + 0x400;
  uStack_2c = 0x400;
  local_40 = iVar4;
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    FUN_0008b908(iVar4,&DAT_000aae97);
    local_38 = 6;
  }
  lVar23 = FUN_000859b8(0x4b0);
  iVar21 = (int)lVar23;
  if (iVar21 != 0) {
    *(undefined4 *)(iVar21 + 0x20) = 2;
    iVar5 = FUN_000859b8(0x6f28);
    if (iVar5 == 0) {
      FUN_0008603c(iVar21);
      lVar23 = (ulonglong)extraout_r1 << 0x20;
    }
    else {
      *(undefined4 *)(iVar5 + 0x3c) = 2;
      *(undefined4 *)(iVar5 + 0x34) = 0x4000000;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      *(undefined4 *)(iVar5 + 0x38) = 0;
      *(int *)(iVar21 + 0x4a8) = iVar5;
      FUN_00092f0c(iVar21);
      lVar23 = CONCAT44(extraout_r1_00,iVar21);
    }
  }
  uVar24 = CONCAT44((int)((ulonglong)lVar23 >> 0x20),local_38);
  puVar15 = (undefined4 *)lVar23;
  iVar21 = 1;
  local_68 = 0;
LAB_00037c40:
  local_38 = (uint)uVar24;
  if (uStack_3c != local_38) {
LAB_00037ca4:
    local_38 = (uint)uVar24;
    if (iVar21 == 1) {
      bVar22 = false;
      uVar12 = uStack_3c;
      do {
        if (*(char *)(iVar4 + uVar12) != '\0') {
          if (bVar22) {
            uStack_3c = uVar12;
          }
          FUN_00092f0c(puVar15);
          uVar24 = CONCAT44(extraout_r1_01,local_38);
          goto LAB_00037cc0;
        }
        uVar12 = uVar12 + 1;
        bVar22 = true;
      } while (uVar12 < local_38);
      uStack_3c = uVar12;
      uVar24 = CONCAT44(local_38,local_38);
    }
LAB_00037cc0:
    uVar7 = local_30;
    uVar12 = uStack_3c;
    puVar15[4] = uStack_3c;
LAB_00037cce:
    local_38 = (uint)uVar24;
switchD_00037cd4_switchD:
    switch(*puVar15) {
    case 0:
      uVar26 = FUN_00093394(puVar15,&local_40);
      uVar24 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),local_38);
      if ((int)uVar26 == 0) goto LAB_00038094;
      *puVar15 = 1;
      uVar26 = FUN_0008b2c4(puVar15 + 0x2a,&DAT_000aae97,6);
      if ((int)uVar26 != 0) {
        uVar25 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),5);
        goto LAB_00037d5a;
      }
      uVar26 = FUN_00037ba0((int)puVar15 + 0xae,2,0);
      uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
      uVar24 = CONCAT44(uVar14,local_38);
      uVar9 = uVar14;
      if ((int)uVar26 != puVar15[0x2c]) goto LAB_00037d56;
      if (*(char *)((int)puVar15 + 0xae) == '\0') {
        uVar9 = (uint)*(byte *)((int)puVar15 + 0xaf);
        puVar15[7] = uVar9;
        if (uVar9 < 0x10) {
          if (uVar9 < 2) goto switchD_00037cd4_caseD_1;
          uVar25 = CONCAT44(uVar14,2);
          goto LAB_00037d5a;
        }
      }
      break;
    case 1:
switchD_00037cd4_caseD_1:
      local_38 = (uint)uVar24;
      if (uStack_3c == local_38) goto LAB_00038094;
      if (*(byte *)(local_40 + uStack_3c) != 0) {
        iVar21 = (*(byte *)(local_40 + uStack_3c) + 1) * 4;
        puVar15[0xe] = iVar21;
        puVar15[0x29] = iVar21;
        puVar15[0x28] = 0;
        *puVar15 = 2;
        goto switchD_00037cd4_caseD_2;
      }
      puVar15[4] = uStack_3c;
      uStack_3c = uStack_3c + 1;
      *puVar15 = 6;
      goto LAB_00037cce;
    case 2:
switchD_00037cd4_caseD_2:
      uVar26 = FUN_00093394(puVar15,&local_40);
      uVar24 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),local_38);
      if ((int)uVar26 == 0) goto LAB_00038094;
      puVar16 = puVar15 + 0x2a;
      iVar21 = puVar15[0x29] + -4;
      puVar15[0x29] = iVar21;
      uVar26 = FUN_00037ba0(puVar16,iVar21,0);
      uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
      uVar9 = uVar14;
      if ((int)uVar26 != *(int *)((int)puVar16 + iVar21)) goto LAB_00037d56;
      puVar15[0x28] = 2;
      if ((*(byte *)((int)puVar15 + 0xa9) & 0x3f) == 0) {
        if ((int)((uint)*(byte *)((int)puVar15 + 0xa9) << 0x19) < 0) {
          uVar26 = FUN_00092668(puVar15,puVar16,puVar15 + 0x28,iVar21);
          uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
          uVar9 = uVar14;
          if ((int)uVar26 != 1) goto LAB_00037d56;
          puVar15[10] = puVar15[2];
          puVar15[0xb] = puVar15[3];
        }
        else {
          *(undefined8 *)(puVar15 + 10) = 0xff;
        }
        if (*(char *)((int)puVar15 + 0xa9) < '\0') {
          uVar26 = FUN_00092668(puVar15,puVar16,puVar15 + 0x28,puVar15[0x29]);
          uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
          uVar9 = uVar14;
          if ((int)uVar26 != 1) goto LAB_00037d56;
          puVar15[0xc] = puVar15[2];
          puVar15[0xd] = puVar15[3];
        }
        else {
          *(undefined8 *)(puVar15 + 0xc) = 0xff;
        }
        iVar21 = puVar15[0x28];
        uVar9 = uVar14;
        if ((uint)(puVar15[0x29] - iVar21) < 2) goto LAB_00037d56;
        uVar14 = iVar21 + 1;
        puVar15[0x28] = uVar14;
        if (*(char *)((int)puVar15 + iVar21 + 0xa8) == '!') {
          puVar15[0x28] = iVar21 + 2;
          uVar14 = (uint)*(byte *)((int)puVar15 + iVar21 + 0xa9);
          if (uVar14 == 1) {
            uVar9 = 1;
            if (puVar15[0x29] == iVar21 + 2) goto LAB_00037d56;
            puVar15[0x28] = iVar21 + 3;
            bVar3 = *(byte *)((int)puVar15 + iVar21 + 0xaa);
            iVar21 = puVar15[0x12a];
            if (bVar3 < 0x28) {
              uVar9 = (bVar3 & 1) + 2 << (bVar3 >> 1) + 0xb;
              *(uint *)(iVar21 + 0x30) = uVar9;
              if (uVar9 <= *(uint *)(iVar21 + 0x34)) {
                *(uint *)(iVar21 + 0x2c) = uVar9;
                if ((*(int *)(iVar21 + 0x3c) == 2) && (*(uint *)(iVar21 + 0x38) < uVar9)) {
                  FUN_0008603c(*(undefined4 *)(iVar21 + 0x18));
                  uVar26 = FUN_000859b8(*(undefined4 *)(iVar21 + 0x30));
                  *(int *)(iVar21 + 0x18) = (int)uVar26;
                  if ((int)uVar26 == 0) {
                    *(undefined4 *)(iVar21 + 0x38) = 0;
                    uVar25 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),3);
                    goto LAB_00037d5a;
                  }
                }
                *(undefined1 *)(iVar21 + 0x50) = 1;
                *(undefined4 *)(iVar21 + 0x68) = 0;
                *(undefined4 *)(iVar21 + 0x40) = 0;
                *(undefined4 *)(iVar21 + 0x6ee4) = 0;
                while (uVar9 = puVar15[0x28], uVar9 < (uint)puVar15[0x29]) {
                  uVar14 = uVar9 + 1;
                  puVar15[0x28] = uVar14;
                  if (*(char *)((int)puVar15 + uVar9 + 0xa8) != '\0') goto LAB_00037d64;
                }
                puVar15[0x28] = 0;
                *(undefined8 *)(puVar15 + 0x10) = 0;
                *(undefined8 *)(puVar15 + 0x12) = 0;
                *puVar15 = 3;
                goto switchD_00037cd4_caseD_3;
              }
              uVar25 = 0x100000004;
              goto LAB_00037d5a;
            }
          }
        }
      }
      break;
    case 3:
switchD_00037cd4_caseD_3:
      puVar15[4] = uStack_3c;
      puVar15[5] = local_30;
      iVar21 = FUN_00037300(puVar15[0x12a],&local_40);
      uVar17 = puVar15[0x10] + (uStack_3c - puVar15[4]);
      uVar19 = puVar15[0x11] + (uint)CARRY4(puVar15[0x10],uStack_3c - puVar15[4]);
      uVar9 = local_30 - puVar15[5];
      puVar15[0x10] = uVar17;
      puVar15[0x11] = uVar19;
      uVar14 = puVar15[10];
      uVar6 = puVar15[0xb];
      uVar18 = puVar15[0x12] + uVar9;
      uVar20 = puVar15[0x13] + (uint)CARRY4(puVar15[0x12],uVar9);
      bVar22 = uVar19 <= uVar6;
      if (uVar6 == uVar19) {
        bVar22 = uVar17 <= uVar14;
      }
      puVar15[0x12] = uVar18;
      puVar15[0x13] = uVar20;
      if (!bVar22) goto LAB_00037d56;
      uVar10 = puVar15[0xc];
      uVar13 = puVar15[0xd];
      bVar22 = uVar20 <= uVar13;
      if (uVar13 == uVar20) {
        bVar22 = uVar18 <= uVar10;
      }
      if (!bVar22) goto LAB_00037d56;
      iVar5 = puVar15[7];
      if (iVar5 == 1) {
        uVar26 = FUN_00037ba0(puVar15[5] + local_34,uVar9,puVar15[6]);
        uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
        puVar15[6] = (int)uVar26;
      }
      uVar25 = CONCAT44(uVar9,iVar21);
      if (iVar21 == 1) {
        if (((uVar6 == 0xffffffff && uVar14 == 0xffffffff) ||
            (uVar9 = uVar6, uVar19 == uVar6 && uVar17 == uVar14)) &&
           ((uVar13 + 1 == 0 && uVar10 == 0xffffffff ||
            (uVar9 = uVar13 + 1, uVar20 == uVar13 && uVar18 == uVar10)))) {
          uVar9 = puVar15[0x16];
          uVar14 = uVar9 + puVar15[0xe];
          bVar3 = (&DAT_000ab559)[iVar5];
          uVar6 = uVar14 + bVar3;
          puVar15[0x16] = uVar17 + uVar6;
          puVar15[0x17] =
               uVar19 + puVar15[0x17] + (uint)CARRY4(uVar9,puVar15[0xe]) +
                        (uint)CARRY4(uVar14,(uint)bVar3) + (uint)CARRY4(uVar17,uVar6);
          uVar9 = puVar15[0x18];
          puVar15[0x18] = uVar9 + uVar18;
          puVar15[0x19] = puVar15[0x19] + uVar20 + (uint)CARRY4(uVar9,uVar18);
          uVar8 = FUN_00037ba0(puVar15 + 0x16,0x18,puVar15[0x1a]);
          uVar9 = puVar15[0x14];
          puVar15[0x1a] = uVar8;
          puVar15[0x14] = uVar9 + 1;
          puVar15[0x15] = puVar15[0x15] + (uint)(0xfffffffe < uVar9);
          *puVar15 = 4;
          goto switchD_00037cd4_caseD_4;
        }
        goto LAB_00037d56;
      }
      goto LAB_00037d18;
    case 4:
switchD_00037cd4_caseD_4:
      while( true ) {
        uVar24 = CONCAT44(uStack_3c,local_38);
        uVar14 = puVar15[0x10];
        if ((uVar14 & 3) == 0) break;
        if (uStack_3c == local_38) goto LAB_00038094;
        uVar6 = uStack_3c + 1;
        pbVar2 = (byte *)(local_40 + uStack_3c);
        uVar9 = (uint)*pbVar2;
        uStack_3c = uVar6;
        if (*pbVar2 != 0) goto LAB_00037d56;
        puVar15[0x10] = uVar14 + 1;
        puVar15[0x11] = puVar15[0x11] + (uint)(0xfffffffe < uVar14);
      }
      *puVar15 = 5;
switchD_00037cd4_caseD_5:
      if (puVar15[7] == 1) {
        uVar25 = FUN_00092630(puVar15,&local_40);
        iVar21 = (int)(uVar25 >> 0x20);
        if ((int)uVar25 != 1) goto LAB_00037d18;
      }
      else {
        iVar21 = 0;
        bVar3 = (&DAT_000ab559)[puVar15[7]];
        uVar9 = uStack_3c;
        while( true ) {
          if ((uint)bVar3 <= (uint)puVar15[1]) break;
          if (uVar9 == local_38) {
            uVar24 = CONCAT44(iVar21,local_38);
            if (iVar21 != 0) {
              uStack_3c = uVar9;
              uVar24 = CONCAT44(iVar21,local_38);
            }
            goto LAB_00038094;
          }
          uVar9 = uVar9 + 1;
          puVar15[1] = puVar15[1] + 1;
          iVar21 = 1;
        }
        if (iVar21 != 0) {
          uStack_3c = uVar9;
        }
        puVar15[1] = 0;
      }
      uVar24 = CONCAT44(iVar21,local_38);
      *puVar15 = 1;
      goto LAB_00037cce;
    case 5:
      goto switchD_00037cd4_caseD_5;
    case 6:
      goto LAB_00037cfc;
    case 7:
      goto switchD_00037cd4_caseD_7;
    case 8:
      goto switchD_00037cd4_caseD_8;
    case 9:
      goto switchD_00037cd4_caseD_9;
    default:
      goto switchD_00037cd4_switchD;
    }
LAB_00037d64:
    uVar25 = CONCAT44(uVar14,6);
    goto LAB_00037d5a;
  }
  uVar24 = FUN_00097164(param_1[2],iVar4,0x400);
  if ((int)uVar24 < 0) {
    FUN_000974ac("read error");
    local_68 = 0xff;
  }
  else if (((int)uVar24 != 0) || (iVar21 != 1)) {
    uStack_3c = 0;
    goto LAB_00037ca4;
  }
  if (puVar15 != (undefined4 *)0x0) {
LAB_00038296:
    iVar21 = puVar15[0x12a];
    FUN_0008603c(*(undefined4 *)(iVar21 + 0x18));
    FUN_0008603c(iVar21);
    FUN_0008603c(puVar15);
  }
  FUN_0008603c(iVar4);
  return local_68;
LAB_00037cfc:
  do {
    uVar26 = FUN_00092668(puVar15,local_40,&uStack_3c,local_38);
    if ((int)uVar26 != 1) {
      FUN_000933e0(puVar15,&local_40);
      uVar25 = CONCAT44(extraout_r1_02,(int)uVar26);
      goto LAB_00037d18;
    }
    uVar9 = puVar15[0x1c];
    if (uVar9 == 2) {
      uVar9 = puVar15[0x24];
      puVar15[0x24] = uVar9 + puVar15[2];
      puVar15[0x25] = puVar15[0x25] + puVar15[3] + (uint)CARRY4(uVar9,puVar15[2]);
      uVar8 = FUN_00037ba0(puVar15 + 0x22,0x18,puVar15[0x26]);
      iVar21 = puVar15[0x20];
      puVar15[0x26] = uVar8;
      puVar15[0x20] = iVar21 + -1;
      puVar15[0x21] = puVar15[0x21] + -1 + (uint)(iVar21 != 0);
LAB_00038106:
      puVar15[0x1c] = 1;
    }
    else if (uVar9 < 3) {
      uVar14 = puVar15[2];
      iVar21 = puVar15[3];
      if (uVar9 == 0) {
        puVar15[0x20] = uVar14;
        puVar15[0x21] = iVar21;
        uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
        if (iVar21 == puVar15[0x15] && uVar14 == puVar15[0x14]) goto LAB_00038106;
        goto LAB_00037d56;
      }
      uVar9 = puVar15[0x22];
      puVar15[0x22] = uVar9 + uVar14;
      puVar15[0x23] = puVar15[0x23] + iVar21 + (uint)CARRY4(uVar9,uVar14);
      puVar15[0x1c] = 2;
    }
  } while (puVar15[0x21] != 0 || puVar15[0x20] != 0);
  *puVar15 = 7;
switchD_00037cd4_caseD_7:
LAB_00038186:
  if ((puVar15[0x1e] + (uStack_3c - puVar15[4]) & 3) != 0) {
    if (local_38 != uStack_3c) goto LAB_00038178;
    FUN_000933e0(puVar15,&local_40);
    uVar24 = CONCAT44(extraout_r1_03,local_38);
    goto LAB_00038094;
  }
  FUN_000933e0(puVar15,&local_40);
  uVar26 = FUN_0008b2c4(puVar15 + 0x16,puVar15 + 0x22,0x18);
  uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
  if ((int)uVar26 != 0) goto LAB_00037d56;
  *puVar15 = 8;
switchD_00037cd4_caseD_8:
  uVar25 = FUN_00092630(puVar15,&local_40);
  if ((int)uVar25 == 1) {
    puVar15[0x29] = 0xc;
    *puVar15 = 9;
switchD_00037cd4_caseD_9:
    uVar26 = FUN_00093394(puVar15,&local_40);
    uVar24 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),local_38);
    if ((int)uVar26 == 0) goto LAB_00038094;
    uVar26 = FUN_0008b2c4((int)puVar15 + 0xb2,&DAT_000aae9d,2);
    uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
    if ((int)uVar26 == 0) {
      uVar26 = FUN_00037ba0(puVar15 + 0x2b,6,0);
      uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
      if (((((int)uVar26 == puVar15[0x2a]) &&
           (uVar9 = (uint)puVar15[0x1f] >> 2,
           uVar9 == 0 && ((uint)puVar15[0x1e] >> 2 | puVar15[0x1f] << 0x1e) == puVar15[0x2b])) &&
          (*(char *)(puVar15 + 0x2c) == '\0')) &&
         ((uint)*(byte *)((int)puVar15 + 0xb1) == puVar15[7])) {
        uVar25 = CONCAT44(uVar9,1);
        goto LAB_00037d5a;
      }
    }
LAB_00037d56:
    uVar25 = CONCAT44(uVar9,7);
LAB_00037d5a:
    iVar21 = (int)uVar25;
    uVar24 = CONCAT44((int)(uVar25 >> 0x20),local_38);
    uVar11 = 0;
  }
  else {
LAB_00037d18:
    uVar24 = CONCAT44((int)(uVar25 >> 0x20),local_38);
    if ((int)uVar25 != 0) goto LAB_00037d5a;
LAB_00038094:
    local_38 = (uint)uVar24;
    if ((uVar12 != uStack_3c) || (uVar7 != local_30)) {
      uVar25 = uVar24 & 0xffffffff00000000;
      goto LAB_00037d5a;
    }
    uVar11 = 1;
    if (*(char *)(puVar15 + 9) == '\0') {
      iVar21 = 0;
    }
    else {
      iVar21 = 8;
    }
  }
  uVar12 = local_30;
  local_38 = (uint)uVar24;
  *(undefined1 *)(puVar15 + 9) = uVar11;
  if (local_30 != 0) {
    uVar7 = FUN_00036110(param_1,local_34,local_30);
    if (uVar7 != uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
    uVar24 = CONCAT44((uint)local_68 + local_30,local_38);
    local_68 = CONCAT44(local_68._4_4_ + (uint)CARRY4((uint)local_68,local_30),
                        (uint)local_68 + local_30);
    local_30 = 0;
  }
  local_38 = (uint)uVar24;
  if (((iVar21 != 1) && (iVar21 != 0)) && (iVar21 != 2)) {
    FUN_000974ac("corrupted data",(int)(uVar24 >> 0x20));
    local_68 = 0xff;
    goto LAB_00038296;
  }
  goto LAB_00037c40;
LAB_00038178:
  uVar14 = uStack_3c + 1;
  pcVar1 = (char *)(local_40 + uStack_3c);
  uVar9 = puVar15[0x1f];
  uStack_3c = uVar14;
  if (*pcVar1 != '\0') goto LAB_00037d56;
  goto LAB_00038186;
}
