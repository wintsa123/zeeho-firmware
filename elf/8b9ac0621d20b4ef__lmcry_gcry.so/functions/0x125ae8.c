// 功能：功能未能确认；可见对 fjson_object_new_object、strlen 的调用。
// rea decompile_all
// name: msgAddJSON
// address: 0x125ae8
// body: available
// range: 0x125ae8-0x125d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int msgAddJSON(long param_1,char *param_2,long param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  pthread_mutex_t *__mutex;
  long lVar5;
  size_t sVar6;
  undefined8 uVar7;
  char *pcVar8;
  long *plVar9;
  undefined8 local_10;
  long local_8;
  
  cVar1 = *param_2;
  lVar5 = param_3;
  if (cVar1 == '!') {
    plVar9 = (long *)(param_1 + 0x138);
LAB_00125b20:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
LAB_00125b28:
    lVar4 = *plVar9;
    if (param_2[1] == '\0') {
      if (lVar4 == 0) {
        iVar2 = 0;
        *plVar9 = lVar5;
        goto LAB_00125b40;
      }
LAB_00125bf0:
      iVar2 = FUN_0011ff54(lVar4,lVar5);
      goto LAB_00125b40;
    }
    if (lVar4 == 0) {
      lVar4 = fjson_object_new_object();
      *plVar9 = lVar4;
    }
    sVar6 = strlen(param_2);
    uVar7 = FUN_0011f9f4(param_2,sVar6 & 0xffffffff);
    iVar2 = FUN_00120330(*plVar9,param_2,uVar7,&local_10,1);
    if (iVar2 != 0) goto LAB_00125b40;
    iVar3 = fjson_object_get_type(local_10);
    if (iVar3 == 4) {
      iVar3 = FUN_001200d4(local_10,uVar7,&local_8);
      if (iVar3 == 0) {
        local_8 = 0;
      }
      else if ((param_4 == 0) && (local_8 != 0)) {
        iVar3 = fjson_object_get_type(lVar5);
        if (iVar3 == 4) {
          lVar4 = *plVar9;
          goto LAB_00125bf0;
        }
        iVar3 = fjson_object_get_type(local_8);
        if (iVar3 == 4) {
          if (Debug != 0) {
            pcVar8 = 
            "msgAddJSON: trying to update a container node with a leaf, name is %s - forbidden";
            goto LAB_00125c6c;
          }
          goto LAB_00125c70;
        }
      }
      fjson_object_object_add(local_10,uVar7,lVar5);
      goto LAB_00125b40;
    }
    if (Debug != 0) {
      pcVar8 = "msgAddJSON: not a container in json path,name is \'%s\'\n";
LAB_00125c6c:
      dbgprintf(pcVar8,param_2);
    }
LAB_00125c70:
    fjson_object_put(lVar5);
  }
  else {
    if (cVar1 == '.') {
      plVar9 = (long *)(param_1 + 0x140);
      goto LAB_00125b20;
    }
    if (cVar1 == '/') {
      if (param_5 != 0) {
        lVar5 = FUN_0011fddc(param_3);
        fjson_object_put(param_3);
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0016dc20);
      plVar9 = &global_var_root;
      goto LAB_00125b28;
    }
    if (Debug != 0) {
      dbgprintf(
               "Passed name %s is unknown kind of variable (It is not CEE, Local or Global variable)."
               );
    }
  }
  iVar2 = -0x901;
LAB_00125b40:
  if (*param_2 == '/') {
    __mutex = (pthread_mutex_t *)&DAT_0016dc20;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x18);
  }
  pthread_mutex_unlock(__mutex);
  return iVar2;
}

