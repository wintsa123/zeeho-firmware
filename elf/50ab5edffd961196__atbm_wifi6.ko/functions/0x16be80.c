// 功能：功能未能确认；可见对 _mcount、strlen 的调用。
// rea decompile_all
// name: atbm_mac2hex
// address: 0x16be80
// body: available
// range: 0x16be80-0x16bf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_mac2hex(char *param_1,long param_2)

{
  byte bVar1;
  size_t __n;
  ulong uVar2;
  byte bVar3;
  int iVar4;
  undefined8 local_10;
  undefined4 local_8;
  
  _mcount();
  local_10 = 0;
  local_8 = 0;
  if (param_1 == (char *)0x0) {
    local_10._0_1_ = '\0';
  }
  else {
    __n = strlen(param_1);
    memcpy(&local_10,param_1,__n);
  }
  bVar3 = 0;
  iVar4 = 0;
  uVar2 = 0;
  while( true ) {
    if ((byte)((char)local_10 - 0x30U) < 10) {
      bVar1 = (char)local_10 - 0x30U | bVar3 << 4;
    }
    else {
      bVar1 = (char)local_10 + 0xa9U | bVar3 << 4;
      if ((5 < (byte)((char)local_10 + 0x9fU)) &&
         (bVar1 = bVar3, (byte)((char)local_10 + 0xbfU) < 6)) {
        bVar1 = (char)local_10 - 0x37U | bVar3 << 4;
      }
    }
    bVar3 = bVar1;
    if ((uVar2 & 1) != 0) {
      *(byte *)(param_2 + iVar4) = bVar3;
      iVar4 = iVar4 + 1;
      bVar3 = 0;
    }
    if (uVar2 == 0xb) break;
    local_10._0_1_ = *(char *)((long)&local_10 + uVar2 + 1);
    uVar2 = uVar2 + 1;
  }
  return 0;
}

