// 功能：功能未能确认；可见对 __strdup、xdr_free 的调用。
// rea decompile_all
// name: FUN_00109b8c
// address: 0x109b8c
// body: available
// range: 0x109b8c-0x109b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109b8c(long *param_1,char **param_2,long *param_3,long *param_4)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined *puVar4;
  long lStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  int aiStack_38 [4];
  long lStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (*param_1 == 0) {
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    lStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    lStack_50 = *param_3;
    uStack_48 = 0;
    uStack_40 = 0;
    iVar1 = (*(code *)**(undefined8 **)(*param_4 + 8))
                      (*param_4,1,FUN_0010afd0,&lStack_50,_xdr_nis_result,aiStack_38,10,0);
    if (iVar1 == 0) {
      if (aiStack_38[0] == 0) {
        puVar4 = &DAT_0010f998;
        if (*(int *)(lStack_28 + 0x30) == 4) {
          puVar4 = *(undefined **)(lStack_28 + 0x58);
        }
      }
      else {
        puVar4 = &DAT_0010f998;
      }
      pcVar2 = (char *)__strdup(puVar4);
      xdr_free(_xdr_nis_result,(char *)aiStack_38);
    }
    else {
      pcVar2 = (char *)__strdup(&DAT_0010f998);
    }
    *param_1 = (long)pcVar2;
    if (pcVar2 == (char *)0x0) {
      return 0xd;
    }
    *param_2 = pcVar2;
  }
  else if (*param_2 == (char *)0x0) {
    return 2;
  }
  pcVar2 = strsep(param_2,":");
  if (*pcVar2 == '\0') {
    return 2;
  }
  lVar3 = __strdup();
  if (lVar3 == 0) {
    return 0xd;
  }
  free((void *)*param_3);
  *param_3 = lVar3;
  return 0;
}

