// 功能：功能未能确认；可见对 isident、appendhexnum 的调用。
// rea decompile_all
// name: android::typetostring
// address: 0x113240
// body: available
// range: 0x113240-0x113507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * android::typetostring(uint32_t type,char *out,bool fullContext,bool strict)

{
  bool bVar1;
  bool bVar2;
  int32_t iVar3;
  char *pcVar4;
  char *out_local;
  bool strict_local;
  bool fullContext_local;
  uint32_t type_local;
  char c [4];
  bool zero_1;
  int32_t i_1;
  bool zero;
  int32_t i;
  bool valid;
  char *pos;
  
  c[0] = (char)(type >> 0x18);
  c[1] = (char)(type >> 0x10);
  c[2] = (char)(type >> 8);
  c[3] = (char)type;
  if (strict) {
    iVar3 = isident(type & 0xff);
    bVar2 = iVar3 != 0;
    bVar1 = true;
    for (i_1 = 0; (bVar2 && (i_1 < 3)); i_1 = i_1 + 1) {
      if (c[i_1] == '\0') {
        if (!bVar1) {
          bVar2 = false;
        }
      }
      else {
        bVar1 = false;
        iVar3 = isident((uint)(byte)c[i_1]);
        if (iVar3 == 0) {
          bVar2 = false;
        }
      }
    }
  }
  else {
    bVar2 = true;
    bVar1 = true;
    for (i = 0; (bVar2 && (i < 3)); i = i + 1) {
      if (c[i] == '\0') {
        if (!bVar1) {
          bVar2 = false;
        }
      }
      else {
        bVar1 = false;
      }
    }
    if (bVar1) {
      bVar2 = false;
    }
  }
  if ((!bVar2) || (((fullContext && (c[0] == '0')) && (c[1] == 'x')))) {
    pos = out;
    if (fullContext) {
      *out = '0';
      pos = out + 2;
      out[1] = 'x';
    }
    pos = appendhexnum(type,pos);
  }
  else {
    pos = out;
    if (fullContext) {
      pos = out + 1;
      *out = '\'';
    }
    pcVar4 = appendcharornum(c[0],pos,true);
    pcVar4 = appendcharornum(c[1],pcVar4,true);
    pcVar4 = appendcharornum(c[2],pcVar4,true);
    pcVar4 = appendcharornum(c[3],pcVar4,true);
    pos = pcVar4;
    if (fullContext) {
      pos = pcVar4 + 1;
      *pcVar4 = '\'';
    }
    *pos = '\0';
  }
  return pos;
}

