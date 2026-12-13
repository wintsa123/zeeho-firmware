// 功能：String8：追加 Path。
// rea decompile_all
// name: android::String8::appendPath
// address: 0x1111f4
// body: available
// range: 0x1111f4-0x11131f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: String8 * appendPath(String8 * this, char * name) */

String8 * __thiscall android::String8::appendPath(String8 *this,char *name)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  char *name_local;
  String8 *this_local;
  char *buf;
  int32_t newlen;
  size_t len;
  
  if (*name == '/') {
    setPathName(this,name);
  }
  else if (*name != '\0') {
    sVar2 = length(this);
    if (sVar2 == 0) {
      setPathName(this,name);
    }
    else {
      sVar3 = strlen(name);
      iVar1 = (int)sVar3;
      pcVar4 = lockBuffer(this,(long)iVar1 + sVar2 + 1);
      len = sVar2;
      if (pcVar4[sVar2 - 1] != '/') {
        len = sVar2 + 1;
        pcVar4[sVar2] = '/';
      }
      memcpy(pcVar4 + len,name,(long)(iVar1 + 1));
      unlockBuffer(this,len + (long)iVar1);
    }
  }
  return this;
}

