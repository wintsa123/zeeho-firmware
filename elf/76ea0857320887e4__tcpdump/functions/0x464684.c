// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00464684
// address: 0x464684
// body: available
// range: 0x464684-0x465a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464684(long param_1,undefined1 *param_2,uint param_3,byte *param_4,int param_5)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  bool bVar17;
  undefined1 uVar18;
  short sVar19;
  undefined2 uVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  void *pvVar27;
  uint *puVar28;
  ulong uVar29;
  undefined *puVar30;
  char *pcVar31;
  undefined1 *puVar32;
  uint uVar33;
  byte *pbVar34;
  long lVar35;
  byte *pbVar36;
  ulong uVar37;
  ulong uVar38;
  uint uVar39;
  code *pcVar40;
  uint *puVar41;
  undefined1 *puVar42;
  uint uVar43;
  uint uVar44;
  byte *pbVar45;
  uint *local_78;
  int local_50;
  undefined8 local_28;
  uint local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  uint local_8;
  
  pcVar40 = *(code **)(param_1 + 0x98);
  pbVar2 = param_4;
  if (*param_4 >> 4 != 6) {
    pbVar2 = (byte *)0x0;
  }
  if ((*(ulong *)(param_1 + 0x80) < 2) ||
     (uVar38 = (ulong)param_3, (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 2)) {
    uVar23 = FUN_00410814(param_1,param_4 + 0xc);
    uVar24 = FUN_00410814(param_1,param_4 + 0x10);
    (*pcVar40)(param_1,"%s > %s: [|tcp]",uVar23,uVar24);
    return;
  }
  uVar14 = CONCAT11(*param_2,param_2[1]);
  uVar15 = CONCAT11(param_2[2],param_2[3]);
  if (pbVar2 == (byte *)0x0) {
    if (param_4[9] == 6) {
      uVar23 = FUN_00410814(param_1,param_4 + 0xc);
      uVar24 = FUN_004109e8(param_1,uVar14);
      uVar25 = FUN_00410814(param_1,param_4 + 0x10);
      goto LAB_0046478c;
    }
LAB_00464850:
    uVar23 = FUN_004109e8(param_1,uVar14);
    uVar24 = FUN_004109e8(param_1,uVar15);
    (*pcVar40)(param_1,"%s > %s: ",uVar23,uVar24);
  }
  else {
    if (pbVar2[6] != 6) goto LAB_00464850;
    uVar23 = FUN_00411038(param_1,pbVar2 + 8);
    uVar24 = FUN_004109e8(param_1,uVar14);
    uVar25 = FUN_00411038(param_1,pbVar2 + 0x18);
LAB_0046478c:
    uVar26 = FUN_004109e8(param_1,uVar15);
    (*pcVar40)(param_1,"%s.%s > %s.%s: ",uVar23,uVar24,uVar25,uVar26);
  }
  if ((*(ulong *)(param_1 + 0x80) < 0x14) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x14) < param_2)) {
    local_50 = 0;
LAB_004659f0:
    pcVar31 = "[|tcp]";
    pcVar40 = *(code **)(param_1 + 0x98);
LAB_0046559c:
    (*pcVar40)(param_1,pcVar31);
    if (local_50 == 0) {
      return;
    }
    puVar30 = &DAT_004a9f72;
    pcVar40 = *(code **)(param_1 + 0x98);
LAB_00465258:
    (*pcVar40)(param_1,puVar30);
  }
  else {
    pcVar40 = *(code **)(param_1 + 0x98);
    uVar44 = (uint)((byte)param_2[0xc] >> 4);
    uVar43 = uVar44 * 4;
    if (uVar43 < 0x14) {
      (*pcVar40)(param_1," tcp %d [bad hdr length %u - too short, < %lu]",param_3 + uVar44 * -4,
                 uVar43,0x14);
      return;
    }
    uVar39 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar33 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar4 = param_2[0xe];
      bVar5 = param_2[0xd];
      uVar6 = param_2[0xf];
      uVar7 = param_2[0x12];
      uVar8 = param_2[0x13];
      uVar23 = FUN_0046c6d8(&DAT_004a7d30,"none");
      (*pcVar40)(param_1,"Flags [%s]",uVar23);
      if ((*(int *)(param_1 + 0x1c) == 0) && ((bVar5 >> 4 & 1) != 0)) {
        bVar17 = false;
        if (pbVar2 != (byte *)0x0) {
          pbVar45 = pbVar2 + 8;
          pbVar34 = pbVar2 + 0x18;
          uVar18 = uVar14 == uVar15;
          if (uVar14 <= uVar15) goto LAB_004649e8;
          goto LAB_00464958;
        }
        uVar18 = uVar14 == uVar15;
        pbVar45 = param_4 + 0xc;
        pbVar34 = param_4 + 0x10;
        if (uVar15 < uVar14) {
LAB_00464d30:
          memcpy(&local_28,pbVar34,4);
          memcpy((void *)((long)&local_28 + 4),pbVar45,4);
          local_20 = CONCAT22(uVar15,uVar14);
          bVar17 = true;
        }
        else {
          if ((bool)uVar18) {
            iVar21 = memcmp(pbVar45,pbVar34,4);
            uVar18 = iVar21 == 0;
            if (0 < iVar21) goto LAB_00464d30;
          }
          memcpy((void *)((long)&local_28 + 4),pbVar34,4);
          memcpy(&local_28,pbVar45,4);
          local_20 = CONCAT22(uVar14,uVar15);
        }
        pbVar45 = &DAT_006156e0 + (ulong)(local_20 % 0x397) * 0x20;
        while( true ) {
          pbVar34 = pbVar45 + 8;
          pbVar36 = *(byte **)pbVar45;
          if (pbVar36 == (byte *)0x0) break;
          iVar21 = memcmp(&local_28,pbVar34,0xc);
          if (iVar21 == 0) {
            if ((bVar5 >> 1 & 1) != 0) goto LAB_00464da8;
            if (bVar17) {
              uVar39 = uVar39 - *(int *)(pbVar45 + 0x18);
              uVar33 = uVar33 - *(int *)(pbVar45 + 0x14);
            }
            else {
              uVar39 = uVar39 - *(int *)(pbVar45 + 0x14);
              uVar33 = uVar33 - *(int *)(pbVar45 + 0x18);
            }
            goto LAB_00464dc8;
          }
          pbVar45 = pbVar36;
        }
        pvVar27 = calloc(1,0x20);
        *(void **)pbVar45 = pvVar27;
        if (pvVar27 == (void *)0x0) {
          do {
            (**(code **)(param_1 + 0xa0))(param_1,"tcp_print: calloc");
LAB_004649e8:
            if ((bool)uVar18) {
              iVar21 = memcmp(pbVar45,pbVar34,0x10);
              uVar18 = iVar21 == 0;
              if (iVar21 < 1) goto LAB_00464a0c;
LAB_00464958:
              memcpy(&local_28,pbVar34,0x10);
              memcpy(&local_18,pbVar45,0x10);
              local_8 = CONCAT22(uVar15,uVar14);
              bVar17 = true;
            }
            else {
LAB_00464a0c:
              memcpy(&local_18,pbVar34,0x10);
              memcpy(&local_28,pbVar45,0x10);
              local_8 = CONCAT22(uVar14,uVar15);
            }
            pbVar45 = &DAT_00608dd8 + (ulong)(local_8 % 0x397) * 0x38;
            while( true ) {
              pbVar34 = pbVar45 + 8;
              pbVar36 = *(byte **)pbVar45;
              if (pbVar36 == (byte *)0x0) break;
              iVar21 = memcmp(&local_28,pbVar34,0x24);
              if (iVar21 == 0) {
                if ((bVar5 >> 1 & 1) != 0) goto LAB_00464a64;
                if (bVar17) {
                  uVar39 = uVar39 - *(int *)(pbVar45 + 0x30);
                  uVar33 = uVar33 - *(int *)(pbVar45 + 0x2c);
                }
                else {
                  uVar39 = uVar39 - *(int *)(pbVar45 + 0x2c);
                  uVar33 = uVar33 - *(int *)(pbVar45 + 0x30);
                }
                goto LAB_00464a8c;
              }
              pbVar45 = pbVar36;
            }
            pvVar27 = calloc(1,0x38);
            *(void **)pbVar45 = pvVar27;
          } while (pvVar27 == (void *)0x0);
LAB_00464a64:
          *(undefined8 *)(pbVar45 + 8) = local_28;
          *(ulong *)(pbVar45 + 0x10) = CONCAT44(uStack_1c,local_20);
          *(undefined8 *)(pbVar45 + 0x18) = local_18;
          *(undefined8 *)(pbVar45 + 0x20) = uStack_10;
          *(uint *)(pbVar45 + 0x28) = local_8;
          if (bVar17) {
            *(uint *)(pbVar45 + 0x2c) = uVar33 - 1;
            *(uint *)(pbVar45 + 0x30) = uVar39;
          }
          else {
            *(uint *)(pbVar45 + 0x2c) = uVar39;
            *(uint *)(pbVar45 + 0x30) = uVar33 - 1;
          }
LAB_00464a8c:
          iVar21 = *(int *)(pbVar45 + 0x2c);
          iVar3 = *(int *)(pbVar45 + 0x30);
        }
        else {
LAB_00464da8:
          *(undefined8 *)(pbVar45 + 8) = local_28;
          *(uint *)(pbVar45 + 0x10) = local_20;
          if (bVar17) {
            *(uint *)(pbVar45 + 0x14) = uVar33 - 1;
            *(uint *)(pbVar45 + 0x18) = uVar39;
          }
          else {
            *(uint *)(pbVar45 + 0x14) = uVar39;
            *(uint *)(pbVar45 + 0x18) = uVar33 - 1;
          }
LAB_00464dc8:
          iVar21 = *(int *)(pbVar45 + 0x14);
          iVar3 = *(int *)(pbVar45 + 0x18);
        }
      }
      else {
        bVar17 = false;
        iVar3 = 0;
        iVar21 = 0;
      }
      if (uVar43 <= param_3) {
        if ((*(int *)(param_1 + 0x28) != 0) && (param_5 == 0 && *(int *)(param_1 + 0xc) == 0)) {
          if (*param_4 >> 4 == 4) {
            if ((uVar38 <= *(ulong *)(param_1 + 0x80)) &&
               (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar38))) {
              sVar19 = FUN_00434124(param_1,param_4,param_2,uVar38,uVar38,6);
              goto LAB_00464b08;
            }
          }
          else if ((((*param_4 >> 4 == 6) && (*(short *)(pbVar2 + 4) != 0)) &&
                   (uVar38 <= *(ulong *)(param_1 + 0x80))) &&
                  (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar38))) {
            sVar19 = FUN_00435158(param_1,pbVar2,param_2,uVar38,uVar38);
LAB_00464b08:
            uVar18 = param_2[0x10];
            uVar9 = param_2[0x11];
            (**(code **)(param_1 + 0x98))(param_1,", cksum 0x%04x",CONCAT11(uVar18,uVar9));
            pcVar40 = *(code **)(param_1 + 0x98);
            if (sVar19 == 0) {
              (*pcVar40)(param_1," (correct)");
            }
            else {
              uVar20 = FUN_00411af0(CONCAT11(uVar18,uVar9),sVar19);
              (*pcVar40)(param_1," (incorrect -> 0x%04x)",uVar20);
            }
          }
        }
        param_3 = param_3 + uVar44 * -4;
        if ((((1 < *(int *)(param_1 + 0x28)) || (param_3 != 0)) || ((bVar5 & 7) != 0)) &&
           ((**(code **)(param_1 + 0x98))(param_1,", seq %u",uVar39), param_3 != 0)) {
          (**(code **)(param_1 + 0x98))(param_1,":%u",uVar39 + param_3);
        }
        if ((bVar5 >> 4 & 1) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,", ack %u",uVar33);
        }
        (**(code **)(param_1 + 0x98))(param_1,", win %d",CONCAT11(uVar4,uVar6));
        if ((bVar5 >> 5 & 1) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,", urg %d",CONCAT11(uVar7,uVar8));
        }
        if (0x14 < uVar43) {
          local_78 = (uint *)(param_2 + 0x14);
          uVar43 = uVar43 - 0x14;
          (**(code **)(param_1 + 0x98))(param_1,", options [");
          local_50 = 0;
LAB_00464c60:
          if ((*(long *)(param_1 + 0x80) == 0) ||
             (puVar28 = (uint *)(*(long *)(param_1 + 0x80) + -1), puVar28 < local_78))
          goto LAB_004659f0;
          bVar11 = (byte)*local_78;
          puVar41 = (uint *)((long)local_78 + 1);
          if (bVar11 < 2) {
            uVar44 = 1;
LAB_00464ca8:
            pcVar40 = *(code **)(param_1 + 0x98);
            uVar43 = uVar43 - 1;
            uVar23 = FUN_0046c6ac(&DAT_004a7dc0,"unknown-%u",bVar11);
            (*pcVar40)(param_1,&DAT_00494094,uVar23);
            uVar39 = (uint)bVar11;
            if (bVar11 == 8) {
              if (uVar43 < 8) goto LAB_00465590;
              if ((7 < *(ulong *)(param_1 + 0x80)) &&
                 (puVar41 <= (uint *)(*(ulong *)(param_1 + 0x80) - 8))) {
                uVar38 = 8;
                uVar33 = (puVar41[1] & 0xff00ff00) >> 8 | (puVar41[1] & 0xff00ff) << 8;
                uVar12 = (*puVar41 & 0xff00ff00) >> 8 | (*puVar41 & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1," val %u ecr %u",uVar12 >> 0x10 | uVar12 << 0x10,
                           uVar33 >> 0x10 | uVar33 << 0x10);
                goto LAB_00465134;
              }
              goto LAB_004659f0;
            }
            if (bVar11 < 9) {
              pcVar40 = *(code **)(param_1 + 0x98);
              if (bVar11 == 3) {
                if (uVar43 == 0) goto LAB_00465590;
                if ((*(long *)(param_1 + 0x80) == 0) ||
                   ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar41)) goto LAB_004659f0;
                uVar38 = 1;
                (*pcVar40)(param_1," %u",(char)*puVar41);
              }
              else if (bVar11 < 4) {
                if (1 < uVar39) {
                  if (uVar43 < 2) goto LAB_00465590;
                  if ((1 < *(ulong *)(param_1 + 0x80)) &&
                     (puVar41 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
                    uVar33 = (uint)CONCAT11((char)*puVar41,*(undefined1 *)((long)puVar41 + 1));
                    goto LAB_004650f0;
                  }
                  goto LAB_004659f0;
                }
LAB_00464d00:
                uVar38 = 0;
              }
              else if (bVar11 == 5) {
                uVar33 = uVar44 - 2;
                uVar38 = (ulong)uVar33;
                if ((uVar33 & 7) == 0) {
                  local_78._0_4_ = uVar33 & 7;
                  (*pcVar40)(param_1," %d ",uVar33 >> 3);
                  uVar37 = 4;
                  while ((uint)local_78 < uVar33) {
                    if (uVar43 < (uint)uVar37) goto LAB_00465590;
                    uVar29 = *(ulong *)(param_1 + 0x80);
                    if ((uVar29 < uVar37) || ((uint *)(uVar29 - uVar37) < puVar41))
                    goto LAB_004659f0;
                    uVar1 = (ulong)(uint)local_78;
                    local_78._0_4_ = (uint)local_78 + 8;
                    uVar12 = (*(uint *)((long)puVar41 + uVar1) & 0xff00ff00) >> 8 |
                             (*(uint *)((long)puVar41 + uVar1) & 0xff00ff) << 8;
                    if (uVar43 < (uint)local_78) goto LAB_00465590;
                    if ((uVar29 < uVar37 + 4) || ((uint *)(uVar29 - (uVar37 + 4)) < puVar41))
                    goto LAB_004659f0;
                    uVar13 = (*(uint *)((long)puVar41 + uVar37) & 0xff00ff00) >> 8 |
                             (*(uint *)((long)puVar41 + uVar37) & 0xff00ff) << 8;
                    if (bVar17) {
                      iVar22 = iVar21;
                    }
                    else {
                      iVar22 = iVar3;
                    }
                    (**(code **)(param_1 + 0x98))
                              (param_1,"{%u:%u}",(uVar12 >> 0x10 | uVar12 << 0x10) - iVar22,
                               (uVar13 >> 0x10 | uVar13 << 0x10) - iVar22);
                    uVar37 = uVar37 + 8;
                  }
                }
                else {
                  pcVar31 = " invalid sack";
LAB_00465278:
                  (*pcVar40)(param_1,pcVar31);
                }
              }
              else {
                if (bVar11 < 6) goto LAB_00464d00;
LAB_00464f0c:
                if (uVar43 < 4) goto LAB_00465590;
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar41)) goto LAB_004659f0;
                uVar38 = 4;
                uVar33 = (*puVar41 & 0xff00ff00) >> 8 | (*puVar41 & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %u",uVar33 >> 0x10 | uVar33 << 0x10);
              }
LAB_00465134:
              local_78 = (uint *)((long)puVar41 + uVar38);
              iVar22 = (int)uVar38;
              uVar43 = uVar43 - iVar22;
              if (1 < uVar39) {
                iVar22 = iVar22 + 1;
              }
              if (iVar22 + 1U != uVar44) {
                (**(code **)(param_1 + 0x98))(param_1,"[len %d]",uVar44);
              }
              if ((uVar39 == 0) || (uVar43 == 0)) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
                goto LAB_0046518c;
              }
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de1,0x2c);
              local_50 = 0x2c;
              goto LAB_00464c60;
            }
            if (bVar11 == 0x1c) {
              if (1 < uVar43) {
                if ((1 < *(ulong *)(param_1 + 0x80)) &&
                   (puVar41 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
                  bVar11 = *(byte *)((long)puVar41 + 1);
                  uVar16 = CONCAT11((char)*puVar41,bVar11);
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e300,uVar16);
                  uVar33 = (uint)(uVar16 >> 1);
                  if ((bVar11 & 1) != 0) {
                    uVar33 = uVar33 * 0x3c;
                  }
                  pcVar40 = *(code **)(param_1 + 0x98);
LAB_004650f0:
                  (*pcVar40)(param_1," %u",uVar33);
LAB_00465028:
                  uVar38 = 2;
                  goto LAB_00465134;
                }
                goto LAB_004659f0;
              }
            }
            else if (bVar11 < 0x1d) {
              if (uVar39 != 0x13) {
                if (uVar39 < 0x14) {
                  if (uVar39 - 0xb < 3) goto LAB_00464f0c;
                }
                else if (uVar39 == 0x14) {
                  if (uVar43 < 2) goto LAB_00465590;
                  if ((1 < *(ulong *)(param_1 + 0x80)) &&
                     (puVar41 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
                    (**(code **)(param_1 + 0x98))
                              (param_1," cap %02x id %u",(char)*puVar41,
                               *(undefined1 *)((long)puVar41 + 1));
                    goto LAB_00465028;
                  }
                  goto LAB_004659f0;
                }
LAB_00464f78:
                uVar33 = uVar44 - 2;
                uVar38 = (ulong)uVar33;
                if (uVar33 != 0) {
                  (**(code **)(param_1 + 0x98))(param_1," 0x");
                  lVar35 = 0;
                  while( true ) {
                    if (uVar33 <= (uint)lVar35) break;
                    uVar12 = (uint)lVar35 + 1;
                    if (uVar43 < uVar12) goto LAB_00465590;
                    if ((*(ulong *)(param_1 + 0x80) < (ulong)uVar12) ||
                       ((uint *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar12) < puVar41))
                    goto LAB_004659f0;
                    (**(code **)(param_1 + 0x98))
                              (param_1,&DAT_0048d033,*(undefined1 *)((long)puVar41 + lVar35));
                    lVar35 = lVar35 + 1;
                  }
                }
                goto LAB_00465134;
              }
              if (0xf < uVar43) {
                if ((0xf < *(ulong *)(param_1 + 0x80)) &&
                   (puVar41 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x10))) {
                  lVar35 = 0;
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
                  do {
                    puVar42 = (undefined1 *)((long)puVar41 + lVar35);
                    lVar35 = lVar35 + 1;
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*puVar42);
                  } while (lVar35 != 0x10);
                  uVar38 = 0x10;
                  goto LAB_00465134;
                }
                goto LAB_004659f0;
              }
            }
            else {
              uVar33 = uVar44 - 2;
              uVar38 = (ulong)uVar33;
              if (bVar11 == 0x1e) {
                if (uVar33 <= uVar43) {
                  if ((*(ulong *)(param_1 + 0x80) < uVar38) ||
                     ((uint *)(*(ulong *)(param_1 + 0x80) - uVar38) < puVar41)) goto LAB_004659f0;
                  iVar22 = FUN_004497d0(param_1,(long)puVar41 + -2,uVar44,bVar5);
                  if (iVar22 != 0) goto LAB_00465134;
                }
              }
              else {
                pcVar40 = *(code **)(param_1 + 0x98);
                if (bVar11 < 0x1e) {
                  if (uVar33 < 2) {
                    pcVar31 = " invalid";
                    goto LAB_00465278;
                  }
                  if (uVar43 != 0) {
                    if ((*(long *)(param_1 + 0x80) == 0) ||
                       ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar41)) goto LAB_004659f0;
                    (*pcVar40)(param_1," keyid %u",(char)*puVar41);
                    if (uVar43 != 1) {
                      if ((1 < *(ulong *)(param_1 + 0x80)) &&
                         (puVar41 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
                        (**(code **)(param_1 + 0x98))
                                  (param_1," rnextkeyid %u",*(undefined1 *)((long)puVar41 + 1));
                        if (uVar33 != 2) {
                          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a7ffe);
                          uVar37 = 2;
                          do {
                            if (uVar43 < (int)uVar37 + 1U) goto LAB_00465590;
                            uVar29 = uVar37 + 1;
                            if ((*(ulong *)(param_1 + 0x80) < uVar29) ||
                               ((uint *)(*(ulong *)(param_1 + 0x80) - uVar29) < puVar41))
                            goto LAB_004659f0;
                            (**(code **)(param_1 + 0x98))
                                      (param_1,&DAT_0048d033,*(undefined1 *)((long)puVar41 + uVar37)
                                      );
                            uVar37 = uVar29;
                          } while ((uint)uVar29 < uVar33);
                        }
                        goto LAB_00465134;
                      }
                      goto LAB_004659f0;
                    }
                  }
                }
                else if (uVar39 == 0x22) {
                  if (uVar33 <= uVar43) {
                    if ((uVar38 <= *(ulong *)(param_1 + 0x80)) &&
                       (puVar41 <= (uint *)(*(ulong *)(param_1 + 0x80) - uVar38))) {
                      (*pcVar40)(param_1,&DAT_004809a6);
                      uVar23 = 0;
                      puVar28 = puVar41;
LAB_00465608:
                      FUN_0040d624(param_1,puVar28,uVar33,uVar23);
                      goto LAB_00465134;
                    }
                    goto LAB_004659f0;
                  }
                }
                else {
                  if (uVar39 != 0xfe) goto LAB_00464f78;
                  if (uVar43 < uVar33) goto LAB_00465590;
                  if ((*(ulong *)(param_1 + 0x80) < uVar38) ||
                     ((uint *)(*(ulong *)(param_1 + 0x80) - uVar38) < puVar41)) goto LAB_004659f0;
                  if (1 < uVar33) {
                    uVar4 = *(undefined1 *)((long)puVar41 + 1);
                    uVar33 = *puVar41;
                    (*pcVar40)(param_1,"-");
                    if (CONCAT11((char)uVar33,uVar4) != -0x677) {
                      (**(code **)(param_1 + 0x98))(param_1,&DAT_004957ad);
                      goto LAB_00465134;
                    }
                    uVar23 = 1;
                    uVar33 = uVar44 - 4;
                    puVar28 = (uint *)((long)puVar41 + 2);
                    goto LAB_00465608;
                  }
                }
              }
            }
          }
          else {
            if (puVar28 < puVar41) goto LAB_004659f0;
            bVar10 = *(byte *)((long)local_78 + 1);
            uVar44 = (uint)bVar10;
            puVar41 = (uint *)((long)local_78 + 2);
            if (1 < bVar10 && bVar10 <= uVar43) {
              uVar43 = uVar43 - 1;
              goto LAB_00464ca8;
            }
          }
