// 功能：功能未能确认；可见对 dbgprintf、fjson_object_put 的调用。
// rea decompile_all
// name: msgDelJSON
// address: 0x41dc58
// body: available
// range: 0x41dc58-0x41de2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int msgDelJSON(long param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  pthread_mutex_t *__mutex;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  long *plVar8;
  long lVar9;
  undefined8 local_10;
  long local_8;
  
  cVar1 = *param_2;
  if (cVar1 == '!') {
    plVar8 = (long *)(param_1 + 0x138);
LAB_0041dc84:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
LAB_0041dc8c:
    lVar9 = *plVar8;
    if (lVar9 == 0) {
      iVar2 = 0;
      if (Debug != 0) {
        dbgprintf("msgDelJSONVar; jroot empty in unset for property %s\n",param_2);
LAB_0041dcb4:
        iVar2 = 0;
      }
    }
    else {
      if (param_2[1] == '\0') {
        if (Debug != 0) {
          dbgprintf("unsetting JSON root object\n");
        }
        fjson_object_put(*plVar8);
        *plVar8 = 0;
        goto LAB_0041dcb4;
      }
      sVar5 = strlen(param_2);
      uVar6 = FUN_004174ec(param_2,sVar5 & 0xffffffff);
      iVar2 = FUN_00417e28(lVar9,param_2,uVar6,&local_10,1);
      if (iVar2 == 0) {
        iVar3 = FUN_00417bcc(local_10,uVar6,&local_8);
        if (iVar3 == 0) {
          local_8 = 0;
        }
        if (local_8 == 0) {
          if (Debug != 0) {
            pcVar7 = "unset JSON: could not find \'%s\'\n";
            goto LAB_0041dd38;
          }
          goto LAB_0041dd3c;
        }
        if (Debug != 0) {
          uVar4 = fjson_object_get_type();
          dbgprintf("deleting JSON value path \'%s\', leaf \'%s\', type %d\n",param_2,uVar6,uVar4);
        }
        fjson_object_object_del(local_10,uVar6);
      }
    }
LAB_0041dcb8:
    if (*param_2 == '/') {
      __mutex = (pthread_mutex_t *)&DAT_0048ac18;
      goto LAB_0041dcd0;
    }
  }
  else {
    if (cVar1 == '.') {
      plVar8 = (long *)(param_1 + 0x140);
      goto LAB_0041dc84;
    }
    if (cVar1 == '/') {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ac18);
      plVar8 = &global_var_root;
      goto LAB_0041dc8c;
    }
    if (Debug != 0) {
      pcVar7 = 
      "Passed name %s is unknown kind of variable (It is not CEE, Local or Global variable).";
LAB_0041dd38:
      dbgprintf(pcVar7,param_2);
LAB_0041dd3c:
      iVar2 = -0x901;
      goto LAB_0041dcb8;
    }
    iVar2 = -0x901;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x18);
LAB_0041dcd0:
  pthread_mutex_unlock(__mutex);
  return iVar2;
}

