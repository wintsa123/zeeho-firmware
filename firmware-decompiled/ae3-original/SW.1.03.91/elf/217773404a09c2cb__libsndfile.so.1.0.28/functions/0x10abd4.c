// 功能：功能未能确认；可见对 calloc、strncpy 的调用。
// rea decompile_all
// name: FUN_0010abd4
// address: 0x10abd4
// body: available
// range: 0x10abd4-0x10c6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010abd4(long param_1,uint *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  short sVar6;
  bool bVar7;
  ushort uVar8;
  float fVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  uint *__ptr;
  void *pvVar19;
  undefined2 *puVar20;
  uint uVar21;
  char *pcVar22;
  uint *puVar23;
  long lVar24;
  short *psVar25;
  uint *puVar26;
  short *psVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  long *plVar31;
  ulong uVar32;
  size_t __size;
  int iVar33;
  int local_4024;
  ushort local_401a;
  uint local_4018;
  uint local_4014;
  ushort local_4010 [2];
  float local_400c;
  uint local_4008;
  uint local_4004;
  byte local_4000 [8191];
  undefined1 local_2001;
  undefined4 local_2000;
  undefined4 local_1ffc;
  ushort local_1ff8;
  ushort local_1ff6;
  undefined2 local_1ff4;
  ushort local_1ff2;
  short local_1ff0 [4088];
  
  local_4018 = 0;
  if (0xffffffff < *(long *)(param_1 + 0x3018)) {
    FUN_0012b2d0(param_1,"Warning : filelength > 0xffffffff. This is bad!!!!\n");
  }
  plVar31 = *(long **)(param_1 + 0x3078);
  if (plVar31 == (long *)0x0) {
    return 0x1e;
  }
  *plVar31 = 0;
  plVar31[1] = 0;
  FUN_0012c820(param_1,&DAT_001427ff,0);
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  iVar33 = 0;
  uVar30 = 0;
  uVar32 = 0;
  local_4024 = 0;
  do {
    iVar14 = (int)uVar32;
    uVar12 = local_4018 & 1;
    local_4018 = 0;
    local_4014 = 0;
    FUN_0012c820(param_1,&DAT_001428c7,uVar12,&local_4014,&local_4018);
    uVar12 = local_4014;
    if (local_4014 == 0) {
      uVar17 = FUN_0012ea78(param_1);
      FUN_0012b2d0(param_1,"Have 0 marker at position %D (0x%x).\n",uVar17,uVar17);
      goto LAB_0010acc0;
    }
    uVar16 = (uint)uVar30;
    if ((*(int *)(param_1 + 0x121c) == 0x30) && (uVar16 >> 5 != 0)) {
      return 0x5b;
    }
    uVar17 = FUN_0012ea78(param_1);
    FUN_00140018(param_1 + 0x3180,uVar12,uVar17,local_4018);
    uVar4 = local_4014;
    uVar12 = local_4018;
    if (local_4014 == 0x4c505041) {
      if (local_4018 == 0) goto LAB_0010b340;
      if (local_4018 < 0x1fff) {
        if (3 < local_4018) {
          FUN_0012c820(param_1,&DAT_00142763,&local_2000,local_4000,
                       (local_4018 + 1 & 0xfffffffe) - 4);
          lVar29 = 0;
          local_4000[local_4018] = 0;
          do {
            if ((int)local_4018 <= (int)lVar29) goto LAB_0010bce4;
            pbVar1 = local_4000 + lVar29;
            pbVar3 = local_4000 + lVar29;
            lVar29 = lVar29 + 1;
          } while (*pbVar1 - 0x20 < 0x5f);
          *pbVar3 = 0;
LAB_0010bce4:
          FUN_0012b2d0(param_1," %M : %d\n  AppSig : %M\n  Name   : %s\n",local_4014,
                       (ulong)local_4018,local_2000,local_4000);
          uVar17 = 3;
          goto LAB_0010ba94;
        }
        pcVar22 = " %M : %d (too small, skipping)\n";
      }
      else {
        pcVar22 = " %M : %u (too big, skipping)\n";
      }
      FUN_0012b2d0(param_1,pcVar22);
      uVar12 = local_4018 + 1 & 0xfffffffe;
LAB_0010bb70:
      FUN_0012c820(param_1,&DAT_00142dbd,uVar12);
LAB_0010b340:
      bVar7 = false;
    }
    else {
      if (local_4014 < 0x4c505042) {
        if (local_4014 == 0x454d414e) {
          if (local_4018 != 0) {
            if (0x1ffd < local_4018) goto LAB_0010adfc;
            FUN_0012c820(param_1,&DAT_00147184,local_4000,local_4018 + 1 & 0xfffffffe);
            local_4000[local_4018] = 0;
            FUN_0012b2d0(param_1," %M : %s\n",local_4014,local_4000);
            uVar17 = 1;
            goto LAB_0010ba94;
          }
        }
        else if (local_4014 < 0x454d414f) {
          if (local_4014 == 0x21584653) {
LAB_0010b160:
            pcVar22 = " %M : %d\n";
LAB_0010b16c:
            FUN_0012b2d0(param_1,pcVar22,local_4014,local_4018);
LAB_0010bde4:
            uVar12 = local_4018;
            goto LAB_0010bb70;
          }
          if (local_4014 == 0x444e5353) {
            if ((uVar16 & 0xc) == 4) {
              FUN_0012b2d0(param_1,"*** Valid AIFC files should have an FVER chunk.\n");
            }
            lVar29 = FUN_0012ea78(param_1);
            uVar12 = local_4018;
            plVar31[1] = lVar29 + -8;
            FUN_0012c820(param_1,&DAT_0014277a,&local_4008,&local_4004);
            *(ulong *)(param_1 + 0x3038) = (ulong)uVar12 - 8;
            lVar29 = FUN_0012ea78(param_1);
            *(long *)(param_1 + 0x3030) = lVar29;
            lVar29 = *(long *)(param_1 + 0x3018) - lVar29;
            if ((lVar29 < *(long *)(param_1 + 0x3038)) || (*(long *)(param_1 + 0x3038) < 0)) {
              FUN_0012b2d0(param_1," SSND : %u (should be %D)\n",uVar12,lVar29 + 8);
              *(long *)(param_1 + 0x3038) =
                   *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
            }
            else {
              FUN_0012b2d0(param_1," SSND : %u\n",uVar12);
            }
            if ((local_4008 == 0) ||
               (*(long *)(param_1 + 0x3030) + (ulong)local_4008 == (ulong)local_4004)) {
              FUN_0012b2d0(param_1,"  Offset     : %u\n");
              pcVar22 = "  Block Size : %u\n";
            }
            else {
              FUN_0012b2d0(param_1,"  Offset     : %u\n");
              pcVar22 = "  Block Size : %u ???\n";
            }
            FUN_0012b2d0(param_1,pcVar22,local_4004);
            *(ulong *)(param_1 + 0x3030) = *(long *)(param_1 + 0x3030) + (ulong)local_4008;
            *(ulong *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3038) - (ulong)local_4008;
            lVar29 = *(long *)(param_1 + 0x3038) + *(long *)(param_1 + 0x3030);
            if (lVar29 < *(long *)(param_1 + 0x3018)) {
              *(long *)(param_1 + 0x3040) = lVar29;
            }
            uVar30 = (ulong)(uVar16 | 0x20);
            bVar7 = false;
            if (*(int *)(param_1 + 0x2fd0) == 0) goto LAB_0010ae70;
            FUN_0012eaf4(param_1,lVar29,0);
          }
          else {
            if (local_4014 != 0x20296328) goto LAB_0010ae34;
            if (local_4018 != 0) {
              if (0x1fff < local_4018) goto LAB_0010adfc;
              FUN_0012c820(param_1,&DAT_00147184,local_4000,local_4018 + 1 & 0xfffffffe);
              local_4000[local_4018] = 0;
              FUN_0012d628(local_4000);
              FUN_0012b2d0(param_1," %M : %s\n",local_4014,local_4000);
              uVar17 = 2;
              goto LAB_0010ba94;
            }
          }
        }
        else if (local_4014 == 0x48545541) {
          if (local_4018 != 0) {
            if (0x1ffe < local_4018) goto LAB_0010adfc;
            FUN_0012c820(param_1,&DAT_00147184,local_4000,local_4018 + 1 & 0xfffffffe);
            local_4000[local_4018] = 0;
            FUN_0012b2d0(param_1," %M : %s\n",local_4014,local_4000);
            uVar17 = 4;
            goto LAB_0010ba94;
          }
        }
        else if (local_4014 < 0x48545542) {
          if (local_4014 != 0x454e4f4e) goto LAB_0010ae34;
          local_4018 = (local_4018 >> 0x18) - 3;
          FUN_0012b2d0(param_1,&DAT_00142cac);
          FUN_0012c820(param_1,&DAT_00142dbd,(long)(int)local_4018);
        }
        else {
          if (local_4014 != 0x4b414550) {
            if (local_4014 == 0x4b52414d) {
              FUN_0012b2d0(param_1,&DAT_00142cac,0x4b52414d,local_4018);
              local_400c = (float)((uint)local_400c & 0xffff0000);
              uVar12 = FUN_0012c820(param_1,&DAT_0014348e,&local_400c);
              fVar9 = local_400c;
              uVar8 = local_400c._0_2_;
              uVar32 = (ulong)local_400c._0_2_;
              FUN_0012b2d0(param_1,"  Count : %u\n",uVar32);
              if (plVar31[3] != 0) {
                FUN_0012b2d0(param_1,"*** Second MARK chunk found. Throwing away the first.\n");
                free((void *)plVar31[3]);
              }
              pvVar19 = calloc(uVar32,8);
              plVar31[3] = (long)pvVar19;
              if (pvVar19 == (void *)0x0) {
                return 0x11;
              }
              if (uVar8 < 0x3e9) {
                lVar29 = FUN_0012d534(uVar32);
                *(long *)(param_1 + 0x2fe8) = lVar29;
                if (lVar29 == 0) {
                  return 0x11;
                }
                local_400c = (float)((uint)local_400c & 0xffff0000);
                for (; (((uint)local_400c & 0xffff) < ((uint)fVar9 & 0xffff) &&
                       (uVar12 < local_4018)); uVar12 = uVar12 + iVar15 + iVar14) {
                  iVar14 = FUN_0012c820(param_1,&DAT_00142ea6,local_4010,&local_2000,&local_401a);
                  FUN_0012b2d0(param_1,"   Mark ID  : %u\n   Position : %u\n",local_4010[0],
                               local_2000);
                  lVar24 = *(long *)(param_1 + 0x2fe8);
                  lVar29 = lVar24 + (ulong)local_400c._0_2_ * 0x118;
                  *(uint *)(lVar29 + 4) = (uint)local_4010[0];
                  *(undefined4 *)(lVar29 + 0x10) = 0;
                  *(undefined8 *)(lVar29 + 8) = 0x6174616400000000;
                  lVar24 = lVar24 + (ulong)local_400c._0_2_ * 0x118;
                  *(undefined4 *)(lVar24 + 0x14) = 0;
                  *(uint *)(lVar24 + 0x18) = local_2000;
                  uVar16 = (uint)(byte)local_401a;
                  if ((local_401a & 1) == 0) {
                    uVar16 = uVar16 + 1;
                  }
                  iVar15 = FUN_0012c820(param_1,&DAT_00147184,local_4000,uVar16);
                  local_4000[uVar16] = 0;
                  FUN_0012b2d0(param_1,"   Name     : %s\n",local_4000);
                  pcVar22 = strncpy((char *)(*(long *)(param_1 + 0x2fe8) +
                                            (ulong)local_400c._0_2_ * 0x118 + 0x1c),
                                    (char *)local_4000,0xff);
                  pcVar22[0xff] = '\0';
                  lVar29 = plVar31[3];
                  *(ushort *)(lVar29 + (ulong)local_400c._0_2_ * 8) = local_4010[0];
                  *(uint *)(lVar29 + (ulong)local_400c._0_2_ * 8 + 4) = local_2000;
                  local_400c = (float)CONCAT22(local_400c._2_2_,local_400c._0_2_ + 1);
                }
                iVar33 = iVar33 + 1;
              }
              else {
                FUN_0012b2d0(param_1,"  More than 1000 markers, skipping!\n");
              }
              uVar12 = local_4018 - uVar12;
              goto LAB_0010bb70;
            }
            goto LAB_0010ae34;
          }
          if ((uVar16 & 0x13) != 0x13) {
            return 0x57;
          }
          FUN_0012b2d0(param_1,"%M : %d\n",0x4b414550,local_4018);
          lVar29 = (long)*(int *)(param_1 + 0x2fc4) + 1;
          if (lVar29 * 8 != (ulong)local_4018) {
            FUN_0012c820(param_1,&DAT_00142dbd);
            FUN_0012b2d0(param_1,"*** File PEAK chunk too big.\n");
            return 0x44;
          }
          pvVar19 = calloc(1,lVar29 * 0x10);
          *(void **)(param_1 + 0x2fe0) = pvVar19;
          if (pvVar19 == (void *)0x0) {
            return 0x11;
          }
          FUN_0012c820(param_1,&DAT_0014277a,(long)pvVar19 + 4,(long)pvVar19 + 8);
          if (*(int *)(*(long *)(param_1 + 0x2fe0) + 4) == 1) {
            pcVar22 = "  version    : %d\n";
          }
          else {
            pcVar22 = "  version    : %d *** (should be version 1)\n";
          }
          FUN_0012b2d0(param_1,pcVar22);
          FUN_0012b2d0(param_1,"  time stamp : %d\n",
                       *(undefined4 *)(*(long *)(param_1 + 0x2fe0) + 8));
          FUN_0012b2d0(param_1,"    Ch   Position       Value\n");
          for (iVar14 = 0; iVar14 < *(int *)(param_1 + 0x2fc4); iVar14 = iVar14 + 1) {
            FUN_0012c820(param_1,&DAT_00142ae8,&local_400c,&local_2000);
            lVar29 = *(long *)(param_1 + 0x2fe0) + (long)iVar14 * 0x10;
            *(double *)(lVar29 + 0x10) = (double)local_400c;
            *(ulong *)(lVar29 + 0x18) = (ulong)local_2000;
            __snprintf_chk(local_4000,0x2000,1,0x2000,"    %2d   %-12ld   %g\n",iVar14);
            local_2001 = 0;
            FUN_0012b2d0(param_1,&DAT_0014bb4f,local_4000);
          }
          **(int **)(param_1 + 0x2fe0) = (int)(uVar30 >> 5) + 0x2a;
        }
        goto LAB_0010b340;
      }
      if (local_4014 == 0x4f4e4e41) {
        if (local_4018 != 0) {
          if (0x1ffd < local_4018) {
LAB_0010adfc:
            FUN_0012b2d0(param_1," %M : %d (too big)\n");
            return 0x1e;
          }
          FUN_0012c820(param_1,&DAT_00147184,local_4000,local_4018 + 1 & 0xfffffffe);
          local_4000[local_4018] = 0;
          FUN_0012b2d0(param_1," %M : %s\n",local_4014,local_4000);
          uVar17 = 5;
LAB_0010ba94:
          FUN_0013d690(param_1,uVar17,local_4000);
          local_4018 = local_4018 + 1 & 0xfffffffe;
        }
        goto LAB_0010b340;
      }
      if (local_4014 < 0x4f4e4e42) {
        if (local_4014 != 0x4d524f46) {
          if (local_4014 == 0x4e414843) {
            if (local_4018 < 0xc) {
              pcVar22 = " %M : %d (should be >= 12)\n";
              goto LAB_0010b16c;
            }
            FUN_0012b2d0(param_1,&DAT_00142cac);
            uVar12 = local_4018;
            uVar16 = FUN_0012c820(param_1,&DAT_00144336,&local_2000,local_4010,&local_400c);
            lVar29 = FUN_00140510(local_2000);
            if (lVar29 != 0) {
              FUN_0012b2d0(param_1,"  Tag    : %x\n",local_2000);
              FUN_0012b2d0(param_1,"  Layout : %s\n",*(undefined8 *)(lVar29 + 0x10));
              if (uVar16 < uVar12) {
                FUN_0012c820(param_1,&DAT_00142dbd,uVar12 - uVar16);
              }
              if (*(long *)(lVar29 + 8) != 0) {
                iVar14 = *(int *)(param_1 + 0x2fc4);
                free(*(void **)(param_1 + 0x3010));
                __size = (long)iVar14 << 2;
                pvVar19 = malloc(__size);
                *(void **)(param_1 + 0x3010) = pvVar19;
                if (pvVar19 == (void *)0x0) {
                  return 0x11;
                }
                memcpy(pvVar19,*(void **)(lVar29 + 8),__size);
              }
            }
            goto LAB_0010b340;
          }
          if (local_4014 != 0x4d4d4f43) goto LAB_0010ae34;
          lVar29 = FUN_0012ea78(param_1);
          *plVar31 = lVar29 + -8;
          local_4018 = local_4018 + 1 & 0xfffffffe;
          *param_2 = local_4018;
          local_2000 = local_2000 & 0xffffff00;
          FUN_0012c820(param_1,"E242b",param_2 + 1,param_2 + 2,param_2 + 3,(long)param_2 + 0xe,10);
          uVar12 = *param_2;
          if ((uVar12 < 0x10001) || ((uVar12 & 0xffff) != 0)) {
            FUN_0012b2d0(param_1," COMM : %d\n");
          }
          else {
            FUN_0012b2d0(param_1," COMM : %d (0x%x) *** should be ",uVar12,uVar12);
            uVar12 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
            uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
            *param_2 = uVar12;
            FUN_0012b2d0(param_1,"%d (0x%x)\n",uVar12);
          }
          uVar12 = *param_2;
          if (uVar12 == 0x12) {
            param_2[6] = 0x454e4f4e;
          }
          else if (uVar12 == 0x16) {
            FUN_0012c820(param_1,&DAT_00142789,param_2 + 6);
          }
          else if (0x17 < uVar12) {
            FUN_0012c820(param_1,&DAT_0014295d,param_2 + 6,&local_400c);
            uVar30 = (ulong)(int)*param_2;
            if (0x2000 < uVar30) {
              uVar30 = 0x2000;
            }
            uVar12 = (uint)uVar30;
            *param_2 = uVar12;
            __memset_chk(&local_2000,0,uVar30);
            FUN_0012c820(param_1,&DAT_00147184,&local_2000,uVar12 - 0x17);
            *(undefined1 *)((long)&local_2000 + (ulong)(uVar12 - 0x16)) = 0;
          }
          bVar5 = *(byte *)((long)param_2 + 0xe);
          if ((char)bVar5 < '\0') {
            iVar14 = 0;
          }
          else if (bVar5 < 0x40) {
            iVar14 = 1;
          }
          else if (bVar5 == 0x40) {
            if (*(byte *)((long)param_2 + 0xf) < 0x1d) {
              iVar14 = (int)((uint)*(byte *)((long)param_2 + 0x11) << 0xf |
                             (uint)(byte)param_2[4] << 0x17 |
                            (uint)(*(byte *)((long)param_2 + 0x13) >> 1) |
                            (uint)*(byte *)((long)param_2 + 0x12) << 7) >>
                       (0x1d - *(byte *)((long)param_2 + 0xf) & 0x1f);
            }
            else {
              iVar14 = 800000000;
            }
          }
          else {
            iVar14 = 0x4000000;
          }
          FUN_0012b2d0(param_1,"  Sample Rate : %d\n",iVar14);
          if (param_2[2] == 0) {
            pcVar22 = "";
            if (0x68 < *(long *)(param_1 + 0x3018)) {
              pcVar22 = " (Should not be 0)";
            }
          }
          else {
            pcVar22 = "";
          }
          FUN_0012b2d0(param_1,"  Frames      : %u%s\n",param_2[2],pcVar22);
          if (0x3fe < (ushort)((short)param_2[1] - 1U)) {
            FUN_0012b2d0(param_1,"  Channels    : %d (should be >= 1 and < %d)\n",
                         (long)(short)param_2[1],0x400);
            return 0x23;
          }
          FUN_0012b2d0(param_1,"  Channels    : %d\n");
          uVar12 = param_2[6];
          if ((uVar12 == 0x32336c66 || uVar12 == 0x32334c46) && ((short)param_2[3] != 0x20)) {
            FUN_0012b2d0(param_1,"  Sample Size : %d (should be 32)\n");
            uVar10 = 0x20;
LAB_0010b46c:
            *(undefined2 *)(param_2 + 3) = uVar10;
          }
          else {
            if ((uVar12 == 0x34366c66 || uVar12 == 0x34364c46) && ((short)param_2[3] != 0x40)) {
              FUN_0012b2d0(param_1,"  Sample Size : %d (should be 64)\n");
              uVar10 = 0x40;
              goto LAB_0010b46c;
            }
            FUN_0012b2d0(param_1,"  Sample Size : %d\n");
          }
          uVar12 = FUN_0012d71c((long)(short)param_2[3]);
          *(ulong *)(param_1 + 0x2fb8) = (ulong)param_2[2];
          *(int *)(param_1 + 0x2fc4) = (int)(short)param_2[1];
          sVar6 = (short)param_2[3];
          *(int *)(param_1 + 0x2fc0) = iVar14;
          *(int *)(param_1 + 0x304c) = (sVar6 + 7) / 8;
          *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
          uVar4 = param_2[6];
          if (uVar4 == 0x34616d69) {
            uVar12 = 0x12;
            goto LAB_0010b584;
          }
          if (uVar4 < 0x34616d6a) {
            if (uVar4 == 0x32336c66) {
LAB_0010b580:
              uVar12 = 6;
            }
            else if (uVar4 < 0x32336c67) {
              if (uVar4 == 0x20776172) {
                uVar12 = 5;
              }
              else {
                if (0x20776172 < uVar4) {
                  if (uVar4 == 0x316e3234) goto LAB_0010b6e0;
                  if (uVar4 != 0x32334c46) goto LAB_0010b4f8;
                  goto LAB_0010b580;
                }
                if (uVar4 != 0x204d5347) goto LAB_0010b4f8;
                uVar12 = 0x20;
              }
            }
            else {
              if (uVar4 == 0x34326e69) {
LAB_0010b5b0:
                uVar21 = 0x20020000;
                goto LAB_0010b5b4;
              }
              if (uVar4 < 0x34326e6a) {
                uVar21 = 0x32336e69;
                goto LAB_0010b5a8;
              }
              if ((uVar4 != 0x34364c46) && (uVar4 != 0x34366c66)) goto LAB_0010b4f8;
              uVar12 = 7;
            }
LAB_0010b584:
            uVar12 = uVar12 | 0x20000;
          }
          else {
            if (uVar4 != 0x696e3332) {
              if (uVar4 < 0x696e3333) {
                if (uVar4 != 0x57414c41) {
                  if (0x57414c41 < uVar4) {
                    if (uVar4 == 0x57414c55) {
LAB_0010b6d8:
                      uVar12 = 0x10;
                    }
                    else {
                      if (uVar4 != 0x57565744) goto LAB_0010b4f8;
                      *(undefined4 *)(param_1 + 0x2fc8) = 0x20000;
                      if (sVar6 == 0x10) {
                        uVar12 = 0x41;
                      }
                      else {
                        if (sVar6 != 0x18) {
                          uVar12 = 0x20043;
                          if (sVar6 == 0xc) {
                            uVar12 = 0x20040;
                          }
                          goto LAB_0010b620;
                        }
                        uVar12 = 0x42;
                      }
                    }
                    goto LAB_0010b584;
                  }
                  if (uVar4 != 0x454e4f4e) goto LAB_0010b4f8;
                  uVar12 = uVar12 | 0x20000;
                  goto LAB_0010b620;
                }
              }
              else {
                if (uVar4 == 0x74776f73) goto LAB_0010b6e0;
                if (uVar4 < 0x74776f74) {
                  uVar21 = 0x736f7774;
LAB_0010b5a8:
                  if (uVar4 != uVar21) {
LAB_0010b4f8:
                    FUN_0012b2d0(param_1,"AIFC : Unimplemented format : %M\n");
                    return 0x12;
                  }
                  goto LAB_0010b5b0;
                }
                if (uVar4 != 0x77616c61) {
                  if (uVar4 != 0x77616c75) goto LAB_0010b4f8;
                  goto LAB_0010b6d8;
                }
              }
              uVar12 = 0x11;
              goto LAB_0010b584;
            }
LAB_0010b6e0:
            *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
            uVar21 = 0x10020000;
LAB_0010b5b4:
            uVar12 = uVar12 | uVar21;
          }
LAB_0010b620:
          *(uint *)(param_1 + 0x2fc8) = uVar12;
          if ((char)local_2000 == '\0') {
            FUN_0012b2d0(param_1,"  Encoding    : %M\n");
          }
          else {
            FUN_0012b2d0(param_1,"  Encoding    : %M => %s\n",uVar4,&local_2000);
          }
          uVar30 = (ulong)(uVar16 | 0x10);
          goto LAB_0010b340;
        }
        if (uVar16 == 0) {
          FUN_0012c820(param_1,&DAT_00147347,&local_4014);
          if ((local_4014 == 0x43464941) || (local_4014 == 0x46464941)) {
            uVar16 = 2;
            if (local_4014 == 0x43464941) {
              uVar16 = 6;
            }
            uVar30 = (ulong)(uVar16 | 1);
          }
          else {
            uVar30 = 1;
          }
          lVar29 = *(long *)(param_1 + 0x3018);
          if ((*(long *)(param_1 + 0x3020) < 1) || (lVar29 <= (long)(ulong)(uVar12 + 8))) {
            if (lVar29 - 8U == (ulong)uVar12) goto LAB_0010b2f0;
            local_4018 = (int)lVar29 - 8;
            FUN_0012b2d0(param_1,"FORM : %u (should be %u)\n %M\n",uVar12);
          }
          else {
            *(ulong *)(param_1 + 0x3018) = (ulong)(uVar12 + 8);
LAB_0010b2f0:
            FUN_0012b2d0(param_1,"FORM : %u\n %M\n",uVar12,local_4014);
          }
          local_4018 = 0;
          goto LAB_0010b340;
        }
        goto LAB_0010c614;
      }
      if (local_4014 == 0x544d4f43) {
        if (local_4018 != 0) {
          iVar14 = FUN_0012c820(param_1,&DAT_0014348e,&local_401a);
          uVar12 = uVar12 - iVar14;
          FUN_0012b2d0(param_1," %M : %d\n  count  : %d\n",local_4014,local_4018,local_401a);
          for (iVar14 = 0; iVar14 < (int)(uint)local_401a; iVar14 = iVar14 + 1) {
            iVar15 = FUN_0012c820(param_1,&DAT_00142bc4,&local_2000,local_4010,&local_400c);
            FUN_0012b2d0(param_1,"   time   : 0x%x\n   marker : %x\n   length : %d\n",local_2000,
                         local_4010[0],local_400c._0_2_);
            if (0x1fff < local_400c._0_2_) {
              FUN_0012b2d0(param_1,"\nError : string length (%d) too big.\n");
              return 0x1e;
            }
            iVar13 = FUN_0012c820(param_1,&DAT_00147184,local_4000,local_400c._0_2_);
            uVar12 = (uVar12 - iVar15) - iVar13;
            local_4000[local_400c._0_2_] = 0;
            FUN_0012b2d0(param_1,"   string : %s\n",local_4000);
          }
          if (uVar12 != 0) goto LAB_0010bb70;
        }
        goto LAB_0010b340;
      }
      if (0x544d4f43 < local_4014) {
        if (local_4014 != 0x54534e49) {
          if (local_4014 == 0x63736162) {
            FUN_0012b2d0(param_1," basc : %u\n",local_4018);
            uVar12 = local_4018;
            iVar15 = FUN_0012c820(param_1,&DAT_00142db6,&local_2000,&local_1ffc,&local_1ff8);
            iVar13 = FUN_0012c820(param_1,&DAT_00142d2f,&local_1ff6,&local_1ff4,&local_1ff2);
            iVar14 = FUN_0012c820(param_1,&DAT_00142dbb,local_1ff0,(long)(int)uVar12 + -0x14);
            iVar14 = iVar15 + iVar13 + iVar14;
            FUN_0012b2d0(param_1,"  Version ? : %u\n  Num Beats : %u\n  Root Note : 0x%x\n",
                         local_2000,local_1ffc,local_1ff8);
            switch(local_1ff6) {
            case 1:
              pcVar22 = "MINOR";
              break;
            case 2:
              pcVar22 = "MAJOR";
              break;
            case 3:
              pcVar22 = "NEITHER";
              break;
            case 4:
              pcVar22 = "BOTH";
              break;
            default:
              pcVar22 = "!!WRONG!!";
            }
            FUN_0012b2d0(param_1,"  ScaleType : 0x%x (%s)\n",local_1ff6,pcVar22);
            FUN_0012b2d0(param_1,"  Time Sig  : %d/%d\n",local_1ff4,local_1ff2);
            if (local_1ff0[0] == 0) {
              pcVar22 = "Loop";
            }
            else {
              pcVar22 = "One Shot";
              if (local_1ff0[0] != 1) {
                pcVar22 = "!!WRONG!!";
              }
            }
            FUN_0012b2d0(param_1,"  Loop Type : 0x%x (%s)\n",local_1ff0[0],pcVar22);
            puVar20 = calloc(1,0x2c);
            *(undefined2 **)(param_1 + 0x2ff0) = puVar20;
            if (puVar20 == (undefined2 *)0x0) {
              return 0x11;
            }
            *puVar20 = local_1ff4;
            lVar29 = *(long *)(param_1 + 0x2fb8);
            iVar15 = *(int *)(param_1 + 0x2fc0);
            puVar20[1] = local_1ff2;
            *(uint *)(puVar20 + 2) = (local_1ff0[0] != 1) + 800;
            *(uint *)(puVar20 + 4) = local_1ffc;
            *(uint *)(puVar20 + 8) = (uint)local_1ff8;
            *(float *)(puVar20 + 6) =
                 (float)((1.0 / (double)lVar29) * (double)iVar15 *
                         (((double)local_1ffc * 4.0) / (double)local_1ff2) * 60.0);
            if (iVar14 < (int)uVar12) {
              uVar12 = uVar12 - iVar14;
              goto LAB_0010bb70;
            }
            goto LAB_0010b340;
          }
          goto LAB_0010ae34;
        }
        if (local_4018 == 0x14) {
          FUN_0012b2d0(param_1,&DAT_00142cac);
          if (*(long *)(param_1 + 0x2ff8) == 0) {
            lVar29 = FUN_0012d5f8();
            *(long *)(param_1 + 0x2ff8) = lVar29;
            if (lVar29 == 0) {
              return 0x11;
            }
          }
          FUN_0012c820(param_1,&DAT_00147184,&local_2000,6);
          FUN_0012b2d0(param_1,
                       "  Base Note : %u\n  Detune    : %u\n  Low  Note : %u\n  High Note : %u\n  Low  Vel. : %u\n  High Vel. : %u\n"
                       ,(char)local_2000,local_2000._1_1_,local_2000._2_1_,local_2000._3_1_,
                       (undefined1)local_1ffc,local_1ffc._1_1_);
          lVar29 = *(long *)(param_1 + 0x2ff8);
          *(char *)(lVar29 + 4) = (char)local_2000;
          *(undefined1 *)(lVar29 + 5) = local_2000._1_1_;
          *(undefined1 *)(lVar29 + 8) = local_2000._2_1_;
          *(undefined1 *)(lVar29 + 9) = local_2000._3_1_;
          *(undefined1 *)(lVar29 + 6) = (undefined1)local_1ffc;
          *(undefined1 *)(lVar29 + 7) = local_1ffc._1_1_;
          FUN_0012c820(param_1,&DAT_0014348e,&local_400c);
          **(int **)(param_1 + 0x2ff8) = (int)(short)local_400c._0_2_;
          FUN_0012b2d0(param_1,"  Gain (dB) : %d\n");
          FUN_0012c820(param_1,&DAT_00142d2f,local_4010,&local_400c,&local_2000);
          lVar29 = *(long *)(param_1 + 0x2ff8);
          if (local_4010[0] == 1) {
            pcVar22 = "forward";
            local_4010[0] = 0x321;
LAB_0010c63c:
            *(uint *)(lVar29 + 0x14) = (uint)local_400c & 0xffff;
            *(uint *)(lVar29 + 0x18) = local_2000 & 0xffff;
            *(undefined8 *)(lVar29 + 0xc) = 0x32100000001;
            *(undefined4 *)(lVar29 + 0x1c) = 0;
          }
          else {
            if (local_4010[0] == 2) {
              pcVar22 = "backward";
              local_4010[0] = 0x322;
              goto LAB_0010c63c;
            }
            pcVar22 = "none";
            if (local_4010[0] != 0) {
              pcVar22 = "*** unknown";
            }
            local_4010[0] = 800;
            *(undefined8 *)(lVar29 + 0xc) = 0x32000000000;
          }
          FUN_0012b2d0(param_1,"  Sustain\n   mode  : %d => %s\n   begin : %u\n   end   : %u\n",
                       local_4010[0],pcVar22);
          FUN_0012c820(param_1,&DAT_00142d2f,local_4010,&local_400c,&local_2000);
          lVar29 = *(long *)(param_1 + 0x2ff8);
          if (local_4010[0] == 1) {
            pcVar22 = "forward";
            local_4010[0] = 0x321;
LAB_0010c678:
            *(uint *)(lVar29 + 0x24) = (uint)local_400c & 0xffff;
            *(uint *)(lVar29 + 0x28) = local_2000 & 0xffff;
            *(int *)(lVar29 + 0xc) = *(int *)(lVar29 + 0xc) + 1;
            *(undefined4 *)(lVar29 + 0x2c) = 0;
            *(undefined4 *)(lVar29 + 0x20) = 0x321;
          }
          else {
            if (local_4010[0] == 2) {
              pcVar22 = "backward";
              local_4010[0] = 0x322;
              goto LAB_0010c678;
            }
            pcVar22 = "none";
            if (local_4010[0] != 0) {
              pcVar22 = "*** unknown";
            }
            local_4010[0] = 800;
            *(undefined4 *)(lVar29 + 0x20) = 800;
          }
          FUN_0012b2d0(param_1,"  Release\n   mode  : %d => %s\n   begin : %u\n   end   : %u\n",
                       local_4010[0],pcVar22);
          local_4024 = local_4024 + 1;
          goto LAB_0010b340;
        }
        FUN_0012b2d0(param_1," %M : %d (should be %d)\n",0x54534e49,local_4018,0x14);
        goto LAB_0010bde4;
      }
      if (local_4014 == 0x52455646) {
        uVar30 = (ulong)(uVar16 | 8);
        goto LAB_0010b160;
      }
LAB_0010ae34:
      if (local_4018 < 0xffff0000) {
        if (((((local_4014 >> 0x18) - 0x20 < 0x5f) && ((local_4014 >> 0x10 & 0xff) - 0x20 < 0x5f))
            && ((local_4014 >> 8 & 0xff) - 0x20 < 0x5f)) && ((local_4014 & 0xff) - 0x20 < 0x5f)) {
          pcVar22 = " %M : %u (unknown marker)\n";
          goto LAB_0010b16c;
        }
        uVar28 = FUN_0012ea78(param_1);
        uVar12 = local_4014;
        if ((uVar28 & 3) != 0) {
          lVar29 = FUN_0012ea78(param_1);
          FUN_0012b2d0(param_1,"  Unknown chunk marker at position %D. Resynching.\n",lVar29 + -8);
          uVar12 = 0xfffffffd;
          goto LAB_0010bb70;
        }
        uVar17 = FUN_0012ea78(param_1);
        FUN_0012b2d0(param_1,"*** Unknown chunk marker %X at position %D. Exiting parser.\n",uVar12,
                     uVar17);
      }
      else {
        lVar29 = FUN_0012ea78(param_1);
        FUN_0012b2d0(param_1,
                     "*** Unknown chunk marker (%X) at position %D with length %u. Exiting parser.\n"
                     ,uVar4,lVar29 + -8,local_4018);
      }
      bVar7 = true;
    }
LAB_0010ae70:
    iVar14 = (int)uVar32;
    if (*(long *)(param_1 + 0x3018) <= (long)(ulong)local_4018) {
      FUN_0012b2d0(param_1,"*** Chunk size %u > file length %D. Exiting parser.\n");
LAB_0010acc0:
      if (local_4024 != 0 && iVar33 != 0) {
        iVar15 = (*(undefined4 **)(param_1 + 0x2ff8))[3];
        puVar18 = *(undefined4 **)(param_1 + 0x2ff8);
        for (iVar33 = 0; iVar33 < iVar15; iVar33 = iVar33 + 1) {
          if (iVar33 < 0x10) {
            psVar25 = (short *)plVar31[3];
            psVar27 = psVar25;
            for (iVar13 = 0; iVar13 < iVar14; iVar13 = iVar13 + 1) {
              if (*psVar27 == *(short *)(puVar18 + 5)) {
                uVar11 = *(undefined4 *)(psVar27 + 2);
                goto LAB_0010c528;
              }
              psVar27 = psVar27 + 4;
            }
            uVar11 = 0;
LAB_0010c528:
            puVar18[5] = uVar11;
            for (iVar13 = 0; iVar13 < iVar14; iVar13 = iVar13 + 1) {
              if (*psVar25 == *(short *)(puVar18 + 6)) {
                uVar11 = *(undefined4 *)(psVar25 + 2);
                goto LAB_0010c560;
              }
              psVar25 = psVar25 + 4;
            }
            uVar11 = 0;
LAB_0010c560:
            puVar18[4] = 0x321;
            puVar18[6] = uVar11;
          }
          puVar18 = puVar18 + 4;
        }
        __ptr = *(uint **)(param_1 + 0x2fe8);
        uVar12 = iVar15 * 2;
        uVar16 = *__ptr;
        if (uVar12 < uVar16) {
          puVar23 = __ptr + 1;
          lVar29 = 0;
          for (; uVar12 != uVar16; uVar12 = uVar12 + 1) {
            uVar32 = (ulong)uVar12;
            *puVar23 = __ptr[uVar32 * 0x46 + 1];
            puVar23[1] = __ptr[uVar32 * 0x46 + 2];
            puVar23[2] = __ptr[uVar32 * 0x46 + 3];
            uVar28 = (ulong)uVar12;
            puVar23[3] = __ptr[uVar32 * 0x46 + 4];
            puVar23[4] = __ptr[uVar28 * 0x46 + 5];
            puVar23[5] = __ptr[uVar28 * 0x46 + 6];
            puVar26 = __ptr + uVar32 * 0x46 + 7;
            do {
              puVar2 = (uint *)((long)puVar26 + 1);
              *(char *)((long)puVar26 + lVar29 + uVar28 * -0x118) = (char)*puVar26;
              puVar26 = puVar2;
            } while (puVar2 != __ptr + uVar32 * 0x46 + 0x47);
            lVar29 = lVar29 + 0x118;
            puVar23 = puVar23 + 0x46;
          }
          *__ptr = uVar16 + iVar15 * -2;
        }
        else {
          free(__ptr);
          *(undefined8 *)(param_1 + 0x2fe8) = 0;
        }
      }
      if (*(int *)(param_1 + 0x2fc4) < 1) {
        uVar11 = 0x21;
      }
      else if (*(int *)(param_1 + 0x2fc4) < 0x400) {
        if ((uVar30 & 1) == 0) {
LAB_0010c614:
          uVar11 = 0x50;
        }
        else if (((uint)uVar30 >> 1 & 1) == 0) {
          uVar11 = 0x52;
        }
        else if (((uint)uVar30 >> 4 & 1) == 0) {
          uVar11 = 0x53;
        }
        else {
          uVar11 = 0;
          if (*(long *)(param_1 + 0x3030) == 0) {
            uVar11 = 0x5a;
          }
        }
      }
      else {
        uVar11 = 0x22;
      }
      return uVar11;
    }
    if (((*(int *)(param_1 + 0x2fd0) == 0) && ((uint)uVar30 >> 5 != 0)) ||
       ((lVar29 = FUN_0012ea78(param_1), *(long *)(param_1 + 0x3018) + -8 <= lVar29 || (bVar7))))
    goto LAB_0010acc0;
  } while( true );
}

