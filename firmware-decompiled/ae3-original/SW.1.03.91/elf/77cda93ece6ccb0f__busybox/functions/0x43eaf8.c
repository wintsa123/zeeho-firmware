// 功能：功能未能确认；可见对 SUB84、SUB87 的调用。
// rea decompile_all
// name: FUN_0043eaf8
// address: 0x43eaf8
// body: available
// range: 0x43eaf8-0x43ec03 inclusive
// range: 0x43ec08-0x43ec4b inclusive
// range: 0x43ec50-0x43ec63 inclusive
// range: 0x43ec68-0x43ee33 inclusive
// range: 0x43ee38-0x43eee3 inclusive
// range: 0x43eee8-0x43f063 inclusive
// range: 0x43f068-0x43f09b inclusive
// range: 0x43f0a0-0x43f6f3 inclusive
// range: 0x43f6f8-0x43f90b inclusive
// range: 0x43f910-0x43fc53 inclusive
// range: 0x43fc58-0x43fd1b inclusive
// range: 0x43fd20-0x43fe93 inclusive
// range: 0x43fe98-0x4408eb inclusive
// range: 0x4408f0-0x440923 inclusive
// range: 0x440928-0x440a53 inclusive
// range: 0x440a58-0x440ac3 inclusive
// range: 0x440ac8-0x440b53 inclusive
// range: 0x440b58-0x440be3 inclusive
// range: 0x440be8-0x440d43 inclusive
// range: 0x440d48-0x440dc3 inclusive
// range: 0x440dc8-0x440eb3 inclusive
// range: 0x440eb8-0x440f43 inclusive
// range: 0x440f48-0x440fbb inclusive
// range: 0x440fc0-0x44103b inclusive
// range: 0x441040-0x4410b3 inclusive
// range: 0x4410b8-0x441323 inclusive
// range: 0x441328-0x441543 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44146c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043fc50) */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0043eaf8(byte *param_1,byte *param_2,undefined8 *param_3,ulong *param_4,long param_5)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  byte bVar9;
  char *pcVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  undefined *puVar17;
  int extraout_w11;
  int extraout_w12;
  undefined4 extraout_w13;
  undefined4 extraout_w14;
  undefined8 *puVar18;
  long lVar19;
  undefined **ppuVar20;
  byte *pbVar21;
  undefined8 uVar22;
  undefined8 *local_60;
  byte *local_58 [2];
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar19 = *(long *)(param_5 + 0x10);
  if (param_4 == (ulong *)0x0) {
    local_48 = 0xffffffffff000000;
    puVar18 = param_3;
    local_58[0] = param_1;
  }
  else {
    local_38 = *param_3;
    local_30 = param_3[1];
    local_28 = param_3[2];
    local_20 = param_3[3];
    local_18 = param_3[4];
    local_10 = param_3[5];
    local_8 = param_3[6];
    puVar18 = &local_38;
    local_58[0] = param_1;
    local_48 = *param_4;
  }
