// 功能：功能未能确认；可见对 strlen、vasprintf 的调用。
// rea decompile_all
// name: FUN_00408174
// address: 0x408174
// body: available
// range: 0x408174-0x4083a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408174(char *param_1,undefined8 *param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *__src;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  char acStack_50 [80];
  
  if (DAT_004bdd40 == 0) {
    return;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  sVar4 = strlen(DAT_004be028);
  iVar5 = (int)sVar4 + 2;
  if (param_3 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    sVar4 = strlen(param_3);
    iVar6 = (int)sVar4;
  }
  sVar4 = strlen(PTR_DAT_004bdaf0);
  iVar7 = (int)sVar4;
  if (0x50 - iVar5 < 1) {
LAB_0040823c:
    local_a0 = *param_2;
    uStack_98 = param_2[1];
    local_90 = param_2[2];
    uStack_88 = param_2[3];
    iVar3 = vasprintf(&local_78,param_1,&local_a0);
    if (iVar3 < 0) {
      return;
    }
    iVar2 = iVar5 + iVar3;
    __src = realloc(local_78,(long)(iVar2 + iVar6 + iVar7 + 3));
    if (__src == (char *)0x0) {
      iVar7 = iVar3 + 1;
      iVar5 = 0;
      local_78[iVar3] = '\n';
      goto LAB_0040829c;
    }
    local_78 = __src;
    memmove(__src + iVar5,__src,(long)iVar3);
  }
  else {
    local_a0 = *param_2;
    uStack_98 = param_2[1];
    local_90 = param_2[2];
    uStack_88 = param_2[3];
    local_70 = local_a0;
    uStack_68 = uStack_98;
    local_60 = local_90;
    uStack_58 = uStack_88;
    iVar2 = vsnprintf(acStack_50 + iVar5,(long)(0x50 - iVar5),param_1,&local_a0);
    iVar2 = iVar5 + iVar2;
    local_78 = acStack_50;
    if ((0x4d - iVar7) - iVar6 <= iVar2) goto LAB_0040823c;
  }
  strcpy(local_78,DAT_004be028);
  local_78[(long)iVar5 + -2] = ':';
  local_78[(long)iVar5 + -1] = ' ';
  if (param_3 != (char *)0x0) {
    if (*param_1 != '\0') {
      local_78[iVar2] = ':';
      iVar3 = iVar2 + 1;
      iVar2 = iVar2 + 2;
      local_78[iVar3] = ' ';
    }
    lVar1 = (long)iVar2;
    iVar2 = iVar2 + iVar6;
    strcpy(local_78 + lVar1,param_3);
  }
  iVar7 = iVar2 + iVar7;
  strcpy(local_78 + iVar2,PTR_DAT_004bdaf0);
LAB_0040829c:
  if ((DAT_004bdd40 & 1) != 0) {
    FUN_00408efc();
    FUN_00409954(2,local_78,(long)iVar7);
  }
  if ((DAT_004bdd40 >> 1 & 1) != 0) {
    syslog(DAT_004bdd44,"%s",local_78 + iVar5);
  }
  if (local_78 != acStack_50) {
    free(local_78);
  }
  return;
}

