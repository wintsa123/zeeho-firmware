// 功能：功能未能确认；可见对 cstrConstruct、rsCStrAppendStr 的调用。
// rea decompile_all
// name: FUN_0012f8ec
// address: 0x12f8ec
// body: available
// range: 0x12f8ec-0x12fac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012f8ec(code *param_1,undefined8 param_2,uint param_3,char param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *local_10;
  long *local_8;
  
  iVar1 = (int)param_4;
  lVar4 = DAT_0016e598;
  do {
    if (lVar4 == 0) {
      FUN_0012f48c(param_1,param_2,param_3,iVar1);
      return 0;
    }
    if (param_3 == 0) {
      uVar2 = cstrConstruct(&local_8);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      rsCStrAppendStr(local_8,*(undefined8 *)(lVar4 + 0x10));
      rsCStrAppendStrWithLen(local_8,&DAT_0014dd62,2);
      if (*(long *)(lVar4 + 0x18) != 0) {
        rsCStrAppendStrWithLen(local_8,"origin=",7);
        rsCStrAppendStr(local_8,*(undefined8 *)(lVar4 + 0x18));
        cstrAppendChar(local_8,0x20);
      }
      pthread_mutex_lock((pthread_mutex_t *)(lVar4 + 0x38));
      for (puVar5 = *(undefined8 **)(lVar4 + 0x68); puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)puVar5[4]) {
        rsCStrAppendStr(local_8,*puVar5);
        cstrAppendChar(local_8,0x3d);
        if (*(int *)(puVar5 + 1) == 0) {
          lVar3 = *(long *)puVar5[2];
LAB_0012fab0:
          rsCStrAppendInt(local_8,lVar3);
        }
        else if (*(int *)(puVar5 + 1) == 1) {
          lVar3 = (long)*(int *)puVar5[2];
          goto LAB_0012fab0;
        }
        cstrAppendChar(local_8,0x20);
        FUN_0012f570(puVar5,iVar1);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(lVar4 + 0x38));
      if (local_8[2] != 0) {
        *(undefined1 *)(*local_8 + local_8[2]) = 0;
      }
      local_10 = local_8;
    }
    else if ((param_3 < 4) && (uVar2 = FUN_0012f674(lVar4,&local_10,param_3,iVar1), (int)uVar2 != 0)
            ) {
      return uVar2;
    }
    uVar2 = cstrGetSzStrNoNULL(local_10);
    uVar2 = (*param_1)(param_2,uVar2);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    rsCStrDestruct(&local_10);
    if (*(code **)(lVar4 + 0x28) != (code *)0x0) {
      (**(code **)(lVar4 + 0x28))(lVar4,*(undefined8 *)(lVar4 + 0x30));
    }
    lVar4 = *(long *)(lVar4 + 0x88);
  } while( true );
}

