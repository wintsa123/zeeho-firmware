// 功能：功能未能确认；可见对 fjson_object_new_object、fjson_object_new_string 的调用。
// rea decompile_all
// name: tplToJSON
// address: 0x43cd94
// body: available
// range: 0x43cd94-0x43cf57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplToJSON(long param_1,long param_2,long *param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  void *__ptr;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  short local_e;
  int local_c;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    lVar3 = fjson_object_new_object();
    for (plVar7 = *(long **)(param_1 + 0x48); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      if (*(int *)(plVar7 + 1) == 1) {
        if (plVar7[2] != 0) {
          uVar4 = fjson_object_new_string(plVar7[4]);
          local_8 = uVar4;
LAB_0043ce64:
          uVar5 = plVar7[2];
LAB_0043ceb4:
          fjson_object_object_add(lVar3,uVar5,uVar4);
        }
      }
      else if (*(int *)(plVar7 + 1) == 2) {
        pcVar6 = (char *)(plVar7 + 4);
        cVar1 = *pcVar6;
        if ((cVar1 == -0x38 || cVar1 == -0x36) || cVar1 == -0x35) {
          iVar2 = msgGetJSONPropJSON(param_2,pcVar6,&local_8);
          if (iVar2 == 0) {
            uVar5 = plVar7[2];
            uVar4 = fjson_object_get(local_8);
            goto LAB_0043ceb4;
          }
          if (Debug != 0) {
            dbgprintf("tplToJSON: error %d looking up property %s\n",iVar2,plVar7[2]);
          }
          if ((*(byte *)((long)plVar7 + 0xa9) >> 5 & 1) != 0) {
            uVar4 = 0;
            goto LAB_0043ce64;
          }
        }
        else {
          __ptr = (void *)MsgGetProp(param_2,plVar7,pcVar6,&local_c,&local_e,param_4);
          if (((*(byte *)((long)plVar7 + 0xa9) >> 5 & 1) != 0) || (0 < local_c)) {
            local_8 = fjson_object_new_string_len(__ptr,local_c + 1);
            fjson_object_object_add(lVar3,plVar7[2],local_8);
          }
          if (local_e != 0) {
            free(__ptr);
          }
        }
      }
    }
    *param_3 = lVar3;
  }
  else {
    iVar2 = jsonFind(*(undefined8 *)(param_2 + 0x138),param_1 + 0x28);
    if (iVar2 != 0) {
      *param_3 = 0;
    }
    if (*param_3 == 0) {
      lVar3 = fjson_object_new_object();
      *param_3 = lVar3;
    }
    else {
      fjson_object_get();
    }
  }
  return 0;
}

