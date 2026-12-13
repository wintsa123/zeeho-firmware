// 功能：加载 ComponentLib。
// rea decompile_all
// name: loadComponentLib
// address: 0x1026d4
// body: available
// range: 0x1026d4-0x102947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54caeb6d03f5f815a946cf901ca7129b686d44bb494db4d8ec97bd0016146814
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CreateOmxComponent loadComponentLib(int idx)

{
  undefined8 uVar1;
  void *pvVar2;
  CreateOmxComponent p_Var3;
  undefined8 uVar4;
  char *pcVar5;
  int idx_local;
  CreateOmxComponent fn_ptr;
  
  pthread_mutex_lock((pthread_mutex_t *)&g_mutex_core_info);
  if (core[idx].so_lib_handle == (void *)0x0) {
    pvVar2 = (void *)dlopen(core[idx].so_lib_name,2);
    core[idx].so_lib_handle = pvVar2;
  }
  uVar1 = _printf;
  if (core[idx].so_lib_handle == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      pcVar5 = core[idx].so_lib_name;
      uVar4 = dlerror();
      printf("%s: %s <%s:%u>: \x1b[40;31mError: Couldn\'t load %s: %s\n\x1b[0m\n",uVar1,"cedarc",
             "loadComponentLib",0x71,pcVar5,uVar4);
    }
  }
  else if (core[idx].fn_ptr == (CreateOmxComponent)0x0) {
    p_Var3 = (CreateOmxComponent)dlsym(core[idx].so_lib_handle,"AwOmxComponentCreate");
    core[idx].fn_ptr = p_Var3;
    uVar1 = _printf;
    if ((core[idx].fn_ptr == (CreateOmxComponent)0x0) && (_GLOBAL_LOG_LEVEL < 7)) {
      pcVar5 = core[idx].so_lib_name;
      uVar4 = dlerror();
      printf("%s: %s <%s:%u>: \x1b[40;31mError: Library %s incompatible as OMX component loader - %s\n\x1b[0m\n"
             ,uVar1,"cedarc","loadComponentLib",0x6b,pcVar5,uVar4);
    }
  }
  p_Var3 = core[idx].fn_ptr;
  pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_core_info);
  return p_Var3;
}

