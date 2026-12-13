// 功能：功能未能确认；可见对 strchrnul 的调用。
// rea decompile_all
// name: FUN_0047ed68
// address: 0x47ed68
// body: available
// range: 0x47ed68-0x47ee5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047ed68(int param_1)

{
  byte bVar1;
  long lVar2;
  char cVar3;
  char *pcVar4;
  uint __c;
  long lVar5;
  
  lVar2 = DAT_004be470;
  lVar5 = *(long *)(DAT_004be470 + 0x28);
  bVar1 = *(byte *)(lVar5 + (ulong)*(uint *)(DAT_004be470 + 0x18));
  __c = (uint)bVar1;
  cVar3 = FUN_0047e050(bVar1);
  if (cVar3 == '\0') {
    pcVar4 = strchrnul("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",__c);
    if (*pcVar4 != '\0') {
      while ((*(uint *)(lVar2 + 0x18) < *(uint *)(lVar2 + 0x1c) &&
             (pcVar4 = strchrnul("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",
                                 (uint)*(byte *)(lVar5 + (ulong)(*(uint *)(lVar2 + 0x18) + 1))),
             *pcVar4 != '\0'))) {
        FUN_0047ed4c();
      }
    }
  }
  else {
    while ((*(uint *)(lVar2 + 0x18) < *(uint *)(lVar2 + 0x1c) &&
           (cVar3 = FUN_0047e050(*(undefined1 *)(lVar5 + (ulong)(*(uint *)(lVar2 + 0x18) + 1))),
           cVar3 != '\0'))) {
      FUN_0047ed4c();
    }
  }
  if (*(uint *)(lVar2 + 0x18) < *(uint *)(lVar2 + 0x1c)) {
    FUN_0047ed4c();
  }
  if (param_1 != 0) {
    while ((*(uint *)(lVar2 + 0x18) < *(uint *)(lVar2 + 0x1c) &&
           (bVar1 = *(char *)(lVar5 + (ulong)*(uint *)(lVar2 + 0x18)) - 9,
           bVar1 == 0x17 || bVar1 < 5))) {
      FUN_0047ed4c();
    }
  }
  return;
}

