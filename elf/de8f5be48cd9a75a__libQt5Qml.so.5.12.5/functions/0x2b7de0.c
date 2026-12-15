// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002b7de0
// address: 0x2b7de0
// body: available
// range: 0x2b7de0-0x2b7ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b7e2c to 0x2b5170 FUN_002b5170 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002b7de0(long param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 < 9) {
    return;
  }
  uVar4 = (param_2 + -8) * 8 + 0xf;
  uVar3 = uVar4 & 0xfffffff0;
  *(uint *)(param_1 + 0x104) = uVar3;
  if ((uVar4 & 0xfffff000) == 0) {
    uVar4 = uVar3 << 10 | 0xd10003ff;
  }
  else if ((-uVar3 & 0xfffff000) == 0) {
    uVar4 = uVar3 * -0x400 | 0x910003ff;
  }
  else {
    if (*(char *)(param_1 + 0x99) == '\0') {
      FUN_003582e8();
      FUN_003582ec();
      _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x2b7e6c);
      (*pcVar2)();
    }
    uVar1 = *(undefined4 *)(param_1 + 0x60);
    *(uint *)(*(long *)(param_1 + 0x58) + 0x4c) =
         *(uint *)(*(long *)(param_1 + 0x58) + 0x4c) & (*(uint *)(param_1 + 0x70) ^ 0xffffffff);
    FUN_002b5940(param_1 + 8,(long)(int)uVar3,uVar1);
    uVar4 = 0xcb3063ff;
  }
  FUN_002b5170(param_1 + 8,uVar4);
  return;
}

