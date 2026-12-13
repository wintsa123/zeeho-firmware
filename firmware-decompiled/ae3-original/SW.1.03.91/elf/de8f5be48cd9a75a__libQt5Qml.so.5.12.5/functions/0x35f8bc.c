// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0035f8bc
// address: 0x35f8bc
// body: available
// range: 0x35f8bc-0x35f9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35f920 to 0x2b5170 FUN_002b5170 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f8bc(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = (int)param_2 << 5;
  uVar2 = (int)((ulong)param_2 >> 0x20) << 0x10;
  iVar5 = (int)((ulong)param_3 >> 0x20);
  uVar4 = (uint)param_3;
  if ((iVar5 == 0) && (uVar4 < 2)) {
    uVar1 = uVar1 | uVar4 << 0xc | uVar2 & 0x1f0000 | 0x78606800;
  }
  else {
    if (*(char *)(param_1 + 0x91) == '\0') {
      FUN_003582e8();
      FUN_003582ec();
      _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x35f948);
      (*pcVar3)();
    }
    *(uint *)(*(long *)(param_1 + 0x70) + 0x4c) =
         *(uint *)(*(long *)(param_1 + 0x70) + 0x4c) & (*(uint *)(param_1 + 0x88) ^ 0xffffffff);
    FUN_002b5aec(param_1,iVar5,*(undefined4 *)(param_1 + 0x78));
    FUN_002b5170(param_1,uVar2 & 0x1f0000 | (uVar4 & 7) << 10 | 0x8b206231);
    uVar1 = uVar1 | 0x78716800;
  }
  FUN_002b5170(param_1,uVar1 | param_4 & 0x1f);
  return;
}

