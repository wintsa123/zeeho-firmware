// 功能：功能未能确认；可见对 strtoull、strtoll 的调用。
// rea decompile_all
// name: FUN_00403130
// address: 0x403130
// body: available
// range: 0x403130-0x4032db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e201021cfaf4507192a1e1a05379fac9258bd437b3dc0756f136c9df0a6860e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403130(undefined8 param_1,undefined8 *param_2)

{
  FILE *pFVar1;
  uint uVar2;
  ulonglong param3;
  ulonglong uVar3;
  longlong lVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  param3 = strtoull((char *)param_2[2],(char **)0x0,10);
  uVar3 = strtoull((char *)param_2[3],(char **)0x0,10);
  lVar4 = strtoll((char *)param_2[4],(char **)0x0,10);
  uVar2 = DAT_004166b0;
  lVar5 = zip_open(param_2[1],4,&local_14);
  (&DAT_004166b8)[uVar2] = lVar5;
  if (lVar5 == 0) {
    zip_error_init_with_code(auStack_10,local_14);
    pFVar1 = stderr;
    pcVar8 = (char *)param_2[1];
    pcVar6 = (char *)zip_error_strerror(auStack_10);
    fprintf(pFVar1,"can\'t open zip archive \'%s\': %s\n",pcVar8,pcVar6);
    zip_error_fini(auStack_10);
  }
  else {
    lVar5 = zip_source_zip(DAT_00416738,(&DAT_004166b8)[DAT_004166b0],param3,0,uVar3,lVar4);
    pFVar1 = stderr;
    if (lVar5 == 0) {
      pcVar8 = (char *)param_2[1];
      pcVar6 = (char *)zip_strerror(DAT_00416738);
      fprintf(pFVar1,"error creating file source from \'%s\' index \'%llu\': %s\n",pcVar8,param3,
              pcVar6);
    }
    else {
      lVar7 = zip_add(DAT_00416738,*param_2,lVar5);
      pFVar1 = stderr;
      if (lVar7 != -1) {
        DAT_004166b0 = DAT_004166b0 + 1;
        return 0;
      }
      pcVar8 = (char *)*param_2;
      pcVar6 = (char *)zip_strerror(DAT_00416738);
      fprintf(pFVar1,"can\'t add file \'%s\': %s\n",pcVar8,pcVar6);
      zip_source_free(lVar5);
    }
    zip_close((&DAT_004166b8)[DAT_004166b0]);
  }
  return 0xffffffff;
}