LAB_0043eb68:
  uVar11 = local_48;
  bVar9 = *param_2;
  bVar3 = local_48._1_1_;
  iVar6 = local_48._4_4_;
  pbVar7 = local_58[0];
  do {
    local_58[0] = pbVar7;
    if (bVar9 == 0) {
      if (param_4 != (ulong *)0x0) {
        *param_4 = local_48;
        *param_3 = local_38;
        param_3[1] = local_30;
        param_3[2] = local_28;
        param_3[3] = local_20;
        param_3[4] = local_18;
        param_3[5] = local_10;
        param_3[6] = local_8;
        return pbVar7;
      }
      uVar11 = local_48 & 0xff;
      if (((byte)local_48 & 0x81) == 0x81) {
        *(int *)(puVar18 + 1) = *(int *)(puVar18 + 1) + 0xc;
      }
      if (local_48._3_1_ != -1) {
        if ((local_48 & 0x100) == 0) {
          *(int *)((long)puVar18 + 0x14) = (local_48._3_1_ + -0x13) * 100;
        }
        else {
          *(int *)((long)puVar18 + 0x14) =
               *(int *)((long)puVar18 + 0x14) % 100 + (local_48._3_1_ + -0x13) * 100;
        }
      }
      if (local_48._4_4_ == -1) {
        if ((((local_48._1_1_ >> 1 & 1) != 0) && ((((uint)local_48 ^ 0xffffffff) & 0xff000100) == 0)
            ) && (*(int *)((long)puVar18 + 0x14) < 0x45)) {
          *(int *)((long)puVar18 + 0x14) = *(int *)((long)puVar18 + 0x14) + 100;
        }
      }
      else {
        lVar19 = FUN_00443628(local_48._4_4_,lVar19);
        if (lVar19 == 0) {
          return (byte *)0x0;
        }
        if ((local_48._1_1_ >> 1 & 1) == 0) {
          uVar11 = local_48 & 0xff;
          *(undefined4 *)((long)puVar18 + 0x14) = *(undefined4 *)(lVar19 + 8);
        }
        else {
          uVar11 = local_48 & 0xff;
          *(int *)((long)puVar18 + 0x14) =
               *(int *)(lVar19 + 8) +
               (*(int *)((long)puVar18 + 0x14) - *(int *)(lVar19 + 4)) * *(int *)(lVar19 + 0x40);
        }
      }
      uVar14 = (uint)local_48;
      if (((ushort)local_48 & 0x402) != 0x400) goto LAB_00440238;
      uVar14 = (uint)uVar11;
      if (((uVar14 & 0x18) != 0x18) && ((uVar14 >> 2 & 1) != 0)) {
        iVar6 = *(uint *)((long)puVar18 + 0x14) + 0x76c;
        uVar1 = *(uint *)((long)puVar18 + 0x14) & 3;
        iVar5 = 0;
        while( true ) {
          uVar16 = 0;
          if ((uVar1 == 0) && (uVar16 = 1, iVar6 % 100 == 0)) {
            uVar16 = (uint)(iVar6 % 400 == 0);
          }
          if (*(int *)((long)puVar18 + 0x1c) <
              (int)(uint)*(ushort *)(&DAT_004f39f8 + ((long)(int)uVar16 * 0xd + (long)iVar5) * 2))
          break;
          iVar5 = iVar5 + 1;
        }
        if ((uVar14 >> 3 & 1) == 0) {
          *(int *)(puVar18 + 2) = iVar5 + -1;
        }
        if ((uVar14 >> 4 & 1) == 0) {
          uVar14 = 0;
          if ((uVar1 == 0) && (uVar14 = 1, iVar6 % 100 == 0)) {
            uVar14 = (uint)(iVar6 % 400 == 0);
          }
          *(uint *)((long)puVar18 + 0xc) =
               (*(int *)((long)puVar18 + 0x1c) -
               (uint)*(ushort *)(&DAT_004f39f8 + ((long)(int)uVar14 * 0xd + (long)(iVar5 + -1)) * 2)
               ) + 1;
        }
        bVar9 = (byte)local_48 | 0x18;
        local_48 = local_48 | 0x18;
        uVar11 = (ulong)bVar9;
      }
      if ((((uint)uVar11 >> 3 & 1) != 0) || (*(uint *)(puVar18 + 2) < 0xc)) {
        FUN_0043ea10(puVar18);
        uVar14 = (uint)local_48;
        uVar11 = local_48 & 0xff;
LAB_00440238:
        if (((uVar14 & 0x404) == 0x400) &&
           ((((uint)uVar11 >> 3 & 1) != 0 || (*(uint *)(puVar18 + 2) < 0xc)))) {
          uVar14 = 0;
          if ((*(uint *)((long)puVar18 + 0x14) & 3) == 0) {
            iVar6 = *(uint *)((long)puVar18 + 0x14) + 0x76c;
            uVar14 = 1;
            if (iVar6 % 100 == 0) {
              uVar14 = (uint)(iVar6 % 400 == 0);
            }
          }
          *(uint *)((long)puVar18 + 0x1c) =
               *(int *)((long)puVar18 + 0xc) + -1 +
               (uint)*(ushort *)
                      (&DAT_004f39f8 +
                      ((long)(int)uVar14 * 0xd + (long)(int)*(uint *)(puVar18 + 2)) * 2);
        }
      }
      if (((uVar11 & 0x60) == 0) || (((uint)uVar11 >> 1 & 1) == 0)) {
        return local_58[0];
      }
      *(undefined4 *)((long)puVar18 + 0xc) = 1;
      *(undefined4 *)(puVar18 + 2) = 0;
      FUN_0043ea10(puVar18,uVar11 ^ 0x20);
      uVar14 = (byte)local_48 & 0x10;
      if (((byte)local_48 >> 4 & 1) != 0) {
        *(undefined4 *)((long)puVar18 + 0xc) = extraout_w14;
      }
      if (((byte)local_48 >> 3 & 1) != 0) {
        *(undefined4 *)(puVar18 + 2) = extraout_w13;
      }
      if (((byte)local_48 >> 2 & 1) == 0) {
        *(int *)((long)puVar18 + 0x1c) =
             ((extraout_w11 - *(int *)(puVar18 + 3)) + 7) % 7 + (local_48._2_1_ + -1) * 7 +
             ((extraout_w12 - extraout_w11) + 7) % 7;
      }
      if (((byte)local_48 & 0x18) != 0x18) {
        iVar6 = *(uint *)((long)puVar18 + 0x14) + 0x76c;
        uVar1 = *(uint *)((long)puVar18 + 0x14) & 3;
        iVar5 = 0;
        while( true ) {
          uVar16 = 0;
          if ((uVar1 == 0) && (uVar16 = 1, iVar6 % 100 == 0)) {
            uVar16 = (uint)(iVar6 % 400 == 0);
          }
          if (*(int *)((long)puVar18 + 0x1c) <
              (int)(uint)*(ushort *)(&DAT_004f39f8 + ((long)(int)uVar16 * 0xd + (long)iVar5) * 2))
          break;
          iVar5 = iVar5 + 1;
        }
        if ((local_48 & 8) == 0) {
          *(int *)(puVar18 + 2) = iVar5 + -1;
        }
        if ((local_48 & 0x10) == 0) {
          if ((uVar1 == 0) && (uVar14 = 1, iVar6 % 100 == 0)) {
            uVar14 = (uint)(iVar6 % 400 == 0);
          }
          *(uint *)((long)puVar18 + 0xc) =
               (*(int *)((long)puVar18 + 0x1c) -
               (uint)*(ushort *)(&DAT_004f39f8 + ((long)(int)uVar14 * 0xd + (long)(iVar5 + -1)) * 2)
               ) + 1;
        }
      }
      *(int *)(puVar18 + 3) = extraout_w12;
      return local_58[0];
    }
    lVar15 = *(long *)(param_5 + 0x68);
    if ((*(ushort *)(lVar15 + (ulong)bVar9 * 2) >> 0xd & 1) == 0) break;
    uVar2 = *(ushort *)(lVar15 + (ulong)*pbVar7 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar2 = *(ushort *)(lVar15 + (ulong)*pbVar7 * 2);
    }
    param_2 = param_2 + 1;
    bVar9 = *param_2;
  } while( true );
  if (bVar9 != 0x25) {
    param_2 = param_2 + 1;
    local_58[0] = pbVar7 + 1;
    if (*pbVar7 != bVar9) {
LAB_0043ec30:
      return (byte *)0x0;
    }
    goto LAB_0043eb68;
  }
  pbVar12 = param_2 + 1;
  bVar9 = param_2[1];
  while (((byte)(bVar9 + 0xa2) < 2 || bVar9 == 0x23) || (bVar9 == 0x2d || bVar9 == 0x30)) {
    pbVar12 = pbVar12 + 1;
    bVar9 = *pbVar12;
  }
  while ((byte)(bVar9 - 0x30) < 10) {
    pbVar12 = pbVar12 + 1;
    bVar9 = *pbVar12;
  }
  param_2 = pbVar12 + 1;
  switch(bVar9) {
  case 0x25:
    local_58[0] = pbVar7 + 1;
    if (*pbVar7 != 0x25) {
      return (byte *)0x0;
    }
    goto LAB_0043eb68;
  default:
    goto LAB_0043ec30;
  case 0x41:
  case 0x61:
    ppuVar20 = &PTR_DAT_00503db8;
    iVar6 = 0;
    bVar9 = local_48._1_1_ >> 3 & 3;
    pbVar7 = (byte *)0x0;
    local_60 = (undefined8 *)(lVar19 + 0x40);
    iVar5 = -1;
    do {
      pbVar12 = local_58[0];
      if ((local_48._1_1_ & 0x18) == 0x10) {
LAB_0043f76c:
        pbVar12 = local_58[0];
        puVar17 = ppuVar20[7];
        lVar15 = FUN_00401240(puVar17);
        iVar4 = FUN_0043b1a0(puVar17,pbVar12,lVar15,param_5);
        pbVar21 = local_58[0];
        if ((iVar4 == 0) && (pbVar12 = pbVar12 + lVar15, pbVar7 < pbVar12)) {
LAB_0043f7f4:
          bVar9 = 2;
          pbVar7 = pbVar12;
          iVar5 = iVar6;
        }
        else {
          puVar17 = *ppuVar20;
          lVar15 = FUN_00401240(puVar17);
          iVar4 = FUN_0043b1a0(puVar17,pbVar21,lVar15,param_5);
          if (iVar4 == 0) {
            local_58[0] = local_58[0] + lVar15;
            pbVar12 = pbVar21;
            if (pbVar7 < pbVar21) goto LAB_0043f7f4;
          }
        }
      }
      else {
        lVar15 = lVar19 + (ulong)(ushort)((short)iVar6 + 7) * 8;
        uVar22 = *(undefined8 *)(lVar15 + 0x40);
        lVar8 = FUN_00401240(uVar22);
        iVar4 = FUN_0043b1a0(uVar22,pbVar12,lVar8,param_5);
        pbVar21 = pbVar7;
        if (iVar4 == 0) {
          pbVar12 = pbVar12 + lVar8;
          if (pbVar7 < pbVar12) {
            pbVar21 = pbVar12;
            if ((local_48 & 0x1800) == 0) {
              iVar5 = FUN_00400fc0(*(undefined8 *)(lVar15 + 0x40),ppuVar20[7]);
              if (iVar5 != 0) {
                bVar9 = 1;
              }
              iVar5 = iVar6;
            }
            else {
              iVar5 = iVar6;
            }
          }
        }
        pbVar7 = local_58[0];
        uVar22 = *local_60;
        lVar15 = FUN_00401240(uVar22);
        iVar4 = FUN_0043b1a0(uVar22,pbVar7,lVar15,param_5);
        if ((iVar4 == 0) && (pbVar7 = pbVar7 + lVar15, pbVar21 < pbVar7)) {
          if ((local_48 & 0x1800) == 0) {
            iVar4 = FUN_00400fc0(*local_60,*ppuVar20);
            iVar5 = iVar6;
            if (iVar4 != 0) {
              bVar9 = 1;
            }
            goto LAB_0043f76c;
          }
          iVar5 = iVar6;
        }
        else {
          pbVar7 = pbVar21;
        }
        if ((local_48._1_1_ & 0x18) != 8) {
          goto LAB_0043f76c;
        }
      }
      iVar6 = iVar6 + 1;
      ppuVar20 = ppuVar20 + 1;
      local_60 = local_60 + 1;
    } while (iVar6 != 7);
    if (pbVar7 == (byte *)0x0) {
      return (byte *)0x0;
    }
    *(int *)(puVar18 + 3) = iVar5;
    local_48._0_2_ =
         CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | bVar9 << 3,(byte)local_48);
    local_48 = CONCAT71(local_48._1_7_,(byte)local_48) | 2;
    local_58[0] = pbVar7;
    goto LAB_0043eb68;
  case 0x42:
  case 0x62:
  case 0x68:
    ppuVar20 = &PTR_LAB_00503d78;
    iVar6 = 0;
    bVar9 = local_48._1_1_ >> 3 & 3;
    pbVar7 = (byte *)0x0;
    iVar5 = -1;
    do {
      pbVar12 = local_58[0];
      if ((local_48._1_1_ & 0x18) == 0x10) {
LAB_0043f594:
        pbVar12 = local_58[0];
        puVar17 = ppuVar20[0x22];
        lVar15 = FUN_00401240(puVar17);
        iVar4 = FUN_0043b1a0(puVar17,pbVar12,lVar15,param_5);
        pbVar21 = local_58[0];
        if ((iVar4 != 0) || (pbVar12 = pbVar12 + lVar15, pbVar12 <= pbVar7)) {
          puVar17 = ppuVar20[0x16];
          lVar15 = FUN_00401240(puVar17);
          iVar4 = FUN_0043b1a0(puVar17,pbVar21,lVar15,param_5);
          if ((iVar4 != 0) || (pbVar12 = pbVar21 + lVar15, pbVar12 <= pbVar7)) goto LAB_0043f5e8;
        }
        bVar9 = 2;
        pbVar7 = pbVar12;
        iVar5 = iVar6;
      }
      else {
        lVar15 = lVar19 + (ulong)(ushort)((short)iVar6 + 0x1a) * 8;
        uVar22 = *(undefined8 *)(lVar15 + 0x40);
        lVar8 = FUN_00401240(uVar22);
        iVar4 = FUN_0043b1a0(uVar22,pbVar12,lVar8,param_5);
        pbVar21 = pbVar7;
        if (iVar4 == 0) {
          pbVar12 = pbVar12 + lVar8;
          if (pbVar7 < pbVar12) {
            pbVar21 = pbVar12;
            if ((local_48 & 0x1800) == 0) {
              iVar5 = FUN_00400fc0(*(undefined8 *)(lVar15 + 0x40),ppuVar20[0x22]);
              if (iVar5 != 0) {
                bVar9 = 1;
              }
              iVar5 = iVar6;
            }
            else {
              iVar5 = iVar6;
            }
          }
        }
        pbVar7 = local_58[0];
        lVar15 = lVar19 + (ulong)(ushort)((short)iVar6 + 0xe) * 8;
        uVar22 = *(undefined8 *)(lVar15 + 0x40);
        lVar8 = FUN_00401240(uVar22);
        iVar4 = FUN_0043b1a0(uVar22,pbVar7,lVar8,param_5);
        if ((iVar4 == 0) && (pbVar7 = pbVar7 + lVar8, pbVar21 < pbVar7)) {
          if ((local_48 & 0x1800) == 0) {
            iVar4 = FUN_00400fc0(*(undefined8 *)(lVar15 + 0x40),ppuVar20[0x16]);
            iVar5 = iVar6;
            if (iVar4 != 0) {
              bVar9 = 1;
            }
            goto LAB_0043f594;
          }
          iVar5 = iVar6;
        }
        else {
          pbVar7 = pbVar21;
        }
        if ((local_48._1_1_ & 0x18) != 8) {
          goto LAB_0043f594;
        }
      }
LAB_0043f5e8:
      iVar6 = iVar6 + 1;
      ppuVar20 = ppuVar20 + 1;
    } while (iVar6 != 0xc);
    if (pbVar7 == (byte *)0x0) {
      return (byte *)0x0;
    }
    *(int *)(puVar18 + 2) = iVar5;
    local_48 = CONCAT71((int7)(CONCAT62(local_48._2_6_,
                                        CONCAT11(local_48._1_1_ & 0xe0 |
                                                 local_48._1_1_ & 7 | bVar9 << 3,(byte)local_48)) >>
                              8),(byte)local_48) | 0x408;
    local_58[0] = pbVar7;
    goto LAB_0043eb68;
  case 0x43:
