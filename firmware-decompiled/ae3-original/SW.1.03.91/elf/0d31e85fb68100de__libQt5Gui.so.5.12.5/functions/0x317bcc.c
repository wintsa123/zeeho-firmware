// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00317bcc
// address: 0x317bcc
// body: available
// range: 0x317bcc-0x317f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00317bcc(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  int local_8;
  
  lVar6 = *(long *)(param_1 + 0x70);
  lVar7 = lVar6 >> 8;
  lVar9 = param_3 >> 8;
  if (((lVar7 < *(long *)(param_1 + 0x28)) || (lVar9 < *(long *)(param_1 + 0x28))) &&
     ((lVar2 = *(long *)(param_1 + 0x20), lVar2 <= lVar7 || (lVar2 <= lVar9)))) {
    lVar3 = param_3 + lVar9 * -0x100;
    lVar5 = lVar6 + lVar7 * -0x100;
    uVar4 = *(ulong *)(param_1 + 0x68);
    if (lVar7 == lVar9) {
      lVar11 = lVar7;
    }
    else {
      lVar6 = param_3 - lVar6;
      iVar10 = (int)lVar5;
      if (param_2 - uVar4 == 0) {
        lVar12 = (uVar4 & 0xff) * 2;
        lVar11 = (long)uVar4 >> 8;
        iVar14 = (int)~(uint)((ulong)lVar6 >> 0x20) >> 0x1f;
        iVar8 = iVar14 * -0x100;
        iVar10 = iVar8 - iVar10;
        iVar14 = iVar14 * -0x200 + -0x100;
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + iVar10 * lVar12;
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + iVar10;
        lVar5 = lVar2 + *(long *)(param_1 + 0x38);
        if (lVar6 < 0) {
          if (lVar7 <= lVar5) goto LAB_00317d1c;
          lVar7 = lVar9;
          if (lVar9 < lVar5) {
            lVar7 = lVar5;
          }
          for (; FUN_00317930(param_1,lVar11,lVar7), lVar9 < lVar7; lVar7 = lVar7 + -1) {
            if (lVar7 < *(long *)(param_1 + 0x20)) goto LAB_00317cec;
            *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + iVar14 * lVar12;
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + iVar14;
LAB_00317d1c:
          }
        }
        else {
          if (lVar2 <= lVar7) goto LAB_00317dc4;
          lVar7 = lVar2;
          if (lVar9 < lVar2) {
            lVar7 = lVar9;
          }
          while( true ) {
            FUN_00317930(param_1,lVar11,lVar7);
            lVar6 = lVar9;
            if (lVar5 < lVar9) {
              lVar6 = lVar5;
            }
            if (lVar6 <= lVar7) break;
            *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + iVar14 * lVar12;
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + iVar14;
LAB_00317dc4:
            lVar7 = lVar7 + 1;
          }
        }
        if (lVar7 != lVar9) {
LAB_00317cec:
          FUN_00317930(param_1,lVar11,lVar9);
        }
        local_8 = (int)lVar3;
        iVar8 = local_8 + -0x100 + iVar8;
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + iVar8;
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + iVar8 * lVar12;
        goto LAB_00317d88;
      }
      iVar8 = (int)(param_2 - uVar4);
      if (lVar6 < 0) {
        lVar6 = -lVar6;
        lVar2 = -1;
        iVar14 = 0;
      }
      else {
        iVar14 = 0x100;
        iVar10 = 0x100 - iVar10;
        lVar2 = 1;
      }
      lVar12 = (long)(iVar8 * iVar10);
      lVar11 = 0;
      if (lVar6 != 0) {
        lVar11 = lVar12 / lVar6;
      }
      lVar12 = lVar12 - lVar11 * lVar6;
      iVar10 = (int)lVar11;
      if (lVar12 < 0) {
        iVar10 = iVar10 + -1;
        lVar12 = lVar12 + lVar6;
      }
      uVar13 = uVar4 + (long)iVar10;
      lVar15 = (long)iVar14;
      lVar11 = lVar2 + lVar7;
      FUN_003179cc(param_1,lVar7,uVar4,lVar5,uVar13,lVar15);
      FUN_00317930(param_1,(long)uVar13 >> 8,lVar11);
      uVar4 = uVar13;
      if (lVar9 != lVar11) {
        lVar5 = (long)(iVar8 << 8);
        iVar10 = (int)lVar6;
        lVar7 = 0;
        if (lVar6 != 0) {
          lVar7 = lVar5 / lVar6;
        }
        lVar5 = lVar5 - lVar7 * lVar6;
        iVar14 = (int)lVar7;
        iVar8 = (int)lVar5;
        if (lVar5 < 0) {
          iVar14 = iVar14 + -1;
          iVar8 = iVar10 + iVar8;
        }
        lVar12 = lVar12 - iVar10;
        lVar7 = lVar11;
        do {
          lVar12 = lVar12 + iVar8;
          if (lVar12 < 0) {
            iVar1 = iVar14;
          }
          else {
            lVar12 = lVar12 - iVar10;
            iVar1 = iVar14 + 1;
          }
          uVar4 = uVar13 + (long)iVar1;
          lVar11 = lVar7 + lVar2;
          FUN_003179cc(param_1,lVar7,uVar13,0x100 - lVar15,uVar4,lVar15);
          FUN_00317930(param_1,(long)uVar4 >> 8,lVar11);
          lVar7 = lVar11;
          uVar13 = uVar4;
        } while (lVar9 != lVar11);
      }
      lVar5 = 0x100 - lVar15;
    }
    FUN_003179cc(param_1,lVar11,uVar4,lVar5,param_2,lVar3);
  }
LAB_00317d88:
  *(long *)(param_1 + 0x68) = param_2;
  *(long *)(param_1 + 0x70) = param_3;
  return;
}

