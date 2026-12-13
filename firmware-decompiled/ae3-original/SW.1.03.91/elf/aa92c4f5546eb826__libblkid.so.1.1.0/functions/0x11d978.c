// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0011d978
// address: 0x11d978
// body: available
// range: 0x11d978-0x11da7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011d978(undefined8 param_1,long *param_2)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  undefined *puVar6;
  
  lVar4 = FUN_0010fa74(param_1,param_2[2] << 10,0x74);
  if (lVar4 == 0) {
    piVar5 = __errno_location();
    iVar3 = -*piVar5;
    if (*piVar5 == 0) {
      iVar3 = 1;
    }
  }
  else {
    uVar2 = *(ushort *)(lVar4 + 0x2c) >> 9;
    if (uVar2 != 0) {
      lVar1 = 0;
      if (uVar2 != 0) {
        lVar1 = param_2[2] / (long)(ulong)uVar2;
      }
      if (lVar1 <= (long)(ulong)(*(uint *)(lVar4 + 0xc) >> 1)) {
        if ((byte)(*(char *)(*param_2 + 6) - 0x32U) < 2) {
          if (*(char *)(lVar4 + 100) != '\0') {
            FUN_0011eae0(param_1,lVar4 + 100,0x10);
          }
          FUN_0011ef98(param_1,lVar4 + 0x54);
        }
        if (*(char *)(*param_2 + 6) == '3') {
          puVar6 = &DAT_00138d07;
        }
        else if (*(char *)(*param_2 + 6) == '2') {
          puVar6 = &DAT_00138d0a;
        }
        else {
          puVar6 = &DAT_00138d0e;
        }
        FUN_0011e844(param_1,puVar6);
        return 0;
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}

