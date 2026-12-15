// 功能：功能未能确认；可见对 xmp3_AwSetBitstreamPointer、xmp3_AwGetBits 的调用。
// rea decompile_all
// name: ExtractScaleFactors
// address: 0x10a5a0
// body: available
// range: 0x10a5a0-0x10a7bb inclusive
// range: 0x10a7c0-0x10af93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ExtractScaleFactors(long *param_1,undefined8 param_2,uint *param_3,int param_4,int param_5,
                       int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  uint local_38 [8];
  undefined1 auStack_18 [24];
  
  if (param_1 == (long *)0x0) {
    return -1;
  }
  lVar11 = *param_1;
  if (((lVar11 == 0) || (lVar10 = param_1[1], lVar10 == 0)) || (lVar16 = param_1[2], lVar16 == 0)) {
    return -1;
  }
  iVar5 = param_4 + *param_3 + 7;
  iVar12 = param_4 + *param_3 + 0xe;
  if (-1 < iVar5) {
    iVar12 = iVar5;
  }
  xmp3_AwSetBitstreamPointer(auStack_18,iVar12 >> 3,param_2);
  if (*param_3 != 0) {
    xmp3_AwGetBits(auStack_18);
  }
  lVar17 = (long)param_6;
  if (*(int *)(lVar11 + 4) == 0) {
    lVar15 = (long)param_5;
    lVar11 = lVar10 + lVar15 * 0x90 + lVar17 * 0x48;
    lVar14 = (long)*(int *)(lVar11 + 0x34) * 2;
    iVar12 = (int)(char)(&DAT_00110b90)[lVar14];
    iVar5 = (int)(char)(&DAT_00110b91)[lVar14];
    if (*(int *)(lVar11 + 0x3c) != 2) {
      if (param_5 == 0) {
        lVar11 = 0;
        lVar14 = (long)param_6 * 0x3e;
        do {
          uVar4 = xmp3_AwGetBits(auStack_18,iVar12);
          *(undefined1 *)(lVar16 + lVar14 + lVar11) = uVar4;
          lVar11 = lVar11 + 1;
        } while (lVar11 != 0xb);
        puVar6 = (undefined1 *)(lVar16 + lVar14 + 0xb);
        do {
          uVar4 = xmp3_AwGetBits(auStack_18,iVar5);
          puVar13 = puVar6 + 1;
          *puVar6 = uVar4;
          puVar6 = puVar13;
        } while ((undefined1 *)(lVar16 + lVar14 + 0x15) != puVar13);
      }
      else {
        lVar11 = lVar10 + lVar17 * 0x10;
        if (*(int *)(lVar11 + 8) == 0) {
          lVar14 = 0;
          do {
            uVar4 = xmp3_AwGetBits(auStack_18,iVar12);
            *(undefined1 *)(lVar16 + (long)param_6 * 0x3e + (long)param_5 * 0x7c + lVar14) = uVar4;
            lVar14 = lVar14 + 1;
          } while (lVar14 != 6);
        }
        else {
          lVar14 = 0;
          do {
            *(undefined1 *)(lVar16 + (long)param_6 * 0x3e + (long)param_5 * 0x7c + lVar14) =
                 *(undefined1 *)(lVar16 + (long)param_6 * 0x3e + lVar14);
            lVar14 = lVar14 + 1;
          } while (lVar14 != 6);
        }
        if (*(int *)(lVar11 + 0xc) == 0) {
          puVar6 = (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 6 + (long)param_5 * 0x7c);
          do {
            uVar4 = xmp3_AwGetBits(auStack_18,iVar12);
            puVar13 = puVar6 + 1;
            *puVar6 = uVar4;
            puVar6 = puVar13;
          } while (puVar13 !=
                   (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0xb + (long)param_5 * 0x7c));
        }
        else {
          puVar6 = (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 6);
          do {
            puVar6[(long)param_5 * 0x7c] = *puVar6;
            puVar6 = puVar6 + 1;
          } while (puVar6 != (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0xb));
        }
        lVar14 = (long)param_6 * 0x3e;
        if (*(int *)(lVar11 + 0x10) == 0) {
          puVar6 = (undefined1 *)(lVar16 + lVar14 + 0xb + (long)param_5 * 0x7c);
          do {
            uVar4 = xmp3_AwGetBits(auStack_18,iVar5);
            puVar13 = puVar6 + 1;
            *puVar6 = uVar4;
            puVar6 = puVar13;
          } while (puVar13 != (undefined1 *)(lVar16 + lVar14 + 0x10 + (long)param_5 * 0x7c));
        }
        else {
          puVar6 = (undefined1 *)(lVar16 + lVar14 + 0xb);
          do {
            puVar6[(long)param_5 * 0x7c] = *puVar6;
            puVar6 = puVar6 + 1;
          } while (puVar6 != (undefined1 *)(lVar16 + lVar14 + 0x10));
        }
        if (*(int *)(lVar11 + 0x14) == 0) {
          puVar6 = (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0x10 + (long)param_5 * 0x7c);
          do {
            uVar4 = xmp3_AwGetBits(auStack_18,iVar5);
            puVar13 = puVar6 + 1;
            *puVar6 = uVar4;
            puVar6 = puVar13;
          } while (puVar13 !=
                   (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0x15 + (long)param_5 * 0x7c));
        }
        else {
          puVar6 = (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0x10);
          do {
            puVar6[(long)param_5 * 0x7c] = *puVar6;
            puVar6 = puVar6 + 1;
          } while (puVar6 != (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0x15));
        }
        lVar16 = lVar16 + lVar15 * 0x7c + lVar17 * 0x3e;
        *(undefined1 *)(lVar16 + 0x15) = 0;
        *(undefined1 *)(lVar16 + 0x16) = 0;
      }
      goto LAB_0010a974;
    }
    iVar18 = 0;
    if (*(int *)(lVar11 + 0x40) != 0) {
      lVar11 = 0;
      do {
        uVar4 = xmp3_AwGetBits(auStack_18,iVar12);
        *(undefined1 *)(lVar16 + (long)param_5 * 0x7c + (long)param_6 * 0x3e + lVar11) = uVar4;
        lVar11 = lVar11 + 1;
      } while (lVar11 != 8);
      iVar18 = 3;
    }
    do {
      uVar4 = xmp3_AwGetBits(auStack_18,iVar12);
      lVar11 = (long)iVar18;
      iVar18 = iVar18 + 1;
      lVar11 = lVar16 + lVar11 * 3 + lVar15 * 0x7c + lVar17 * 0x3e;
      *(undefined1 *)(lVar11 + 0x17) = uVar4;
      uVar4 = xmp3_AwGetBits(auStack_18,iVar12);
      *(undefined1 *)(lVar11 + 0x18) = uVar4;
      uVar4 = xmp3_AwGetBits(auStack_18,iVar12);
      *(undefined1 *)(lVar11 + 0x19) = uVar4;
    } while (iVar18 != 6);
    puVar6 = (undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0x29 + (long)param_5 * 0x7c);
    do {
      puVar13 = puVar6 + 3;
      uVar4 = xmp3_AwGetBits(auStack_18,iVar5);
      *puVar6 = uVar4;
      uVar4 = xmp3_AwGetBits(auStack_18,iVar5);
      puVar6[1] = uVar4;
      uVar4 = xmp3_AwGetBits(auStack_18,iVar5);
      puVar6[2] = uVar4;
      puVar6 = puVar13;
    } while ((undefined1 *)(lVar16 + (long)param_6 * 0x3e + 0x3b + (long)param_5 * 0x7c) != puVar13)
    ;
  }
  else {
    lVar14 = (long)param_5;
    uVar2 = *(uint *)(lVar11 + 0x24) & 1;
    lVar11 = lVar10 + lVar14 * 0x90 + lVar17 * 0x48;
    uVar3 = *(uint *)(lVar11 + 0x34);
    if (param_6 == 1 && uVar2 == 1) {
      iVar5 = (int)uVar3 >> 1;
      uVar8 = uVar3 & 1;
      if (iVar5 < 0xb4) {
        uVar9 = 0;
        local_38[3] = 0;
        local_38[0] = iVar5 / 0x24;
        local_38[1] = (iVar5 % 0x24) / 6;
        lVar11 = 3;
        local_38[2] = (iVar5 % 0x24) % 6;
      }
      else if (iVar5 < 0xf4) {
        uVar3 = iVar5 - 0xb4;
        uVar9 = 0;
        local_38[3] = 0;
        local_38[1] = uVar3 >> 2 & 3;
        local_38[2] = uVar3 & 3;
        lVar11 = 4;
        local_38[0] = (int)uVar3 >> 4;
      }
      else {
        uVar9 = 0;
        local_38[2] = 0;
        local_38[3] = 0;
        local_38[0] = (iVar5 + -0xf4) / 3;
        lVar11 = 5;
        local_38[1] = (iVar5 + -0xf4) % 3;
      }
    }
    else if ((int)uVar3 < 400) {
      uVar8 = 0;
      uVar9 = 0;
      local_38[0] = ((int)uVar3 >> 4) / 5;
      local_38[1] = ((int)uVar3 >> 4) % 5;
      local_38[2] = uVar3 >> 2 & 3;
      local_38[3] = uVar3 & 3;
      lVar11 = 0;
    }
    else if ((int)uVar3 < 500) {
      local_38[2] = uVar3 - 400 & 3;
      local_38[3] = 0;
      uVar8 = 0;
      iVar5 = (int)(uVar3 - 400) >> 2;
      uVar9 = 0;
      lVar11 = 1;
      local_38[0] = iVar5 / 5;
      local_38[1] = iVar5 % 5;
    }
    else {
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[0] = (int)(uVar3 - 500) / 3;
      uVar3 = (int)(uVar3 - 500) % 3;
      local_38[1] = uVar3;
      if (*(int *)(lVar11 + 0x40) == 0) {
        uVar8 = 0;
        uVar9 = 1;
        lVar11 = 2;
      }
      else {
        local_38[1] = local_38[0];
        local_38[2] = uVar3;
        uVar8 = 0;
        uVar9 = 1;
        lVar11 = 2;
      }
    }
    uVar3 = local_38[0];
    lVar15 = lVar10 + lVar14 * 0x90 + lVar17 * 0x48;
    iVar5 = 0;
    iVar12 = *(int *)(lVar15 + 0x3c);
    if (iVar12 == 2) {
      iVar5 = (*(int *)(lVar15 + 0x40) != 0) + 1;
    }
    lVar11 = (lVar11 * 3 + (long)iVar5) * 4;
    local_38[4] = (int)(char)(&DAT_00110bb0)[lVar11];
    local_38[5] = (int)(char)(&DAT_00110bb1)[lVar11];
    local_38[6] = (int)(char)(&DAT_00110bb2)[lVar11];
    local_38[7] = (int)(char)(&DAT_00110bb3)[lVar11];
    if ((param_6 == 1 & uVar2) != 0) {
      lVar11 = 0;
      puVar7 = (undefined4 *)(lVar16 + 0xfc);
      do {
        *puVar7 = *(undefined4 *)((long)local_38 + lVar11);
        lVar15 = lVar11 + 0x10;
        lVar11 = lVar11 + 4;
        puVar7[4] = *(undefined4 *)((long)local_38 + lVar15);
        puVar7 = puVar7 + 1;
      } while (lVar11 != 0x10);
      *(uint *)(lVar16 + 0xf8) = uVar8;
    }
    lVar11 = lVar10 + lVar14 * 0x90 + lVar17 * 0x48;
    *(undefined4 *)(lVar11 + 100) = uVar9;
    if (iVar12 != 2) {
      lVar11 = 0;
      iVar5 = 0;
      do {
        iVar12 = *(int *)((long)local_38 + lVar11 + 0x10);
        if (0 < iVar12) {
          iVar12 = iVar12 + iVar5;
          uVar9 = *(undefined4 *)((long)local_38 + lVar11);
          iVar18 = iVar5;
          do {
            uVar4 = xmp3_AwGetBits(auStack_18,uVar9);
            *(undefined1 *)(lVar16 + lVar17 * 0x3e + lVar14 * 0x7c + (long)iVar18) = uVar4;
            iVar18 = iVar18 + 1;
            iVar5 = iVar12;
          } while (iVar12 != iVar18);
        }
        lVar11 = lVar11 + 4;
      } while (lVar11 != 0x10);
      lVar16 = lVar16 + lVar14 * 0x7c + lVar17 * 0x3e;
      *(undefined1 *)(lVar16 + 0x16) = 0;
      *(undefined1 *)(lVar16 + 0x15) = 0;
      goto LAB_0010a974;
    }
    if (*(int *)(lVar11 + 0x40) == 0) {
      iVar12 = 0;
      iVar5 = 0;
    }
    else {
      lVar11 = 0;
      do {
        uVar4 = xmp3_AwGetBits(auStack_18,uVar3);
        *(undefined1 *)(lVar16 + (long)param_6 * 0x3e + (long)param_5 * 0x7c + lVar11) = uVar4;
        lVar11 = lVar11 + 1;
      } while (lVar11 != 6);
      iVar12 = 3;
      iVar5 = 1;
    }
    do {
      if (0 < (int)local_38[(long)iVar5 + 4]) {
        uVar2 = local_38[iVar5];
        iVar1 = local_38[(long)iVar5 + 4] + iVar12;
        iVar18 = iVar12;
        do {
          uVar4 = xmp3_AwGetBits(auStack_18,uVar2);
          lVar11 = (long)iVar18;
          iVar18 = iVar18 + 1;
          lVar11 = lVar16 + lVar11 * 3 + lVar14 * 0x7c + lVar17 * 0x3e;
          *(undefined1 *)(lVar11 + 0x17) = uVar4;
          uVar4 = xmp3_AwGetBits(auStack_18,uVar2);
          *(undefined1 *)(lVar11 + 0x18) = uVar4;
          uVar4 = xmp3_AwGetBits(auStack_18,uVar2);
          *(undefined1 *)(lVar11 + 0x19) = uVar4;
          iVar12 = iVar1;
        } while (iVar1 != iVar18);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 4);
  }
  lVar16 = lVar16 + (long)param_5 * 0x7c + lVar17 * 0x3e;
  *(undefined1 *)(lVar16 + 0x3d) = 0;
  *(undefined1 *)(lVar16 + 0x3c) = 0;
  *(undefined1 *)(lVar16 + 0x3b) = 0;
LAB_0010a974:
  *(undefined4 *)((long)param_1 + (lVar17 + (long)param_5 * 2) * 4 + 0x7fc) =
       *(undefined4 *)(lVar10 + (long)param_5 * 0x90 + lVar17 * 0x48 + 0x28);
  iVar5 = xmp3_AwCalcBitsUsed(auStack_18,param_2,*param_3);
  uVar2 = *param_3;
  *param_3 = iVar5 + uVar2 & 7;
  return (int)(iVar5 + uVar2) >> 3;
}

