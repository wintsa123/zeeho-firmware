// 功能：功能未能确认；可见对 dlopen、dlerror 的调用。
// rea decompile_all
// name: DlOpenPlugin
// address: 0x104528
// body: available
// range: 0x104528-0x1047d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DlOpenPlugin(CdxPluginNodeS *plugin)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  cdx_char *pcVar6;
  CdxPluginNodeS *plugin_local;
  PluginInitFunc *PluginInit;
  void *libFd;
  
  if (plugin == (CdxPluginNodeS *)0x0) {
    iVar2 = 0;
  }
  else if ((plugin->lib == (cdx_char *)0x0) && (*plugin->init != '\0')) {
    iVar2 = 0;
  }
  else {
    if ((plugin->comment != (cdx_char *)0x0) && (_GLOBAL_LOG_LEVEL < 3)) {
      printf("%s: %s <%s:%u>: plugin %s comment is \"%s\"\n",_fopen,"awplayer","DlOpenPlugin",0x60,
             (char *)plugin->id,(char *)plugin->comment);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: plugin open lib: %s\n",_fopen,"awplayer","DlOpenPlugin",0x61,
             (char *)plugin->lib);
    }
    lVar3 = dlopen(plugin->lib,2);
    uVar1 = _malloc;
    if (lVar3 == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        pcVar6 = plugin->lib;
        uVar4 = dlerror();
        printf("%s: %s <%s:%u>: \x1b[40;31mdlopen \'%s\' fail: %s\x1b[0m\n",uVar1,"awplayer",
               "DlOpenPlugin",0x67,pcVar6,uVar4);
      }
      iVar2 = 0;
    }
    else {
      if ((plugin->init != (cdx_char *)0x0) && (*plugin->init != '\0')) {
        pcVar5 = (code *)dlsym(lVar3,plugin->init);
        if (pcVar5 == (code *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Invalid plugin,function %s not found.\n",_atof,"awplayer",
                   "DlOpenPlugin",0x70,(char *)plugin->init);
          }
          plugin->isload = 1;
          return 1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: plugin init : %s\n",_fopen,"awplayer","DlOpenPlugin",0x74,
                 (char *)plugin->init);
        }
        (*pcVar5)();
      }
      plugin->isload = 1;
      iVar2 = 1;
    }
  }
  return iVar2;
}

