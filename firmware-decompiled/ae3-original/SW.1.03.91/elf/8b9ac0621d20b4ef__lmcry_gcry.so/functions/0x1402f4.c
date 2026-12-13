// 功能：功能未能确认；可见对 tplToString、tplToArray 的调用。
// rea decompile_all
// name: FUN_001402f4
// address: 0x1402f4
// body: available
// range: 0x1402f4-0x1405bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001402f4(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  void *__ptr_00;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_8;
  
  if (*(char *)(param_1 + 0x22) == '\0') {
    lVar4 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
    for (uVar3 = 0; (int)uVar3 < *(int *)(param_1 + 0x7c); uVar3 = uVar3 + 1) {
      switch(*(undefined4 *)(*(long *)(param_1 + 0x88) + uVar3 * 4)) {
      case 0:
        iVar2 = tplToString(*(undefined8 *)(*(long *)(param_1 + 0x80) + uVar3 * 8),param_3,
                            lVar4 + 0x20 + uVar3 * 0x10,param_4);
        goto LAB_0014047c;
      case 1:
        iVar2 = tplToArray(*(undefined8 *)(*(long *)(param_1 + 0x80) + uVar3 * 8),param_3,
                           lVar4 + 0x20 + uVar3 * 0x10,param_4);
LAB_0014047c:
        if (iVar2 != 0) {
          return iVar2;
        }
        break;
      case 2:
        *(undefined8 *)(lVar4 + uVar3 * 0x10 + 0x20) = param_3;
        break;
      case 3:
        iVar2 = tplToJSON(*(undefined8 *)(*(long *)(param_1 + 0x80) + uVar3 * 8),param_3,&local_8,
                          param_4);
        if (iVar2 != 0) {
          return iVar2;
        }
        *(long *)(lVar4 + uVar3 * 0x10 + 0x20) = local_8;
        break;
      default:
        dbgprintf("software bug/error: unknown pAction->peParamPassing[%d] %d in prepareDoActionParams\n"
                  ,uVar3 & 0xffffffff);
      }
    }
LAB_001403a4:
    lVar4 = (long)*(int *)(param_1 + 0x18) * 0x70;
    if (*(char *)(param_1 + 0x22) == '\0') {
      iVar2 = FUN_0013fe7c(param_1,*(long *)(param_2 + 0x60) + lVar4 + 0x20,param_2);
      if (*(char *)(param_1 + 0x79) != '\0') {
        lVar5 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
        for (lVar4 = 0; (int)lVar4 < *(int *)(param_1 + 0x7c); lVar4 = lVar4 + 1) {
          iVar1 = *(int *)(*(long *)(param_1 + 0x88) + lVar4 * 4);
          if (iVar1 == 1) {
            lVar6 = *(long *)(lVar5 + 0x20);
            if (lVar6 != 0) {
              lVar8 = lVar4 * 8;
              if (*(long *)(lVar6 + lVar8) != 0) {
                lVar7 = 0;
                while( true ) {
                  __ptr = *(void **)(lVar6 + lVar8);
                  __ptr_00 = *(void **)((long)__ptr + lVar7);
                  if (__ptr_00 == (void *)0x0) break;
                  free(__ptr_00);
                  *(undefined8 *)(*(long *)(lVar6 + lVar8) + lVar7) = 0;
                  lVar7 = lVar7 + 8;
                }
                free(__ptr);
                *(undefined8 *)(lVar6 + lVar8) = 0;
              }
            }
          }
          else if (iVar1 == 3) {
            lVar6 = lVar5 + lVar4 * 0x10;
            fjson_object_put(*(undefined8 *)(lVar6 + 0x20));
            *(undefined8 *)(lVar6 + 0x20) = 0;
          }
        }
      }
    }
    else {
      *(long *)(*(long *)(param_2 + 0x60) + lVar4) = param_1;
      if (Debug != 0) {
        dbgprintf("action \'%s\': is transactional - executing in commit phase\n",
                  *(undefined8 *)(param_1 + 200));
      }
      FUN_0013fa5c(param_1,param_2);
      iVar2 = FUN_0013f9bc(param_1,*(undefined8 *)(param_2 + 0x60));
    }
    if ((iVar2 == 0) && (*(char *)(param_2 + 0xc9) != '\0')) {
      iVar2 = FUN_0013ff88(param_1,param_2);
    }
  }
  else {
    iVar2 = wtiNewIParam(param_2,param_1,&local_8);
    if (iVar2 == 0) {
      lVar4 = 0;
      do {
        if (*(int *)(param_1 + 0x7c) <= (int)lVar4) goto LAB_001403a4;
        lVar6 = lVar4 * 8;
        lVar5 = lVar4 * 0x10;
        lVar4 = lVar4 + 1;
        iVar2 = tplToString(*(undefined8 *)(*(long *)(param_1 + 0x80) + lVar6),param_3,
                            local_8 + lVar5,param_4);
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}