LAB_00465590:
          pcVar40 = *(code **)(param_1 + 0x98);
          pcVar31 = "[bad opt]";
          goto LAB_0046559c;
        }
LAB_0046518c:
        (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
        if (param_3 == 0) {
          return;
        }
        lVar35 = (ulong)((byte)param_2[0xc] >> 4) * 4;
        puVar42 = param_2 + lVar35;
        if (((bVar5 >> 2 & 1) == 0) || (*(int *)(param_1 + 0x28) == 0)) {
          iVar21 = *(int *)(param_1 + 0x70);
          if (iVar21 == 0) {
            if (uVar14 == 0x17 || uVar15 == 0x17) {
              FUN_00465ebc(param_1,puVar42,param_3);
              return;
            }
            if (uVar14 == 0x19 || uVar15 == 0x19) {
              (**(code **)(param_1 + 0x98))(param_1,": ");
              FUN_0046221c(param_1,puVar42,param_3);
              return;
            }
            if (uVar14 == 0xb3 || uVar15 == 0xb3) {
              FUN_0041f1fc(param_1,puVar42,param_3);
              return;
            }
            if (uVar14 == 0x6bb || uVar15 == 0x6bb) {
              FUN_0045aa98(param_1,puVar42);
              return;
            }
            if (uVar14 != 0x18eb && uVar15 != 0x18eb) {
              if (uVar14 == 0x2830 || uVar15 == 0x2830) {
                FUN_0041b81c(param_1,puVar42,param_3);
                return;
              }
              if ((uVar14 == 0x19e9 || uVar15 == 0x19e9) || (uVar14 == 0x19fd || uVar15 == 0x19fd))
              {
                FUN_00451f0c(param_1,puVar42,param_3);
                return;
              }
              if (uVar14 == 0x15 || uVar15 == 0x15) {
                (**(code **)(param_1 + 0x98))(param_1,": ");
                FUN_0042dc08(param_1,puVar42,param_3);
                return;
              }
              if ((uVar14 == 0x50 || uVar15 == 0x50) || (uVar14 == 0x1f90 || uVar15 == 0x1f90)) {
                (**(code **)(param_1 + 0x98))(param_1,": ");
                FUN_004302d8(param_1,puVar42,param_3);
                return;
              }
              if ((uVar14 == 0x22a || uVar15 == 0x22a) || (uVar14 == 0x216a || uVar15 == 0x216a)) {
                (**(code **)(param_1 + 0x98))(param_1,": ");
                FUN_0045e5f4(param_1,puVar42,param_3);
                return;
              }
              if ((2 < param_3) && (uVar14 == 0x35 || uVar15 == 0x35)) {
                FUN_00427850(param_1,puVar42 + 2,param_3 - 2,0);
                return;
              }
              if (uVar14 == 0x27f || uVar15 == 0x27f) {
                FUN_00449864(param_1,puVar42,param_3);
                return;
              }
              if (uVar14 == 0x143 || uVar15 == 0x143) {
                FUN_0045dcd4(param_1,puVar42,param_3);
                return;
              }
              if (uVar14 == 0x286 || uVar15 == 0x286) {
                FUN_00440b58(param_1,puVar42,param_3);
                return;
              }
              if (!(uVar14 != 0x801 && uVar15 != 0x801)) {
                if (param_3 < 4) {
                  return;
                }
                if (*(ulong *)(param_1 + 0x80) < 4) {
                  return;
                }
                puVar32 = (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4);
                if (puVar32 < puVar42) {
                  return;
                }
                uVar43 = (*(uint *)(param_2 + lVar35) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + lVar35) & 0xff00ff) << 8;
                uVar43 = uVar43 >> 0x10 | (uVar43 & 0x7fff) << 0x10;
                uVar44 = param_3 - 4;
                if (uVar43 < param_3 - 4) {
                  uVar44 = uVar43;
                }
                if (puVar32 < puVar42 + 8) {
                  return;
                }
                uVar43 = (uint)(byte)puVar42[9] << 0x10 | (uint)(byte)puVar42[8] << 0x18 |
                         (uint)(*(ushort *)(puVar42 + 10) >> 8) |
                         (*(ushort *)(puVar42 + 10) & 0xff00ff) << 8;
                if (uVar43 == 0 && uVar15 == 0x801) {
                  uVar43 = (*(uint *)(puVar42 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(puVar42 + 4) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1,": NFS request xid %u ",uVar43 >> 0x10 | uVar43 << 0x10);
                  FUN_0044baec(param_1,puVar42 + 4,uVar44,param_4);
                  return;
                }
                if (!(uVar14 != 0x801 || uVar43 != 1)) {
                  uVar43 = (*(uint *)(puVar42 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(puVar42 + 4) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1,": NFS reply xid %u ",uVar43 >> 0x10 | uVar43 << 0x10);
                  FUN_0044ac6c(param_1,puVar42 + 4,uVar44,param_4);
                  return;
                }
                return;
              }
              return;
            }
          }
          else {
            if (iVar21 == 0xc) {
              FUN_0046b53c(param_1,puVar42,param_3);
              return;
            }
            if (iVar21 != 0x11) {
              return;
            }
          }
          FUN_0045cde4(param_1,puVar42,param_3);
          return;
        }
        if (*(ulong *)(param_1 + 0x80) < (ulong)param_3) {
          pcVar31 = " [!RST";
        }
        else {
          pcVar31 = " [!RST";
          if (puVar42 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - (ulong)param_3)) {
            pcVar31 = " [RST";
          }
        }
        (**(code **)(param_1 + 0x98))(param_1,pcVar31);
        if (0x1e < param_3) {
          param_3 = 0x1e;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00471b8a);
        }
        puVar32 = puVar42 + param_3;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
        for (; (puVar32 != puVar42 && (puVar42 < *(undefined1 **)(param_1 + 0x80)));
            puVar42 = puVar42 + 1) {
          FUN_0046c9c0(param_1,*puVar42);
        }
        pcVar40 = *(code **)(param_1 + 0x98);
        puVar30 = &DAT_00480717;
        goto LAB_00465258;
      }
    }
    else {
      (*pcVar40)(param_1,"tcp %d",param_3 + uVar44 * -4);
      if (uVar43 <= param_3) {
        return;
      }
    }
    (**(code **)(param_1 + 0x98))(param_1," [bad hdr length %u - too long, > %u]",uVar43,uVar38);
  }
  return;
}

