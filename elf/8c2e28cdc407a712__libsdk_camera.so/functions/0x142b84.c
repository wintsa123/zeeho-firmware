// 功能：CameraList：读取 Key。
// rea decompile_all
// name: CameraList::readKey
// address: 0x142b84
// body: available
// range: 0x142b84-0x142ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool readKey(CameraList * this, char * key, char * value) */

bool __thiscall CameraList::readKey(CameraList *this,char *key,char *value)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  char *value_local;
  char *key_local;
  CameraList *this_local;
  char str [8192];
  bool bRet;
  
  bRet = false;
  if ((key == (char *)0x0) || (value == (char *)0x0)) {
    bRet = false;
  }
  else if (this->mhKeyFile == (FILE *)0x0) {
    bRet = false;
  }
  else {
    fseek((FILE *)this->mhKeyFile,0,0);
    memset(str,0,0x2000);
    while (pcVar2 = fgets(str,0x2000,(FILE *)this->mhKeyFile), pcVar2 != (char *)0x0) {
      __n = strlen(key);
      iVar1 = strncmp(key,str,__n);
      if (iVar1 == 0) {
        getValue(this,str,value);
        bRet = true;
        break;
      }
      memset(str,0,0x2000);
    }
  }
  return bRet;
}

