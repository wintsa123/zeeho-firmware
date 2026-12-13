// 功能：功能未能确认；可见对 FT_Get_Sfnt_Table、FT_Select_Size 的调用。
// rea decompile_all
// name: FUN_00112de8
// address: 0x112de8
// body: available
// range: 0x112de8-0x112fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00112de8(long param_1)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  int local_24;
  long local_20 [4];
  
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  if ((*(ulong *)(param_1 + 0x10) & 1) == 0) {
    if ((0 < *(int *)(param_1 + 0x38)) && (lVar9 = FT_Get_Sfnt_Table(param_1,0), lVar9 != 0)) {
      lVar9 = 0x20;
      uVar12 = 0;
      for (uVar11 = 1; (int)uVar11 < *(int *)(param_1 + 0x38); uVar11 = uVar11 + 1) {
        psVar1 = (short *)(*(long *)(param_1 + 0x40) + lVar9);
        lVar9 = lVar9 + 0x20;
        iVar8 = *psVar1 + -0x10;
        iVar5 = -iVar8;
        if (-1 < iVar8) {
          iVar5 = iVar8;
        }
        iVar7 = *(short *)(*(long *)(param_1 + 0x40) +
                          (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5)) + -0x10;
        iVar8 = -iVar7;
        if (-1 < iVar7) {
          iVar8 = iVar7;
        }
        uVar2 = (uint)uVar12;
        if (iVar5 < iVar8) {
          uVar2 = uVar11;
        }
        uVar12 = (ulong)uVar2;
      }
      FT_Select_Size(param_1);
    }
    uVar13 = 0x203;
  }
  else {
    uVar13 = 0x20b;
  }
  iVar5 = FT_Select_Charmap(param_1,0x756e6963);
  if ((iVar5 == 0) || (iVar5 = FT_Select_Charmap(param_1,0x73796d62), iVar5 == 0)) {
    uVar6 = FT_Get_First_Char(param_1,&local_24);
    uVar12 = 0;
    while (uVar11 = (uint)uVar12, local_24 != 0) {
      if (2 < uVar11) {
        return 0;
      }
      local_20[0] = 0;
      iVar5 = FT_Get_Advance(param_1,local_24,uVar13,local_20);
      if ((iVar5 == 0) && (local_20[0] != 0)) {
        lVar9 = 0;
        do {
          if (uVar11 <= (uint)lVar9) {
            if (uVar11 == (uint)lVar9) {
              local_20[uVar12 + 1] = local_20[0];
              uVar12 = (ulong)(uVar11 + 1);
            }
            break;
          }
          lVar4 = lVar9 + 1;
          lVar9 = lVar9 + 1;
          iVar7 = (int)local_20[lVar4];
          iVar10 = (int)local_20[0];
          iVar8 = iVar10 - iVar7;
          iVar5 = -iVar8;
          if (-1 < iVar8) {
            iVar5 = iVar8;
          }
          iVar8 = -iVar10;
          if (-1 < iVar10) {
            iVar8 = iVar10;
          }
          iVar10 = -iVar7;
          if (-1 < iVar7) {
            iVar10 = iVar7;
          }
          if (iVar8 < iVar10) {
            iVar8 = iVar10;
          }
        } while (iVar8 < iVar5 * 0x21);
      }
      uVar6 = FT_Get_Next_Char(param_1,uVar6,&local_24);
    }
    if (1 < uVar11) {
      if (uVar11 != 2) {
        return 0;
      }
      iVar8 = (int)local_20[1];
      iVar7 = (int)local_20[2];
      iVar5 = iVar8;
      if (iVar7 < iVar8) {
        iVar5 = iVar7;
      }
      if (iVar8 < iVar7) {
        iVar8 = iVar7;
      }
      iVar10 = iVar5 * 2;
      iVar3 = iVar10 - iVar8;
      iVar7 = -iVar3;
      if (-1 < iVar3) {
        iVar7 = iVar3;
      }
      iVar5 = iVar5 * -2;
      if (-1 < iVar10) {
        iVar5 = iVar10;
      }
      iVar10 = -iVar8;
      if (-1 < iVar8) {
        iVar10 = iVar8;
      }
      if (iVar5 < iVar10) {
        iVar5 = iVar10;
      }
      uVar6 = 0;
      if (iVar7 * 0x21 <= iVar5) {
        uVar6 = 0x5a;
      }
      return uVar6;
    }
  }
  return 100;
}

