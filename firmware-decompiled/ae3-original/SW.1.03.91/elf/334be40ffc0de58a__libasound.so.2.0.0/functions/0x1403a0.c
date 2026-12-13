// 功能：功能未能确认；可见对 snd_config_search、snd_config_evaluate 的调用。
// rea decompile_all
// name: snd_func_refer
// address: 0x1403a0
// body: available
// range: 0x1403a0-0x1406ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_func_refer(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 local_20;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  local_18 = 0;
  local_10 = 0;
  iVar3 = snd_config_search(param_3,"file",&local_20);
  if (-1 < iVar3) {
    iVar3 = snd_config_evaluate(local_20,param_2,param_4,0);
    if (iVar3 < 0) {
      pcVar5 = "error evaluating file";
      uVar4 = 0x4d1;
      goto LAB_00140428;
    }
    iVar3 = snd_config_get_string(local_20,&local_18);
    if (iVar3 < 0) {
      pcVar5 = "file is not a string";
      uVar4 = 0x4d6;
      goto LAB_00140428;
    }
  }
  iVar3 = snd_config_search(param_3,"name",&local_20);
  if (-1 < iVar3) {
    iVar3 = snd_config_evaluate(local_20,param_2,param_4,0);
    if (iVar3 < 0) {
      pcVar5 = "error evaluating name";
      uVar4 = 0x4de;
    }
    else {
      iVar3 = snd_config_get_string(local_20,&local_10);
      if (-1 < iVar3) goto LAB_0014052c;
      pcVar5 = "name is not a string";
      uVar4 = 0x4e3;
    }
LAB_00140428:
    (*(code *)snd_lib_error)("confmisc.c",uVar4,"snd_func_refer",0,pcVar5);
    return iVar3;
  }
LAB_0014052c:
  if (local_10 == 0) {
    (*(code *)snd_lib_error)("confmisc.c",0x4e9,"snd_func_refer",0,"name is not specified");
    return -0x16;
  }
  if (local_18 != 0) {
    iVar3 = snd_input_stdio_open(&local_8,local_18,&DAT_001b25e1);
    lVar2 = local_18;
    puVar1 = snd_lib_error;
    if (iVar3 < 0) {
      uVar4 = snd_strerror();
      (*(code *)puVar1)("confmisc.c",0x4f0,"snd_func_refer",0,"Unable to open file %s: %s",lVar2,
                        uVar4);
      return iVar3;
    }
    iVar3 = snd_config_load(param_2,local_8);
    snd_input_close(local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  iVar3 = snd_config_search_definition(param_2,0,local_10,param_1);
  if (-1 < iVar3) {
    iVar3 = snd_config_get_id(param_3,&local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = snd_config_set_id(*param_1,local_8);
    return iVar3;
  }
  iVar3 = snd_config_search(param_3,"default",&local_20);
  if (iVar3 < 0) {
    (*(code *)snd_lib_error)
              ("confmisc.c",0x501,"snd_func_refer",0,"Unable to find definition \'%s\'",local_10);
    return iVar3;
  }
  iVar3 = snd_config_evaluate(local_20,param_2,param_4,0);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = snd_config_copy(param_1,local_20);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = snd_config_get_id(param_3,&local_8);
  if (-1 < iVar3) {
    iVar3 = snd_config_set_id(*param_1,local_8);
    if (-1 < iVar3) {
      return iVar3;
    }
  }
  snd_config_delete(*param_1);
  return iVar3;
}