switchD_0043ece0_caseD_43:
    uVar11 = (ulong)*local_58[0];
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    pbVar7 = local_58[0];
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    local_58[0] = pbVar7 + 1;
    uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
    uVar11 = (ulong)(int)(*pbVar7 - 0x30);
    if ((uVar13 < 100) && ((byte)(pbVar7[1] - 0x30) < 10)) {
      local_58[0] = pbVar7 + 2;
      uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
    }
    if (99 < uVar11) {
      return (byte *)0x0;
    }
    local_48._0_4_ = CONCAT13((char)uVar11,(undefined3)local_48);
    goto LAB_0043efec;
  case 0x44:
    goto switchD_0043ece0_caseD_44;
  case 0x45:
    param_2 = pbVar12 + 2;
    switch(pbVar12[1]) {
    case 0x43:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        if (-1 < (long)local_48) {
          lVar15 = FUN_00443628(local_48._4_4_,lVar19);
          if (lVar15 == 0) {
            return (byte *)0x0;
          }
          uVar22 = *(undefined8 *)(lVar15 + 0x20);
          lVar15 = FUN_00401240(uVar22);
          iVar6 = FUN_0043b1a0(uVar22,local_58[0],lVar15,param_5);
          if (iVar6 != 0) {
            return (byte *)0x0;
          }
          local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
          local_58[0] = local_58[0] + lVar15;
          goto LAB_0043eb68;
        }
        iVar5 = *(int *)(lVar19 + 0x1d0);
        iVar6 = 0;
        local_48 = local_48 & 0xffffffff;
        uVar11 = local_48;
        if (0 < iVar5) {
          do {
            local_58[0] = pbVar7;
            lVar15 = FUN_00443628(iVar6,lVar19);
            if (lVar15 != 0) {
              uVar22 = *(undefined8 *)(lVar15 + 0x20);
              lVar15 = FUN_00401240(uVar22);
              iVar6 = FUN_0043b1a0(uVar22,local_58[0],lVar15,param_5);
              uVar13 = local_48;
              if (iVar6 == 0) {
                local_48._0_2_ =
                     CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
                uVar11 = local_48;
                local_48._4_4_ = SUB84(uVar13,4);
                local_58[0] = local_58[0] + lVar15;
                iVar6 = local_48._4_4_;
                break;
              }
            }
            iVar6 = local_48._4_4_ + 1;
            local_48 = CONCAT44(iVar6,(uint)local_48);
            local_58[0] = pbVar7;
            uVar11 = local_48;
          } while (iVar6 < iVar5);
        }
        local_48 = uVar11;
        uVar11 = local_48;
        if (iVar5 != iVar6) goto LAB_0043eb68;
        bVar9 = local_48._1_1_;
        local_48 = CONCAT44(0xffffffff,(uint)local_48);
        if ((bVar9 & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_1_ = (byte)uVar11;
        local_48._0_2_ = CONCAT11(bVar9 & 0xe0 | bVar9 & 7 | 0x10,(byte)local_48);
      }
      goto switchD_0043ece0_caseD_43;
    default:
      goto LAB_0043ec30;
    case 0x58:
      bVar9 = local_48._1_1_ & 0x18;
      if (bVar9 != 0x10) {
        pcVar10 = *(char **)(lVar19 + 0x1c8);
        if ((*pcVar10 != '\0') || (pcVar10 = *(char **)(lVar19 + 400), *pcVar10 != '\0')) {
          local_58[0] = (byte *)FUN_0043eaf8(pbVar7,pcVar10,puVar18,&local_48,param_5);
          if (local_58[0] != (byte *)0x0) {
            iVar6 = FUN_00400fc0(pcVar10,"%H:%M:%S");
            uVar11 = local_48;
joined_r0x0044083c:
            local_48 = uVar11;
            if (iVar6 == 0) goto LAB_0043eb68;
            local_48._1_1_ = (byte)(uVar11 >> 8);
            bVar9 = local_48._1_1_;
LAB_00440844:
            local_48._0_2_ = CONCAT11(bVar9 & 0xe0 | bVar9 & 7 | 8,(byte)local_48);
            goto LAB_0043eb68;
          }
          bVar9 = local_48._1_1_ & 0x18;
        }
        if (bVar9 == 8) {
          return (byte *)0x0;
        }
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 0x10,(byte)local_48);
      }
      local_58[0] = pbVar7;
      local_58[0] = (byte *)FUN_0043eaf8(pbVar7,"%H:%M:%S",puVar18,&local_48,param_5);
      pbVar7 = local_58[0];
      break;
    case 0x59:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar5 = *(int *)(lVar19 + 0x1d0);
        iVar6 = 0;
        local_48 = local_48 & 0xffffffff;
        if (0 < iVar5) {
          do {
            local_58[0] = pbVar7;
            lVar15 = FUN_00443628(iVar6,lVar19);
            if (((lVar15 != 0) && (**(char **)(lVar15 + 0x28) != '\0')) &&
               (local_58[0] = (byte *)FUN_0043eaf8(local_58[0],*(char **)(lVar15 + 0x28),puVar18,
                                                   &local_48,param_5), local_58[0] != (byte *)0x0))
            {
              iVar6 = local_48._4_4_;
              break;
            }
            iVar6 = local_48._4_4_ + 1;
            local_48 = CONCAT44(iVar6,(uint)local_48);
            local_58[0] = pbVar7;
          } while (iVar6 < iVar5);
        }
        uVar11 = local_48;
        bVar9 = local_48._1_1_;
        if (iVar6 != iVar5) goto LAB_00440844;
        local_48 = CONCAT44(0xffffffff,(uint)local_48);
        if ((bVar9 & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_1_ = (byte)uVar11;
        local_48._0_2_ = CONCAT11(bVar9 & 0xe0 | bVar9 & 7 | 0x10,(byte)local_48);
        local_58[0] = pbVar7;
      }
      while ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
      }
      if (9 < (byte)(*local_58[0] - 0x30)) {
        return (byte *)0x0;
      }
      iVar6 = 3;
      uVar11 = (ulong)(int)(*local_58[0] - 0x30);
      pbVar7 = local_58[0];
      local_58[0] = local_58[0] + 1;
      do {
        if ((9999 < uVar11 * 10) || (9 < (byte)(pbVar7[1] - 0x30))) break;
        pbVar12 = local_58[0] + 1;
        iVar6 = iVar6 + -1;
        uVar11 = uVar11 * 10 + (long)(int)(*local_58[0] - 0x30);
        pbVar7 = local_58[0];
        local_58[0] = pbVar12;
      } while (iVar6 != 0);
      goto LAB_0043ed70;
    case 99:
      bVar9 = local_48._1_1_ & 0x18;
      if (bVar9 != 0x10) {
        pcVar10 = *(char **)(lVar19 + 0x1c0);
        if ((*pcVar10 != '\0') || (pcVar10 = *(char **)(lVar19 + 0x180), *pcVar10 != '\0')) {
          local_58[0] = (byte *)FUN_0043eaf8(pbVar7,pcVar10,puVar18,&local_48,param_5);
          if (local_58[0] != (byte *)0x0) {
            iVar6 = FUN_00400fc0(pcVar10,"%a %b %e %H:%M:%S %Y");
            if (iVar6 != 0) {
              local_48._0_2_ =
                   CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
            }
            goto LAB_0043efec;
          }
          goto LAB_0044147c;
        }
        goto LAB_0043fc24;
      }
      goto LAB_0043fc40;
    case 0x78:
      bVar9 = local_48._1_1_ & 0x18;
      if (bVar9 != 0x10) {
        pcVar10 = *(char **)(lVar19 + 0x1b0);
        if ((*pcVar10 != '\0') || (pcVar10 = *(char **)(lVar19 + 0x188), *pcVar10 != '\0')) {
          local_58[0] = (byte *)FUN_0043eaf8(pbVar7,pcVar10,puVar18,&local_48,param_5);
          if (local_58[0] != (byte *)0x0) {
            iVar6 = FUN_00400fc0(pcVar10,"%m/%d/%y");
            uVar11 = local_48;
            goto joined_r0x0044083c;
          }
          bVar9 = local_48._1_1_ & 0x18;
        }
        if (bVar9 == 8) {
          return (byte *)0x0;
        }
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 0x10,(byte)local_48);
      }
      local_58[0] = pbVar7;
      local_58[0] = (byte *)FUN_0043eaf8(pbVar7,"%m/%d/%y",puVar18,&local_48,param_5);
      pbVar7 = local_58[0];
      break;
    case 0x79:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        uVar13 = (ulong)*pbVar7;
        uVar2 = *(ushort *)(lVar15 + uVar13 * 2);
        while ((uVar2 >> 0xd & 1) != 0) {
          pbVar7 = pbVar7 + 1;
          uVar13 = (ulong)*pbVar7;
          uVar2 = *(ushort *)(lVar15 + uVar13 * 2);
        }
        if (9 < ((int)uVar13 - 0x30U & 0xff)) {
          return (byte *)0x0;
        }
        iVar5 = 3;
        uVar13 = (ulong)(int)(*pbVar7 - 0x30);
        local_58[0] = pbVar7 + 1;
        do {
          if ((9999 < uVar13 * 10) || (9 < (byte)(pbVar7[1] - 0x30))) break;
          pbVar12 = local_58[0] + 1;
          iVar5 = iVar5 + -1;
          uVar13 = uVar13 * 10 + (long)(int)(*local_58[0] - 0x30);
          pbVar7 = local_58[0];
          local_58[0] = pbVar12;
        } while (iVar5 != 0);
        if (9999 < uVar13) {
          return (byte *)0x0;
        }
        *(int *)((long)puVar18 + 0x14) = (int)uVar13;
        local_48 = local_48 | 0x700;
        if (-1 < (long)uVar11) {
          if ((bVar3 & 0x18) != 8) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("s.decided == loc","strptime_l.c",0x369,"__strptime_internal");
          }
          lVar15 = FUN_00443628(iVar6,lVar19);
          if (lVar15 == 0) {
            return (byte *)0x0;
          }
          iVar6 = (*(int *)((long)puVar18 + 0x14) - *(int *)(lVar15 + 4)) * *(int *)(lVar15 + 0x40);
          if (iVar6 < 0) {
            return (byte *)0x0;
          }
          if (((long)*(int *)(lVar15 + 0x14) - (long)*(int *)(lVar15 + 8)) *
              (long)*(int *)(lVar15 + 0x40) <= (long)iVar6) {
            return (byte *)0x0;
          }
          goto LAB_0043eb68;
        }
        iVar5 = *(int *)(lVar19 + 0x1d0);
        iVar6 = 0;
        local_48 = uVar11 & 0xffffffff | 0x700;
        if (0 < iVar5) {
          do {
            lVar15 = FUN_00443628(iVar6,lVar19);
            iVar6 = local_48._4_4_;
            if (lVar15 != 0) {
              iVar4 = (*(int *)((long)puVar18 + 0x14) - *(int *)(lVar15 + 4)) *
                      *(int *)(lVar15 + 0x40);
              if ((-1 < iVar4) &&
                 ((long)iVar4 <
                  ((long)*(int *)(lVar15 + 0x14) - (long)*(int *)(lVar15 + 8)) *
                  (long)*(int *)(lVar15 + 0x40))) {
                local_48._0_2_ =
                     CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
                break;
              }
            }
            iVar6 = local_48._4_4_ + 1;
            local_48 = CONCAT44(iVar6,(uint)local_48);
          } while (iVar6 < iVar5);
        }
        uVar11 = local_48;
        if (iVar5 != iVar6) goto LAB_0043eb68;
        bVar9 = local_48._1_1_;
        local_48 = CONCAT44(0xffffffff,(uint)local_48);
        if ((bVar9 & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_1_ = (byte)uVar11;
        local_48._0_2_ = CONCAT11(bVar9 & 0xe0 | bVar9 & 7 | 0x10,(byte)local_48);
      }
      goto switchD_0043ece0_caseD_79;
    }
    break;
  case 0x46:
    pcVar10 = "%Y-%m-%d";
    goto LAB_0043efd4;
  case 0x47:
    if (9 < (byte)(*pbVar7 - 0x30)) {
      return (byte *)0x0;
    }
    do {
      pbVar7 = pbVar7 + 1;
      local_58[0] = pbVar7;
    } while ((byte)(*pbVar7 - 0x30) < 10);
    goto LAB_0043eb68;
  case 0x48:
  case 0x6b:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    iVar6 = (int)uVar11;
    goto joined_r0x00440bdc;
  case 0x49:
  case 0x6c:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    iVar6 = (int)uVar11;
