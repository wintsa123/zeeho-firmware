// 功能：功能未能确认；可见对 utf8str 的调用。
// rea decompile_all
// name: utf8chr
// address: 0x2769b8
// body: available
// range: 0x2769b8-0x276a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void utf8chr(char *param_1,ulong param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint local_8;
  undefined1 local_4;
  
  local_4 = 0;
  if ((int)param_2 == 0) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
    return;
  }
  bVar2 = (byte)param_2;
  if ((param_2 & 0xffffff80) == 0) {
    local_8 = (uint)bVar2;
  }
  else {
    uVar4 = (undefined1)(param_2 >> 6);
    if ((param_2 & 0xfffff800) == 0) {
      local_8 = (uint)(CONCAT11(bVar2,uVar4) & 0x3fff | 0x80c0);
    }
    else {
      uVar3 = (undefined1)(param_2 >> 0xc);
      if ((param_2 & 0xffff0000) == 0) {
        local_8 = (uint)(CONCAT12(bVar2,CONCAT11(uVar4,uVar3)) & 0x3f3fff | 0x8080e0);
      }
      else {
        local_8 = CONCAT13(bVar2,CONCAT12(uVar4,CONCAT11(uVar3,(char)((int)param_2 >> 0x12)))) &
                  0x3f3f3fff | 0x808080f0;
      }
    }
  }
  utf8str(param_1,&local_8);
  return;
}

