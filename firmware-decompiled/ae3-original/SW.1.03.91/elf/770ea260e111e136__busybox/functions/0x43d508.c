// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0043d508
// address: 0x43d508
// body: available
// range: 0x43d508-0x43d66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43d55c to 0x432ef4 FUN_00432ef4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d508(int param_1)

{
  undefined8 *puVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  puVar1 = DAT_004bdef8;
  __ptr = (undefined8 *)DAT_004bdef8[1];
  DAT_004bdef8 = (undefined8 *)*DAT_004bdef8;
  free(puVar1);
  do {
    lVar4 = DAT_004be048;
    if (__ptr == (undefined8 *)0x0) {
      FUN_00432ef4();
      return;
    }
    puVar1 = (undefined8 *)*__ptr;
    lVar2 = __ptr[1];
    if (param_1 == 0) {
      if (lVar2 == 0) {
        puVar7 = (undefined8 *)__ptr[3];
        *(undefined8 *)(DAT_004be048 + 0x55) = *puVar7;
        *(undefined8 *)(lVar4 + 0x5c) = *(undefined8 *)((long)puVar7 + 7);
        free((void *)__ptr[3]);
        FUN_00434898();
      }
      else {
        if (*(int *)(__ptr + 2) == 0x20) {
          *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & 0xfffffff9;
          goto LAB_0043d5c0;
        }
        if (*(code **)(lVar2 + 0x18) != (code *)0x0) {
          pcVar5 = (char *)__ptr[3];
          do {
            cVar3 = *pcVar5;
            if (cVar3 == '\0') break;
            pcVar5 = pcVar5 + 1;
          } while (cVar3 != '=');
          (**(code **)(lVar2 + 0x18))();
        }
        if ((*(uint *)(lVar2 + 8) & 0x18) == 0) {
          free(*(void **)(lVar2 + 0x10));
        }
        *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(__ptr + 2);
        *(undefined8 *)(lVar2 + 0x10) = __ptr[3];
      }
    }
    else {
      if (*(uint *)(__ptr + 2) == 0x20) {
LAB_0043d590:
        uVar6 = 4;
      }
      else {
        if (*(void **)(lVar2 + 0x10) != (void *)__ptr[3]) {
          if ((*(uint *)(__ptr + 2) & 0x18) == 0) {
            free((void *)__ptr[3]);
          }
          goto LAB_0043d590;
        }
        uVar6 = 0xc;
      }
      uVar6 = (*(uint *)(lVar2 + 8) ^ *(uint *)(__ptr + 2)) & uVar6 ^ *(uint *)(lVar2 + 8);
      *(uint *)(lVar2 + 8) = uVar6;
      if ((uVar6 & 0x27) == 0x20) {
LAB_0043d5c0:
        FUN_00433c48(*(undefined8 *)(lVar2 + 0x10));
      }
    }
    free(__ptr);
    __ptr = puVar1;
  } while( true );
}

