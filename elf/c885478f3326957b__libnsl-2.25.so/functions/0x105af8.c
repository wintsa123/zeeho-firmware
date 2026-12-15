// 功能：功能未能确认；可见对 memcpy、xdr_free 的调用。
// rea decompile_all
// name: yp_first
// address: 0x105af8
// body: available
// range: 0x105af8-0x105c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int yp_first(char *param_1,char *param_2,char **param_3,int *param_4,char **param_5,int *param_6)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_38;
  char *pcStack_30;
  int local_28 [4];
  void *local_18;
  undefined8 local_10;
  void *local_8;
  
  if (param_1 == (char *)0x0) {
    return 1;
  }
  if (*param_1 == '\0' || param_2 == (char *)0x0) {
    return 1;
  }
  if (*param_2 == '\0') {
    return 1;
  }
  *param_5 = (char *)0x0;
  *param_3 = (char *)0x0;
  *param_6 = 0;
  *param_4 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = (void *)0x0;
  local_38 = param_1;
  pcStack_30 = param_2;
  iVar1 = FUN_00105410(param_1,4,xdr_ypreq_nokey,&local_38,xdr_ypresp_key_val,local_28);
  if (iVar1 != 0) {
    return 2;
  }
  if (local_28[0] != 1) {
    if (local_28[0] + 8U < 0xb) {
      return (int)(char)(&DAT_0010f088)[(int)(local_28[0] + 8U)];
    }
    return 6;
  }
  iVar1 = (int)local_10;
  pcVar2 = malloc((ulong)((int)local_10 + 1));
  *param_3 = pcVar2;
  pcVar3 = (char *)0x0;
  if (pcVar2 != (char *)0x0) {
    pcVar3 = malloc((ulong)(local_28[2] + 1));
    *param_5 = pcVar3;
    if (pcVar3 != (char *)0x0) {
      pcVar3 = *param_3;
      *param_4 = iVar1;
      memcpy(pcVar3,local_8,(long)iVar1);
      (*param_3)[*param_4] = '\0';
      pcVar3 = *param_5;
      *param_6 = local_28[2];
      memcpy(pcVar3,local_18,(long)local_28[2]);
      (*param_5)[*param_6] = '\0';
      iVar1 = 0;
      goto LAB_00105c6c;
    }
    pcVar3 = *param_3;
  }
  iVar1 = 7;
  free(pcVar3);
LAB_00105c6c:
  xdr_free(xdr_ypresp_key_val,(char *)local_28);
  return iVar1;
}

