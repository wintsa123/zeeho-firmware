// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0010b1cc
// address: 0x10b1cc
// body: available
// range: 0x10b1cc-0x10b27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b25c to 0x10a2f0 <EXTERNAL>::strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0010b1cc(long param_1)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined1 auStack_80 [16];
  uint local_70;
  
  pcVar2 = (char *)FUN_001250e0("BLKID_FILE");
  if (pcVar2 == (char *)0x0) {
    if (param_1 == 0) {
      lVar3 = FUN_0010ba00();
      if (lVar3 != 0) {
        pcVar2 = *(char **)(lVar3 + 0x10);
        *(undefined8 *)(lVar3 + 0x10) = 0;
        FUN_0010bbf4();
        return pcVar2;
      }
      iVar1 = FUN_00136648(&DAT_001368fb,auStack_80);
      if (iVar1 == 0) {
        pcVar2 = "/etc/blkid.tab";
        if ((local_70 & 0xf000) == 0x4000) {
          pcVar2 = "/run/blkid/blkid.tab";
        }
      }
      else {
        pcVar2 = "/etc/blkid.tab";
      }
      pcVar2 = strdup(pcVar2);
      return pcVar2;
    }
    pcVar2 = *(char **)(param_1 + 0x10);
    if (pcVar2 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  pcVar2 = strdup(pcVar2);
  return pcVar2;
}

