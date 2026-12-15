// 功能：功能未能确认；可见对 memcpy、xdr_free 的调用。
// rea decompile_all
// name: FUN_00105674
// address: 0x105674
// body: available
// range: 0x105674-0x105677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00105674(char *param_1,char *param_2,char *param_3,int param_4,undefined8 *param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  void *__dest;
  char acStack_38 [8];
  undefined8 uStack_30;
  void *pvStack_28;
  char *pcStack_20;
  char *pcStack_18;
  int iStack_10;
  char *pcStack_8;
  
  iVar2 = 1;
  if ((((param_1 != (char *)0x0) && (iVar2 = 1, *param_1 != '\0' && param_2 != (char *)0x0)) &&
      (*param_2 != '\0' && param_3 != (char *)0x0)) && (*param_3 != '\0' && 0 < param_4)) {
    acStack_38[0] = '\0';
    acStack_38[1] = '\0';
    acStack_38[2] = '\0';
    acStack_38[3] = '\0';
    acStack_38[4] = '\0';
    acStack_38[5] = '\0';
    acStack_38[6] = '\0';
    acStack_38[7] = '\0';
    uStack_30 = 0;
    *param_5 = 0;
    *param_6 = 0;
    pvStack_28 = (void *)0x0;
    pcStack_20 = param_1;
    pcStack_18 = param_2;
    iStack_10 = param_4;
    pcStack_8 = param_3;
    iVar2 = FUN_00105630(param_1,3,xdr_ypreq_key,&pcStack_20,xdr_ypresp_val,acStack_38);
    if (iVar2 == 0) {
      *param_6 = (int)uStack_30;
      __dest = malloc((long)((int)uStack_30 + 1));
      *param_5 = __dest;
      if (__dest == (void *)0x0) {
        iVar2 = 7;
      }
      else {
        iVar1 = *param_6;
        memcpy(__dest,pvStack_28,(long)iVar1);
        *(undefined1 *)((long)__dest + (long)iVar1) = 0;
      }
      xdr_free(xdr_ypresp_val,acStack_38);
    }
  }
  return iVar2;
}