joined_r0x00440b4c:
    if (9 < (iVar6 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    local_58[0] = pbVar7 + 1;
    uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
    uVar11 = (ulong)(int)(*pbVar7 - 0x30);
    if ((uVar13 < 0xd) && ((byte)(pbVar7[1] - 0x30) < 10)) {
      local_58[0] = pbVar7 + 2;
      uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
    }
LAB_0043f3e4:
    if (0xb < uVar11 - 1) {
      return (byte *)0x0;
    }
    *(int *)(puVar18 + 1) = (int)uVar11 + (int)(uVar11 / 0xc) * -0xc;
    local_48 = local_48 | 1;
    goto LAB_0043eb68;
  case 0x4d:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      local_58[0] = local_58[0] + 1;
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
LAB_0043f9fc:
    uVar13 = (long)(int)(*local_58[0] - 0x30) * 10;
    uVar11 = (ulong)(int)(*local_58[0] - 0x30);
    pbVar7 = local_58[0] + 1;
    if ((uVar13 < 0x3c) && ((byte)(local_58[0][1] - 0x30) < 10)) {
      uVar11 = uVar13 + (long)(int)(local_58[0][1] - 0x30);
      pbVar7 = local_58[0] + 2;
    }
LAB_0043fa48:
    local_58[0] = pbVar7;
    if (0x3b < uVar11) {
      return (byte *)0x0;
    }
    *(int *)((long)puVar18 + 4) = (int)uVar11;
    goto LAB_0043eb68;
  case 0x4f:
    param_2 = pbVar12 + 2;
    switch(pbVar12[1]) {
    case 0x48:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        if (uVar11 != 0xffffffffffffffff) goto LAB_0043f4a4;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      while ((uVar2 >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
        uVar11 = (ulong)*local_58[0];
        uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      }
      iVar6 = (int)uVar11;
      pbVar7 = local_58[0];
      break;
    case 0x49:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        if (uVar11 != 0xffffffffffffffff) goto LAB_0043f3e4;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      while ((uVar2 >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
        uVar11 = (ulong)*local_58[0];
        uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      }
      iVar6 = (int)uVar11;
      pbVar7 = local_58[0];
      goto joined_r0x00440b4c;
    default:
      goto LAB_0043ec30;
    case 0x4d:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        pbVar7 = local_58[0];
        if (uVar11 != 0xffffffffffffffff) goto LAB_0043fa48;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      while ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
      }
      if (9 < (byte)(*local_58[0] - 0x30)) {
        return (byte *)0x0;
      }
      goto LAB_0043f9fc;
    case 0x53:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        if (uVar11 != 0xffffffffffffffff) goto LAB_0043f9b0;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      while ((uVar2 >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
        uVar11 = (ulong)*local_58[0];
        uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      }
      iVar6 = (int)uVar11;
      pbVar7 = local_58[0];
      goto joined_r0x0043f960;
    case 0x55:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        pbVar7 = local_58[0];
        if (uVar11 != 0xffffffffffffffff) goto LAB_00440058;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      while ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
      }
      if (9 < (byte)(*local_58[0] - 0x30)) {
        return (byte *)0x0;
      }
      goto LAB_0044000c;
    case 0x56:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        uVar14 = FUN_00443960(local_58,lVar19);
        if (uVar14 != 0xffffffff) {
          if (0x35 < uVar14) {
            return (byte *)0x0;
          }
          goto LAB_0043eb68;
        }
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      while ((uVar2 >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
        uVar11 = (ulong)*local_58[0];
        uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
      }
      if (9 < ((int)uVar11 - 0x30U & 0xff)) {
        return (byte *)0x0;
      }
      pbVar12 = local_58[0] + 1;
      uVar13 = (long)(int)(*local_58[0] - 0x30) * 10;
      uVar11 = (ulong)(int)(*local_58[0] - 0x30);
      if ((uVar13 < 0x36) && ((byte)(local_58[0][1] - 0x30) < 10)) {
        pbVar12 = local_58[0] + 2;
        uVar11 = uVar13 + (long)(int)(local_58[0][1] - 0x30);
      }
      goto joined_r0x0043ffc8;
    case 0x57:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        pbVar7 = local_58[0];
        if (uVar11 != 0xffffffffffffffff) goto LAB_0043ff20;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      while ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
      }
      if (9 < (byte)(*local_58[0] - 0x30)) {
        return (byte *)0x0;
      }
      goto LAB_0043fed4;
    case 100:
    case 0x65:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        lVar15 = (long)iVar6;
        pbVar7 = local_58[0];
        if (lVar15 != -1) goto LAB_0043ef5c;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      while (uVar11 = (ulong)*local_58[0], (*(ushort *)(lVar15 + uVar11 * 2) >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
      }
      goto LAB_0043ef00;
    case 0x6d:
      if ((local_48._1_1_ & 0x18) != 0x10) {
        iVar6 = FUN_00443960(local_58,lVar19);
        lVar15 = (long)iVar6;
        pbVar7 = local_58[0];
        if (lVar15 != -1) goto LAB_004400fc;
        if ((local_48._1_1_ & 0x18) == 8) {
          return (byte *)0x0;
        }
        lVar15 = *(long *)(param_5 + 0x68);
        local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
      }
      while ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) != 0) {
        local_58[0] = local_58[0] + 1;
      }
      if (9 < (byte)(*local_58[0] - 0x30)) {
        return (byte *)0x0;
      }
      goto LAB_004400b0;
    case 0x77:
      if ((local_48._1_1_ & 0x18) == 0x10) {
LAB_004414ac:
        uVar11 = (ulong)*local_58[0];
        uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
        pbVar7 = local_58[0];
        while ((uVar2 >> 0xd & 1) != 0) {
          pbVar7 = pbVar7 + 1;
          uVar11 = (ulong)*pbVar7;
          uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
        }
        if (9 < ((int)uVar11 - 0x30U & 0xff)) {
          return (byte *)0x0;
        }
        local_58[0] = pbVar7 + 1;
        uVar11 = (ulong)(int)(*pbVar7 - 0x30);
      }
      else {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        if (uVar11 == 0xffffffffffffffff) {
          if ((local_48._1_1_ & 0x18) == 8) {
            return (byte *)0x0;
          }
          lVar15 = *(long *)(param_5 + 0x68);
          local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
          goto LAB_004414ac;
        }
      }
      if (6 < uVar11) {
        return (byte *)0x0;
      }
LAB_0043fde0:
      *(int *)(puVar18 + 3) = (int)uVar11;
      local_48 = local_48 | 2;
      goto LAB_0043eb68;
    case 0x79:
      if ((local_48._1_1_ & 0x18) == 0x10) {
LAB_00441380:
        uVar11 = (ulong)*local_58[0];
        uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
        pbVar7 = local_58[0];
        while ((uVar2 >> 0xd & 1) != 0) {
          pbVar7 = pbVar7 + 1;
          uVar11 = (ulong)*pbVar7;
          uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
        }
        if (9 < ((int)uVar11 - 0x30U & 0xff)) {
          return (byte *)0x0;
        }
        local_58[0] = pbVar7 + 1;
        uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
        uVar11 = (ulong)(int)(*pbVar7 - 0x30);
        if ((uVar13 < 100) && ((byte)(pbVar7[1] - 0x30) < 10)) {
          local_58[0] = pbVar7 + 2;
          uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
        }
      }
      else {
        iVar6 = FUN_00443960(local_58,lVar19);
        uVar11 = (ulong)iVar6;
        if (uVar11 == 0xffffffffffffffff) {
          if ((local_48._1_1_ & 0x18) == 8) {
            return (byte *)0x0;
          }
          lVar15 = *(long *)(param_5 + 0x68);
          local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
          goto LAB_00441380;
        }
      }
      if (99 < uVar11) {
        return (byte *)0x0;
      }
      bVar9 = local_48._1_1_;
      goto LAB_0043f1dc;
    }
joined_r0x00440bdc:
    if (9 < (iVar6 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    local_58[0] = pbVar7 + 1;
    uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
    uVar11 = (ulong)(int)(*pbVar7 - 0x30);
    if ((uVar13 < 0x18) && ((byte)(pbVar7[1] - 0x30) < 10)) {
      local_58[0] = pbVar7 + 2;
      uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
    }
LAB_0043f4a4:
    if (0x17 < uVar11) {
      return (byte *)0x0;
    }
    *(int *)(puVar18 + 1) = (int)uVar11;
    local_48 = local_48 & 0xfffffffffffffffe;
    goto LAB_0043eb68;
  case 0x52:
    local_58[0] = (byte *)FUN_0043eaf8(pbVar7,"%H:%M",puVar18,&local_48,param_5);
    pbVar7 = local_58[0];
    break;
  case 0x53:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    iVar6 = (int)uVar11;
joined_r0x0043f960:
    if (9 < (iVar6 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    local_58[0] = pbVar7 + 1;
    uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
    uVar11 = (ulong)(int)(*pbVar7 - 0x30);
    if ((uVar13 < 0x3e) && ((byte)(pbVar7[1] - 0x30) < 10)) {
      local_58[0] = pbVar7 + 2;
      uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
    }
LAB_0043f9b0:
    if (0x3d < uVar11) {
      return (byte *)0x0;
    }
    *(int *)puVar18 = (int)uVar11;
    goto LAB_0043eb68;
  case 0x54:
    goto switchD_0043ece0_caseD_54;
  case 0x55:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      local_58[0] = local_58[0] + 1;
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
LAB_0044000c:
    uVar13 = (long)(int)(*local_58[0] - 0x30) * 10;
    uVar11 = (ulong)(int)(*local_58[0] - 0x30);
    pbVar7 = local_58[0] + 1;
    if ((uVar13 < 0x36) && ((byte)(local_58[0][1] - 0x30) < 10)) {
      uVar11 = uVar13 + (long)(int)(local_58[0][1] - 0x30);
      pbVar7 = local_58[0] + 2;
    }
LAB_00440058:
    local_58[0] = pbVar7;
    uVar13 = local_48;
    if (0x35 < uVar11) {
      return (byte *)0x0;
    }
    local_48._0_3_ = CONCAT12((char)uVar11,(ushort)local_48);
    uVar22 = local_48;
    local_48._0_1_ = (byte)uVar13;
    local_48._1_7_ = SUB87(uVar22,1);
    local_48 = CONCAT71(local_48._1_7_,(byte)local_48) | 0x20;
    goto LAB_0043eb68;
  case 0x56:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    pbVar12 = pbVar7 + 1;
    uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
    uVar11 = (ulong)(int)(*pbVar7 - 0x30);
    if ((uVar13 < 0x36) && ((byte)(pbVar7[1] - 0x30) < 10)) {
      pbVar12 = pbVar7 + 2;
      uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
    }
joined_r0x0043ffc8:
    local_58[0] = pbVar12;
    if (0x35 < uVar11) {
      return (byte *)0x0;
    }
    goto LAB_0043eb68;
  case 0x57:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      local_58[0] = local_58[0] + 1;
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
LAB_0043fed4:
    uVar13 = (long)(int)(*local_58[0] - 0x30) * 10;
    uVar11 = (ulong)(int)(*local_58[0] - 0x30);
    pbVar7 = local_58[0] + 1;
    if ((uVar13 < 0x36) && ((byte)(local_58[0][1] - 0x30) < 10)) {
      uVar11 = uVar13 + (long)(int)(local_58[0][1] - 0x30);
      pbVar7 = local_58[0] + 2;
    }
LAB_0043ff20:
    local_58[0] = pbVar7;
    uVar13 = local_48;
    if (0x35 < uVar11) {
      return (byte *)0x0;
    }
    local_48._0_3_ = CONCAT12((char)uVar11,(ushort)local_48);
    uVar22 = local_48;
    local_48._0_1_ = (byte)uVar13;
    local_48._1_7_ = SUB87(uVar22,1);
    local_48 = CONCAT71(local_48._1_7_,(byte)local_48) | 0x40;
    goto LAB_0043eb68;
  case 0x58:
    bVar9 = local_48._1_1_ & 0x18;
    if (bVar9 != 0x10) {
      if (**(char **)(lVar19 + 400) != '\0') {
        local_58[0] = (byte *)FUN_0043eaf8(pbVar7,*(char **)(lVar19 + 400),puVar18,&local_48,param_5
                                          );
        if (local_58[0] != (byte *)0x0) {
          iVar6 = FUN_00400fc0(*(undefined8 *)(lVar19 + 400),"%H:%M:%S");
          uVar11 = local_48;
          goto joined_r0x0044083c;
        }
        bVar9 = local_48._1_1_ & 0x18;
      }
      if (bVar9 == 8) {
        return (byte *)0x0;
      }
      local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 0x10,(byte)local_48);
    }
    goto switchD_0043ece0_caseD_54;
  case 0x59:
    while( true ) {
      if ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) == 0) break;
      local_58[0] = local_58[0] + 1;
    }
    if (9 < (byte)(*local_58[0] - 0x30)) {
      return (byte *)0x0;
    }
    iVar6 = 3;
    uVar11 = (ulong)(int)(*local_58[0] - 0x30);
    pbVar7 = local_58[0];
    local_58[0] = local_58[0] + 1;
    do {
      if ((9999 < uVar11 * 10) || (9 < (byte)(pbVar7[1] - 0x30))) break;
      pbVar12 = local_58[0] + 1;
      iVar6 = iVar6 + -1;
      uVar11 = uVar11 * 10 + (long)(int)(*local_58[0] - 0x30);
      pbVar7 = local_58[0];
      local_58[0] = pbVar12;
    } while (iVar6 != 0);
LAB_0043ed70:
    if (9999 < uVar11) {
      return (byte *)0x0;
    }
    *(int *)((long)puVar18 + 0x14) = (int)uVar11 + -0x76c;
    local_48 = local_48 & 0xfffffffffffffeff | 0x400;
    goto LAB_0043eb68;
  case 0x5a:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    local_58[0] = pbVar7;
    if ((int)uVar11 != 0) {
      do {
        pbVar7 = pbVar7 + 1;
        local_58[0] = pbVar7;
      } while ((*(ushort *)(lVar15 + (ulong)*pbVar7 * 2) & 0x2000) == 0 && *pbVar7 != 0);
    }
    goto LAB_0043eb68;
  case 99:
    bVar9 = local_48._1_1_ & 0x18;
    if (bVar9 != 0x10) {
      if (**(char **)(lVar19 + 0x180) != '\0') {
        local_58[0] = (byte *)FUN_0043eaf8(pbVar7,*(char **)(lVar19 + 0x180),puVar18,&local_48,
                                           param_5);
        if (local_58[0] != (byte *)0x0) {
          bVar9 = local_48._1_1_;
          if ((local_48 & 0x1800) != 0) goto LAB_0043efec;
          iVar6 = FUN_00400fc0(*(undefined8 *)(lVar19 + 0x180),"%a %b %e %H:%M:%S %Y");
          uVar11 = local_48;
joined_r0x00440960:
          local_48 = uVar11;
          if (iVar6 != 0) {
            local_48._2_6_ = (undefined6)(uVar11 >> 0x10);
            local_48._0_1_ = (byte)uVar11;
            local_48._0_2_ = CONCAT11(bVar9 & 0xe0 | bVar9 & 7 | 8,(byte)local_48);
          }
          goto LAB_0043efec;
        }
LAB_0044147c:
        bVar9 = local_48._1_1_ & 0x18;
      }
LAB_0043fc24:
      if (bVar9 == 8) {
        return (byte *)0x0;
      }
      local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 0x10,(byte)local_48);
    }
LAB_0043fc40:
    pcVar10 = "%a %b %e %H:%M:%S %Y";
    goto LAB_0043efd4;
  case 100:
  case 0x65:
    while (uVar11 = (ulong)*local_58[0], (*(ushort *)(lVar15 + uVar11 * 2) >> 0xd & 1) != 0) {
      local_58[0] = local_58[0] + 1;
    }
LAB_0043ef00:
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    uVar11 = (long)(int)(*local_58[0] - 0x30) * 10;
    lVar15 = (long)(int)(*local_58[0] - 0x30);
    pbVar7 = local_58[0] + 1;
    if ((uVar11 < 0x20) && ((byte)(local_58[0][1] - 0x30) < 10)) {
      lVar15 = uVar11 + (long)(int)(local_58[0][1] - 0x30);
      pbVar7 = local_58[0] + 2;
    }
LAB_0043ef5c:
    local_58[0] = pbVar7;
    if (0x1e < lVar15 - 1U) {
      return (byte *)0x0;
    }
    *(int *)((long)puVar18 + 0xc) = (int)lVar15;
    local_48 = local_48 | 0x410;
    goto LAB_0043eb68;
  case 0x67:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    local_58[0] = pbVar7 + 1;
    uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
    uVar11 = (ulong)(int)(*pbVar7 - 0x30);
    if ((uVar13 < 100) && ((byte)(pbVar7[1] - 0x30) < 10)) {
      local_58[0] = pbVar7 + 2;
      uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
    }
    if (99 < uVar11) {
      return (byte *)0x0;
    }
    goto LAB_0043eb68;
  case 0x6a:
    while( true ) {
      if ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) == 0) break;
      local_58[0] = local_58[0] + 1;
    }
    if (9 < (byte)(*local_58[0] - 0x30)) {
      return (byte *)0x0;
    }
    iVar6 = 2;
    lVar15 = (long)(int)(*local_58[0] - 0x30);
    pbVar7 = local_58[0];
    local_58[0] = local_58[0] + 1;
    do {
      if ((0x16e < (ulong)(lVar15 * 10)) || (9 < (byte)(pbVar7[1] - 0x30))) break;
      pbVar12 = local_58[0] + 1;
      iVar6 = iVar6 + -1;
      lVar15 = lVar15 * 10 + (long)(int)(*local_58[0] - 0x30);
      pbVar7 = local_58[0];
      local_58[0] = pbVar12;
    } while (iVar6 != 0);
    if (0x16d < lVar15 - 1U) {
      return (byte *)0x0;
    }
    *(int *)((long)puVar18 + 0x1c) = (int)lVar15 + -1;
    local_48 = local_48 | 4;
    goto LAB_0043eb68;
  case 0x6d:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      local_58[0] = local_58[0] + 1;
      uVar11 = (ulong)*local_58[0];
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
LAB_004400b0:
    uVar11 = (long)(int)(*local_58[0] - 0x30) * 10;
    lVar15 = (long)(int)(*local_58[0] - 0x30);
    pbVar7 = local_58[0] + 1;
    if ((uVar11 < 0xd) && ((byte)(local_58[0][1] - 0x30) < 10)) {
      lVar15 = uVar11 + (long)(int)(local_58[0][1] - 0x30);
      pbVar7 = local_58[0] + 2;
    }
