// 功能：功能未能确认；可见对 strcmp、fileno 的调用。
// rea decompile_all
// name: FUN_00405010
// address: 0x405010
// body: available
// range: 0x405010-0x4051bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00405010(undefined8 param_1,char *param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  char *__ptr;
  undefined4 *puVar2;
  long lVar3;
  undefined4 uVar4;
  char *local_90;
  long local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  *param_4 = 0x1b;
  iVar1 = strcmp(param_2,"-");
  if (iVar1 == 0) {
    iVar1 = fileno(stdin);
    local_90 = (char *)0x0;
    lVar3 = ftell(stdin);
    if ((((iVar1 >= 0 && lVar3 < 0) == iVar1 < 0) &&
        (iVar1 = FUN_00410730(iVar1,auStack_80), iVar1 == 0)) && ((local_70 & 0xf000) == 0x8000)) {
      uVar4 = 0;
      local_50 = local_50 - lVar3;
      if (local_50 < 0) {
        local_50 = 0;
      }
    }
    else {
      local_88 = 0;
      iVar1 = FUN_0040d654(&local_90,&local_88,stdin);
      if (iVar1 != 0) {
        return (undefined4 *)0x0;
      }
      iVar1 = ferror(stdin);
      if (iVar1 == 0) {
        if ((local_88 == 0) && (local_90 = strdup(""), local_90 == (char *)0x0)) {
          return (undefined4 *)0x0;
        }
        uVar4 = 0;
      }
      else {
        uVar4 = 0x1a;
        free(local_90);
        local_90 = (char *)0x0;
      }
      lVar3 = 0;
      local_50 = FUN_004104d4(local_88);
    }
    puVar2 = (undefined4 *)FUN_00404fc8(param_1,5);
    __ptr = local_90;
    if (puVar2 != (undefined4 *)0x0) {
      *(char **)(puVar2 + 6) = local_90;
      *(long *)(puVar2 + 0x14) = lVar3;
      *(long *)(puVar2 + 0x16) = local_50;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      if (param_3 == '\0') {
        *puVar2 = 6;
      }
      *param_4 = uVar4;
      return puVar2;
    }
  }
  else {
    __ptr = strdup(param_2);
    if (__ptr == (char *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)FUN_00404fc8(param_1,3);
    if (puVar2 != (undefined4 *)0x0) {
      *(char **)(puVar2 + 6) = __ptr;
      if (param_3 == '\0') {
        *puVar2 = 4;
      }
      *param_4 = 0;
      return puVar2;
    }
  }
  free(__ptr);
  return (undefined4 *)0x0;
}

