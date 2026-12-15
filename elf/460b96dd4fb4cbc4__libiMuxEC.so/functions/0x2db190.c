// 功能：功能未能确认；可见对 ERR_put_error、sk_num 的调用。
// rea decompile_all
// name: FUN_002db190
// address: 0x2db190
// body: available
// range: 0x2db190-0x2db2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002db190(long param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  _STACK *p_Var5;
  
  if (param_1 == 0 || param_2 == 0) {
    lVar3 = 0;
    ERR_put_error(0x25,100,0x43,"dso_dlfcn.c",0x109);
  }
  else {
    iVar1 = sk_num(*(_STACK **)(param_1 + 8));
    if (iVar1 < 1) {
      lVar3 = 0;
      ERR_put_error(0x25,100,0x69,"dso_dlfcn.c",0x10d);
    }
    else {
      p_Var5 = *(_STACK **)(param_1 + 8);
      iVar1 = sk_num(p_Var5);
      pvVar2 = sk_value(p_Var5,iVar1 + -1);
      if (pvVar2 == (void *)0x0) {
        lVar3 = 0;
        ERR_put_error(0x25,100,0x68,"dso_dlfcn.c",0x112);
      }
      else {
        lVar3 = dlsym(pvVar2,param_2);
        if (lVar3 == 0) {
          ERR_put_error(0x25,100,0x6a,"dso_dlfcn.c",0x117);
          uVar4 = dlerror();
          ERR_add_error_data(4,"symname(",param_2,&DAT_00311ca8,uVar4);
        }
      }
    }
  }
  return lVar3;
}

