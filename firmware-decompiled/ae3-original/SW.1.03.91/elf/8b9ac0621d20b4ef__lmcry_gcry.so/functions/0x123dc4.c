// 功能：读取 JSONPropVal。
// rea decompile_all
// name: getJSONPropVal
// address: 0x123dc4
// body: available
// range: 0x123dc4-0x123f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getJSONPropVal(long param_1,char *param_2,long *param_3,undefined4 *param_4,short *param_5)

{
  char cVar1;
  int iVar2;
  pthread_mutex_t *ppVar3;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 local_10;
  long local_8;
  
  if (*param_5 != 0) {
    free((void *)*param_3);
  }
  *param_3 = 0;
  cVar1 = *param_2;
  if (cVar1 == -0x38) {
    lVar6 = *(long *)(param_1 + 0x138);
LAB_00123e14:
    ppVar3 = (pthread_mutex_t *)(param_1 + 0x18);
  }
  else {
    if (cVar1 == -0x36) {
      lVar6 = *(long *)(param_1 + 0x140);
      goto LAB_00123e14;
    }
    if (cVar1 != -0x35) {
      if (Debug != 0) {
        dbgprintf("msgGetJSONPropVal; invalid property id %d\n");
      }
      iVar2 = -0xbbb;
      goto LAB_00123e24;
    }
    ppVar3 = (pthread_mutex_t *)&DAT_0016dc20;
    lVar6 = global_var_root;
  }
  pthread_mutex_lock(ppVar3);
  if (lVar6 != 0) {
    pcVar7 = *(char **)(param_2 + 8);
    iVar2 = strcmp(pcVar7,"!");
    if (iVar2 == 0) {
      local_8 = lVar6;
    }
    else {
      uVar5 = FUN_0011f9f4(pcVar7,*(undefined4 *)(param_2 + 0x10));
      iVar2 = FUN_00120330(lVar6,pcVar7,uVar5,&local_10,1);
      if (iVar2 != 0) goto LAB_00123e24;
      iVar2 = FUN_001200d4(local_10,uVar5,&local_8);
      if (iVar2 == 0) {
        local_8 = 0;
      }
    }
    if (local_8 != 0) {
      pcVar7 = (char *)fjson_object_get_string();
      pcVar7 = strdup(pcVar7);
      *param_3 = (long)pcVar7;
      sVar4 = strlen(pcVar7);
      *param_4 = (int)sVar4;
      *param_5 = 1;
    }
  }
  iVar2 = 0;
LAB_00123e24:
  if (*param_2 == -0x35) {
    ppVar3 = (pthread_mutex_t *)&DAT_0016dc20;
  }
  else {
    ppVar3 = (pthread_mutex_t *)(param_1 + 0x18);
  }
  pthread_mutex_unlock(ppVar3);
  if (*param_3 == 0) {
    *param_3 = (long)"";
    *param_5 = 0;
  }
  return iVar2;
}

