// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// rea decompile_all
// name: FUN_0010ba00
// address: 0x10ba00
// body: available
// range: 0x10ba00-0x10bbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_0010ba00(char *param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  undefined8 *__ptr;
  FILE *__stream;
  char *pcVar4;
  
  if ((param_1 == (char *)0x0) &&
     (param_1 = (char *)FUN_001250e0("BLKID_CONF"), param_1 == (char *)0x0)) {
    param_1 = "/etc/blkid.conf";
  }
  __ptr = calloc(1,0x18);
  if (__ptr != (undefined8 *)0x0) {
    *(undefined4 *)((long)__ptr + 0xc) = 0xffffffff;
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 3 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","CONFIG");
      FUN_0010b648("reading config file: %s.",param_1);
    }
    __stream = fopen64(param_1,"re");
    pFVar1 = _stderr;
    if (__stream == (FILE *)0x0) {
      if ((DAT_00150b0c >> 3 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","CONFIG");
        FUN_0010b648("%s: does not exist, using built-in default",param_1);
      }
LAB_0010bb0c:
      if (*(int *)(__ptr + 1) == 0) {
        *__ptr = 0x100000000;
        *(undefined4 *)(__ptr + 1) = 2;
      }
      if (__ptr[2] == 0) {
        pcVar4 = strdup("/run/blkid/blkid.tab");
        __ptr[2] = pcVar4;
      }
      if (*(int *)((long)__ptr + 0xc) == -1) {
        *(undefined4 *)((long)__ptr + 0xc) = 1;
      }
      if (__stream != (FILE *)0x0) {
        fclose(__stream);
      }
    }
    else {
      do {
        iVar3 = feof(__stream);
        if (iVar3 != 0) goto LAB_0010bb0c;
        iVar3 = FUN_0010b6e4(__stream,__ptr);
        pFVar1 = _stderr;
      } while (iVar3 == 0);
      if ((DAT_00150b0c >> 3 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","CONFIG");
        FUN_0010b648("%s: parse error",param_1);
      }
      free(__ptr);
      __ptr = (undefined8 *)0x0;
      fclose(__stream);
    }
  }
  return __ptr;
}

