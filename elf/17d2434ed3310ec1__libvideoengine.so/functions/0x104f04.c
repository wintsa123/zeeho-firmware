// 功能：功能未能确认；可见对 dlopen、dlerror 的调用。
// rea decompile_all
// name: AddVDPluginSingle
// address: 0x104f04
// body: available
// range: 0x104f04-0x1050c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AddVDPluginSingle(char *lib)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  char *lib_local;
  VDPluginEntry *PluginInit;
  void *libFd;
  
  if (lib == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m open lib == NULL \x1b[0m\n",_strcmp,"cedarc",
             "AddVDPluginSingle",0x626);
    }
  }
  else {
    lVar2 = dlopen(lib,2);
    uVar1 = _strcmp;
    if (lVar2 == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar3 = dlerror();
        printf("%s: %s <%s:%u>: \x1b[40;31mdlopen \'%s\' fail: %s\x1b[0m\n",uVar1,"cedarc",
               "AddVDPluginSingle",0x630,lib,uVar3);
      }
    }
    else {
      pcVar4 = (code *)dlsym(lVar2,"CedarPluginVDInit");
      if (pcVar4 == (code *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Invalid plugin, CedarPluginVDInit not found.\n",
                 (char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL),"cedarc",
                 "AddVDPluginSingle",0x637);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: vdecoder open lib: %s\n",_pthread_mutex_init,"cedarc",
                 "AddVDPluginSingle",0x63a,lib);
        }
        (*pcVar4)();
      }
    }
  }
  return;
}

