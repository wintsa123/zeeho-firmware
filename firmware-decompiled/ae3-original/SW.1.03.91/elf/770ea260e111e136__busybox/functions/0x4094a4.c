// 功能：功能未能确认；可见对 open64、read 的调用。
// rea decompile_all
// name: FUN_004094a4
// address: 0x4094a4
// body: available
// range: 0x4094a4-0x40954b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004094a4(void *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = open64("/dev/urandom",0);
  if (-1 < iVar1) {
    read(iVar1,param_1,0x10);
    iVar1 = close(iVar1);
  }
  uVar2 = FUN_0040a264(iVar1);
  srand(uVar2);
  uVar2 = getpid();
  while( true ) {
    lVar3 = 0;
    do {
      iVar1 = rand();
      *(byte *)((long)param_1 + lVar3) = *(byte *)((long)param_1 + lVar3) ^ (byte)(iVar1 >> 5);
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
    if (uVar2 == 0) break;
    srand(uVar2);
    uVar2 = 0;
  }
  *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) & 0xf | 0x40;
  *(byte *)((long)param_1 + 8) = *(byte *)((long)param_1 + 8) & 0x3f | 0x80;
  return;
}