LAB_004400fc:
    local_58[0] = pbVar7;
    if (0xb < lVar15 - 1U) {
      return (byte *)0x0;
    }
    *(int *)(puVar18 + 2) = (int)lVar15 + -1;
    local_48 = local_48 | 0x408;
    goto LAB_0043eb68;
  case 0x6e:
  case 0x74:
    while( true ) {
      if ((*(ushort *)(lVar15 + (ulong)*local_58[0] * 2) >> 0xd & 1) == 0) break;
      local_58[0] = local_58[0] + 1;
    }
    goto LAB_0043eb68;
  case 0x70:
    if ((local_48._1_1_ & 0x18) != 0x10) {
      uVar22 = *(undefined8 *)(lVar19 + 0x170);
      lVar15 = FUN_00401240(uVar22);
      iVar6 = FUN_0043b1a0(uVar22,pbVar7,lVar15,param_5);
      if (iVar6 == 0) {
        local_58[0] = local_58[0] + lVar15;
        iVar6 = FUN_00400fc0(*(undefined8 *)(lVar19 + 0x170),&DAT_00504770);
        if (iVar6 != 0) {
          local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
        }
        goto LAB_0043fe5c;
      }
      uVar22 = *(undefined8 *)(lVar19 + 0x178);
      lVar15 = FUN_00401240(uVar22);
      iVar6 = FUN_0043b1a0(uVar22,local_58[0],lVar15,param_5);
      if (iVar6 == 0) {
        local_58[0] = local_58[0] + lVar15;
        iVar6 = FUN_00400fc0(*(undefined8 *)(lVar19 + 0x178),&DAT_00504778);
        if (iVar6 != 0) {
          local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 8,(byte)local_48);
        }
        goto LAB_004405bc;
      }
      local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 0x10,(byte)local_48);
    }
    pbVar7 = local_58[0];
    lVar15 = FUN_00401240(&DAT_00504770);
    iVar6 = FUN_0043b1a0(&DAT_00504770,pbVar7,lVar15,param_5);
    if (iVar6 != 0) {
      lVar15 = FUN_00401240(&DAT_00504778);
      iVar6 = FUN_0043b1a0(&DAT_00504778,local_58[0],lVar15,param_5);
      if (iVar6 != 0) {
        return (byte *)0x0;
      }
      local_58[0] = local_58[0] + lVar15;
LAB_004405bc:
      local_48 = local_48 | 0x80;
      goto LAB_0043eb68;
    }
    local_58[0] = local_58[0] + lVar15;
