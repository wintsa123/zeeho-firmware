// 功能：功能未能确认；可见调用方 QV4::Object::virtualResolveLookupGetter。
// rea decompile_all
// name: FUN_00217d08
// address: 0x217d08
// body: available
// range: 0x217d08-0x217deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x217dd8 to 0x2177d8 FUN_002177d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217d08(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  
  cVar2 = FUN_00212538(param_3);
  if (cVar2 == '\0') {
    *param_1 = FUN_002177d8;
    FUN_002177d8(param_1,param_2,param_3);
    return;
  }
  uVar1 = *(uint *)(param_1 + 3);
  lVar4 = ((long *)*param_3)[2];
  if (((lVar4 != 0) && (*(short *)(lVar4 + 8) == 0)) && (uVar1 < *(uint *)(lVar4 + 0x20))) {
    uVar3 = uVar1 + *(int *)(lVar4 + 0xc);
    if (*(uint *)(lVar4 + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(lVar4 + 0x24);
    }
    if (*(ulong *)(lVar4 + (ulong)uVar3 * 8 + 0x28) >> 0x20 != 0x20000) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00217db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(*(long *)*param_3 + 0x10) + 0x38))
            (param_3,(ulong)uVar1 | 0x3800000000000,param_3,0);
  return;
}

