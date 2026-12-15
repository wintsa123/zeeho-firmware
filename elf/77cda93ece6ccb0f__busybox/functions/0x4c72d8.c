// 功能：功能未能确认；函数体调用了 FUN_00429608。
// rea decompile_all
// name: FUN_004c72d8
// address: 0x4c72d8
// body: available
// range: 0x4c72d8-0x4c73a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c7394 to 0x429608 FUN_00429608 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c72d8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  uint uVar6;
  
  lVar4 = DAT_00529788;
  uVar1 = *(uint *)(DAT_00529788 + 0x18);
  uVar6 = uVar1;
  if (param_1 < uVar1) {
    uVar6 = param_1;
  }
  if (uVar6 != 0) {
    *(uint *)(DAT_00529788 + 0x18) = uVar1 - uVar6;
    uVar1 = *(uint *)(lVar4 + 0xc);
    if (uVar1 < uVar6) {
      uVar2 = *(uint *)(lVar4 + 8);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = ((uVar6 - uVar1) - 1) / uVar2;
      }
      uVar6 = uVar2 * *(int *)(lVar4 + 0x10) - (uVar6 - uVar1);
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = uVar6 / uVar2;
      }
      *(uint *)(lVar4 + 0xc) = uVar6 - uVar1 * uVar2;
      *(uint *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) - (uVar3 + 1);
      FUN_00429608(&DAT_0050ed44);
      uVar6 = *(uint *)(lVar4 + 0xc);
      if (uVar6 != 0) {
        puVar5 = &DAT_0050ed4b;
        goto LAB_004c738c;
      }
    }
    else {
      *(uint *)(lVar4 + 0xc) = uVar1 - uVar6;
      if (4 < uVar6) {
        puVar5 = &DAT_0050ed3e;
LAB_004c738c:
        FUN_00429608(puVar5,uVar6);
        return;
      }
      do {
        thunk_FUN_0042bb48(8);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return;
}