LAB_0043fe5c:
    local_48 = local_48 & 0xffffffffffffff7f;
    goto LAB_0043eb68;
  case 0x72:
    bVar9 = local_48._1_1_ & 0x18;
    if (bVar9 != 0x10) {
      if (**(char **)(lVar19 + 0x198) != '\0') {
        local_58[0] = (byte *)FUN_0043eaf8(pbVar7,*(char **)(lVar19 + 0x198),puVar18,&local_48,
                                           param_5);
        bVar9 = local_48._1_1_;
        if (local_58[0] != (byte *)0x0) {
          if ((local_48 & 0x1800) == 0) {
            iVar6 = FUN_00400fc0(*(undefined8 *)(lVar19 + 0x198),"%I:%M:%S %p");
            if (iVar6 != 0) {
              local_48._0_2_ = CONCAT11(bVar9 & 0xe0 | bVar9 & 7 | 8,(byte)local_48);
            }
          }
          goto LAB_0043eb68;
        }
        bVar9 = local_48._1_1_ & 0x18;
      }
      if (bVar9 == 8) {
        return (byte *)0x0;
      }
      local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 0x10,(byte)local_48);
    }
    local_58[0] = pbVar7;
    local_58[0] = (byte *)FUN_0043eaf8(pbVar7,"%I:%M:%S %p",puVar18,&local_48,param_5);
    pbVar7 = local_58[0];
    break;
  case 0x73:
    if (9 < (byte)(*pbVar7 - 0x30)) {
      return (byte *)0x0;
    }
    local_40 = 0;
    do {
      local_58[0] = pbVar7 + 1;
      local_40 = local_40 * 10 + (long)(int)(*pbVar7 - 0x30);
      pbVar7 = local_58[0];
    } while ((byte)(*local_58[0] - 0x30) < 10);
    pbVar7 = (byte *)FUN_0043bd40(&local_40,puVar18);
    break;
  case 0x75:
    while ((*(ushort *)(lVar15 + (ulong)*pbVar7 * 2) >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
    }
    if (9 < (byte)(*pbVar7 - 0x30)) {
      return (byte *)0x0;
    }
    iVar6 = *pbVar7 - 0x30;
    if (6 < (long)iVar6 - 1U) {
      return (byte *)0x0;
    }
    local_48 = local_48 | 2;
    *(int *)(puVar18 + 3) = iVar6 + (int)((ulong)(long)iVar6 / 7) * -7;
    local_58[0] = pbVar7 + 1;
    goto LAB_0043eb68;
  case 0x77:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    local_58[0] = pbVar7 + 1;
    uVar11 = (ulong)(*pbVar7 - 0x30);
    if (6 < *pbVar7 - 0x30) {
      return (byte *)0x0;
    }
    goto LAB_0043fde0;
  case 0x78:
    bVar9 = local_48._1_1_ & 0x18;
    if (bVar9 != 0x10) {
      if (**(char **)(lVar19 + 0x188) != '\0') {
        local_58[0] = (byte *)FUN_0043eaf8(pbVar7,*(char **)(lVar19 + 0x188),puVar18,&local_48,
                                           param_5);
        bVar9 = local_48._1_1_;
        if (local_58[0] != (byte *)0x0) {
          if ((local_48 & 0x1800) != 0) goto LAB_0043efec;
          iVar6 = FUN_00400fc0(*(undefined8 *)(lVar19 + 0x188),"%m/%d/%y");
          uVar11 = local_48;
          goto joined_r0x00440960;
        }
        bVar9 = local_48._1_1_ & 0x18;
      }
      if (bVar9 == 8) {
        return (byte *)0x0;
      }
      local_48._0_2_ = CONCAT11(local_48._1_1_ & 0xe0 | local_48._1_1_ & 7 | 0x10,(byte)local_48);
    }
    goto switchD_0043ece0_caseD_44;
  case 0x79:
switchD_0043ece0_caseD_79:
    uVar11 = (ulong)*local_58[0];
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    pbVar7 = local_58[0];
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (9 < ((int)uVar11 - 0x30U & 0xff)) {
      return (byte *)0x0;
    }
    local_58[0] = pbVar7 + 1;
    uVar13 = (long)(int)(*pbVar7 - 0x30) * 10;
    uVar11 = (ulong)(int)(*pbVar7 - 0x30);
    if ((uVar13 < 100) && ((byte)(pbVar7[1] - 0x30) < 10)) {
      local_58[0] = pbVar7 + 2;
      uVar11 = uVar13 + (long)(int)(pbVar7[1] - 0x30);
    }
    if (99 < uVar11) {
      return (byte *)0x0;
    }
    bVar9 = local_48._1_1_ | 1;
LAB_0043f1dc:
    local_48 = CONCAT62(local_48._2_6_,CONCAT11(bVar9,(byte)local_48)) | 0x400;
    iVar6 = (int)uVar11 + 100;
    if (0x44 < uVar11) {
      iVar6 = (int)uVar11;
    }
    *(int *)((long)puVar18 + 0x14) = iVar6;
    goto LAB_0043eb68;
  case 0x7a:
    uVar11 = (ulong)*pbVar7;
    uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar7 = pbVar7 + 1;
      uVar11 = (ulong)*pbVar7;
      uVar2 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    if (((int)uVar11 - 0x2bU & 0xfd) != 0) {
      return (byte *)0x0;
    }
    iVar6 = 0;
    uVar11 = 0;
    local_58[0] = pbVar7 + 1;
    do {
      if (9 < (byte)(*local_58[0] - 0x30)) {
        if (iVar6 != 2) {
          return (byte *)0x0;
        }
        uVar11 = uVar11 * 100;
        goto LAB_0043fb34;
      }
      pbVar12 = local_58[0] + 1;
      iVar6 = iVar6 + 1;
      uVar11 = (ulong)*local_58[0] + uVar11 * 10 + -0x30;
      local_58[0] = pbVar12;
    } while (iVar6 != 4);
    if (0x3b < uVar11 % 100) {
      return (byte *)0x0;
    }
    uVar11 = (uVar11 / 100) * 100 + ((uVar11 % 100) * 0x32) / 0x1e;
LAB_0043fb34:
    if (0x4b0 < uVar11) {
      return (byte *)0x0;
    }
    uVar11 = (uVar11 * 900 & 0x3ffffffffffffffc) / 0x19;
    if (*pbVar7 == 0x2d) {
      puVar18[5] = -uVar11;
    }
    else {
      puVar18[5] = uVar11;
    }
    goto LAB_0043eb68;
  }
joined_r0x0043fd14:
  if (pbVar7 == (byte *)0x0) {
    return (byte *)0x0;
  }
  goto LAB_0043eb68;
switchD_0043ece0_caseD_54:
  local_58[0] = pbVar7;
  local_58[0] = (byte *)FUN_0043eaf8(pbVar7,"%H:%M:%S",puVar18,&local_48,param_5);
  pbVar7 = local_58[0];
  goto joined_r0x0043fd14;
switchD_0043ece0_caseD_44:
  pcVar10 = "%m/%d/%y";
LAB_0043efd4:
  local_58[0] = pbVar7;
  local_58[0] = (byte *)FUN_0043eaf8(pbVar7,pcVar10,puVar18,&local_48,param_5);
  if (local_58[0] == (byte *)0x0) {
    return (byte *)0x0;
  }
LAB_0043efec:
  local_48 = local_48 | 0x400;
  goto LAB_0043eb68;
}

