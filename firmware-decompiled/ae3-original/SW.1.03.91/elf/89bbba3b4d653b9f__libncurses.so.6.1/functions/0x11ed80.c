// 功能：功能未能确认；函数体调用了 FUN_0011ed34。
// rea decompile_all
// name: _nc_format_slks
// address: 0x11ed80
// body: available
// range: 0x11ed80-0x11eecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11eec4 to 0x11ed34 FUN_0011ed34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_format_slks(long param_1,int param_2)

{
  short sVar1;
  short sVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if ((param_1 == 0) || (puVar7 = *(undefined1 **)(param_1 + 0x318), puVar7 == (undefined1 *)0x0)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar8 = *(int *)(param_1 + 800);
    sVar1 = *(short *)(puVar7 + 0x1c);
    if (iVar8 < 3) {
      iVar9 = (int)sVar1;
      if (iVar8 == 2) {
        sVar1 = *(short *)(puVar7 + 0x18);
        lVar5 = 0;
        iVar8 = 0;
        iVar10 = (param_2 - sVar1 * iVar9) + -6;
        if (iVar10 < 1) {
          iVar10 = 1;
        }
        while (iVar4 = (int)lVar5, sVar1 != iVar4 && iVar4 <= sVar1) {
          lVar3 = lVar5 * 0x18;
          lVar5 = lVar5 + 1;
          *(int *)(*(long *)(puVar7 + 0x10) + lVar3 + 0x10) = iVar8;
          iVar11 = iVar10;
          if (iVar4 != 3) {
            iVar11 = 1;
          }
          iVar8 = iVar11 + iVar8 + iVar9;
        }
      }
      else {
        if (iVar8 != 1) {
          uVar6 = FUN_0011ed34();
          return uVar6;
        }
        sVar1 = *(short *)(puVar7 + 0x18);
        iVar8 = 0;
        iVar10 = ((param_2 - sVar1 * iVar9) + -5) / 2;
        lVar5 = 0;
        if (iVar10 < 1) {
          iVar10 = 1;
        }
        while (iVar4 = (int)lVar5, sVar1 != iVar4 && iVar4 <= sVar1) {
          lVar3 = lVar5 * 0x18;
          lVar5 = lVar5 + 1;
          *(int *)(*(long *)(puVar7 + 0x10) + lVar3 + 0x10) = iVar8;
          iVar11 = iVar10;
          if (iVar4 != 2 && iVar4 != 4) {
            iVar11 = 1;
          }
          iVar8 = iVar11 + iVar8 + iVar9;
        }
      }
    }
    else {
      sVar2 = *(short *)(puVar7 + 0x18);
      iVar8 = 0;
      iVar9 = ((sVar1 * 4 + 3) * -3 + param_2) / 2;
      lVar5 = 0;
      if (iVar9 < 1) {
        iVar9 = 1;
      }
      for (; (int)(uint)lVar5 < (int)sVar2; lVar5 = lVar5 + 1) {
        *(int *)(*(long *)(puVar7 + 0x10) + lVar5 * 0x18 + 0x10) = iVar8;
        iVar10 = iVar9;
        if (((uint)lVar5 & 0xfffffffb) != 3) {
          iVar10 = 1;
        }
        iVar8 = iVar10 + iVar8 + sVar1;
      }
    }
    *puVar7 = 1;
    uVar6 = 0;
  }
  return uVar6;
}

