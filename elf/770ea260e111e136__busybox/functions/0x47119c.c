// 功能：功能未能确认；可见对 strchrnul、sscanf 的调用。
// rea decompile_all
// name: FUN_0047119c
// address: 0x47119c
// body: available
// range: 0x47119c-0x471313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0047119c(char *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  void *__ptr;
  int local_4;
  
  *param_2 = 0xffffffff;
  puVar1 = DAT_004be038;
  cVar2 = *param_1;
  if (cVar2 == '.') {
    lVar4 = DAT_004be038[2];
  }
  else {
    if (cVar2 == '\'') {
      cVar2 = param_1[1];
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        cVar2 = cVar2 + ' ';
      }
      param_1 = param_1 + 2;
      if (0x19 < (byte)(cVar2 + 0x9f)) {
        return param_1;
      }
      lVar4 = DAT_004be038[(long)(int)(uint)(byte)(cVar2 + 0x9f) + 0x35];
      if (lVar4 == 0) {
        return param_1;
      }
      uVar5 = *DAT_004be038;
      goto LAB_00471234;
    }
    if (cVar2 == '/') {
      param_1 = param_1 + 1;
      pcVar6 = strchrnul(param_1,0x2f);
      __ptr = (void *)FUN_00408bd8(param_1,(int)pcVar6 - (int)param_1);
      puVar1 = DAT_004be038;
      if (*pcVar6 == '/') {
        pcVar6 = pcVar6 + 1;
      }
      lVar4 = FUN_00471010(DAT_004be038[2],__ptr,1);
      if (lVar4 != 0) {
        uVar3 = FUN_00471118(*puVar1,lVar4);
        *param_2 = uVar3;
      }
      free(__ptr);
      return pcVar6;
    }
    if (cVar2 != '$') {
      if ((byte)(cVar2 - 0x30U) < 10) {
        sscanf(param_1,"%d%n",param_2,&local_4);
        return param_1 + local_4;
      }
      return param_1;
    }
    lVar4 = DAT_004be038[1] + -1;
  }
  param_1 = param_1 + 1;
  lVar4 = FUN_00470e2c(lVar4);
  uVar5 = *puVar1;
LAB_00471234:
  uVar3 = FUN_00471118(uVar5,lVar4);
  *param_2 = uVar3;
  return param_1;
}

