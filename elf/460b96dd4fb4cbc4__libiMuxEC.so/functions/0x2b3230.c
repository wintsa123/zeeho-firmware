// 功能：功能未能确认；可见对 DSO_new_method、ERR_put_error 的调用。
// rea decompile_all
// name: DSO_load
// address: 0x2b3230
// body: available
// range: 0x2b3230-0x2b33d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  _func_3874 *p_Var4;
  
  bVar1 = false;
  if (dso == (DSO *)0x0) {
    dso = DSO_new_method(meth);
    if (dso == (DSO *)0x0) {
      ERR_put_error(0x25,0x70,0x41,"dso_lib.c",0xc6);
      return (DSO *)0x0;
    }
    bVar1 = true;
    lVar3 = DSO_ctrl(dso,2,(long)flags,(void *)0x0);
    if (lVar3 < 0) {
      ERR_put_error(0x25,0x70,100,"dso_lib.c",0xcc);
      goto LAB_002b3278;
    }
  }
  if (dso->filename == (char *)0x0) {
    if (filename == (char *)0x0) {
LAB_002b32f0:
      ERR_put_error(0x25,0x70,0x6f,"dso_lib.c",0xe1);
    }
    else {
      iVar2 = DSO_set_filename(dso,filename);
      if (iVar2 == 0) {
        ERR_put_error(0x25,0x70,0x70,"dso_lib.c",0xdc);
      }
      else {
        if (dso->filename == (char *)0x0) goto LAB_002b32f0;
        p_Var4 = dso->meth->dso_load;
        if (p_Var4 == (_func_3874 *)0x0) {
          ERR_put_error(0x25,0x70,0x6c,"dso_lib.c",0xe5);
        }
        else {
          iVar2 = (*p_Var4)(dso);
          if (iVar2 != 0) {
            return dso;
          }
          ERR_put_error(0x25,0x70,0x67,"dso_lib.c",0xe9);
        }
      }
    }
  }
  else {
    ERR_put_error(0x25,0x70,0x6e,"dso_lib.c",0xd3);
  }
  if (!bVar1) {
    return (DSO *)0x0;
  }
LAB_002b3278:
  DSO_free(dso);
  return (DSO *)0x0;
}

