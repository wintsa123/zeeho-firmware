// 功能：功能未能确认；可见对 dbgprintf、MsgGetProp 的调用。
// rea decompile_all
// name: tplToString
// address: 0x1456ac
// body: available
// range: 0x1456ac-0x1458db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplToString(long param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  ushort local_e;
  int local_c;
  char *local_8;
  
  local_e = 0;
  local_c = 0;
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    uVar2 = (**(code **)(param_1 + 0x18))(param_2,param_3);
    return uVar2;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar3 = 0;
    for (plVar4 = *(long **)(param_1 + 0x48); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if (*(int *)(plVar4 + 1) == 1) {
        local_8 = (char *)plVar4[4];
        local_c = *(int *)(plVar4 + 5);
LAB_001457dc:
        local_e = 0;
      }
      else {
        if (*(int *)(plVar4 + 1) != 2) {
          if (Debug != 0) {
            dbgprintf("TplToString: invalid entry type %d\n");
          }
          local_c = 0xd;
          local_8 = "*LOGIC ERROR*";
          goto LAB_001457dc;
        }
        local_8 = (char *)MsgGetProp(param_2,plVar4,plVar4 + 4,&local_c,&local_e,param_4);
        cVar1 = *(char *)(param_1 + 0x58);
        if (((cVar1 == '\x01') || (cVar1 == '\x03')) || (cVar1 == '\x02')) {
          doEscape(&local_8,&local_c,&local_e);
        }
      }
      if (0 < local_c) {
        if (((ulong)*(uint *)(param_3 + 1) <= uVar3 + (long)local_c) &&
           (uVar2 = ExtendBuf(param_3,uVar3 + (long)local_c + 1), (int)uVar2 != 0)) {
          return uVar2;
        }
        memcpy((void *)(*param_3 + uVar3),local_8,(long)local_c);
        uVar3 = uVar3 + (long)local_c;
      }
      if (local_e != 0) {
        free(local_8);
      }
    }
    if ((*(uint *)(param_3 + 1) == uVar3) && (uVar2 = ExtendBuf(param_3,uVar3 + 1), (int)uVar2 != 0)
       ) {
      return uVar2;
    }
    *(undefined1 *)(*param_3 + uVar3) = 0;
    *(int *)((long)param_3 + 0xc) = (int)uVar3;
  }
  else {
    getJSONPropVal(param_2,param_1 + 0x28,&local_8,&local_c,&local_e);
    if (((int)param_3[1] <= local_c) &&
       (uVar2 = ExtendBuf(param_3,(long)(local_c + 1)), (int)uVar2 != 0)) {
      return uVar2;
    }
    memcpy((void *)*param_3,local_8,(long)(local_c + 1));
    if (local_e == 0) {
      return 0;
    }
    free(local_8);
  }
  return 0;
}

