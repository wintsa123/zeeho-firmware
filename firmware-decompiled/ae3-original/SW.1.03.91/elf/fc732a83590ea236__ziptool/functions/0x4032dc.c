// 功能：功能未能确认；可见对 strtoull、strtoll 的调用。
// rea decompile_all
// name: FUN_004032dc
// address: 0x4032dc
// body: available
// range: 0x4032dc-0x403423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e201021cfaf4507192a1e1a05379fac9258bd437b3dc0756f136c9df0a6860e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004032dc(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  FILE *pFVar7;
  char *param2;
  char *pcVar8;
  
  uVar2 = strtoull((char *)param_2[2],(char **)0x0,10);
  lVar3 = strtoll((char *)param_2[3],(char **)0x0,10);
  pcVar8 = (char *)param_2[1];
  iVar1 = strcmp(pcVar8,"/dev/stdin");
  if (iVar1 == 0) {
    lVar4 = zip_source_filep(DAT_00416738,stdin);
    pFVar7 = stderr;
    if (lVar4 != 0) {
LAB_004033c8:
      lVar6 = zip_add(DAT_00416738,*param_2,lVar4);
      if (lVar6 == -1) {
        zip_source_free(lVar4);
        pFVar7 = stderr;
        param2 = (char *)*param_2;
        pcVar8 = (char *)zip_strerror(DAT_00416738);
        fprintf(pFVar7,"can\'t add file \'%s\': %s\n",param2,pcVar8);
        return 0xffffffff;
      }
      return 0;
    }
    uVar5 = zip_strerror(DAT_00416738);
    pcVar8 = "can\'t create zip_source from stdin: %s\n";
  }
  else {
    lVar4 = zip_source_file(DAT_00416738,pcVar8,uVar2,lVar3);
    pFVar7 = stderr;
    if (lVar4 != 0) goto LAB_004033c8;
    uVar5 = zip_strerror(DAT_00416738);
    pcVar8 = "can\'t create zip_source from file: %s\n";
  }
  fprintf(pFVar7,pcVar8,uVar5);
  return 0xffffffff;
}

