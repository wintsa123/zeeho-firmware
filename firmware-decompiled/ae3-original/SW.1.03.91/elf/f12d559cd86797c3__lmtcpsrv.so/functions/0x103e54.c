// 功能：功能未能确认；可见对 __sigsetjmp、__pthread_unwind_next 的调用。
// rea decompile_all
// name: FUN_00103e54
// address: 0x103e54
// body: available
// range: 0x103e54-0x1041b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103e54(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong extraout_x0;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int local_f0;
  int local_ec;
  long local_e8;
  __pthread_unwind_buf_t a_Stack_e0 [2];
  
  local_e8 = 0;
  uVar6 = __sigsetjmp(a_Stack_e0,0);
  if ((int)uVar6 != 0) {
    FUN_001027e4(&local_e8);
    __pthread_unwind_next(a_Stack_e0);
    uVar6 = extraout_x0;
  }
  uVar6 = uVar6 & 0xffffffff;
  __pthread_register_cancel(a_Stack_e0);
LAB_00103eb0:
LAB_00103eb4:
  iVar3 = (*DAT_00116590)(&local_e8);
  if ((iVar3 == 0) &&
     (((*(long *)(param_1 + 0x38) == 0 || (iVar3 = (*DAT_001165c0)(local_e8), iVar3 == 0)) &&
      (iVar3 = (*DAT_00116598)(local_e8), iVar3 == 0)))) {
    lVar8 = 0;
    do {
      if (*(int *)(param_1 + 100) <= (int)lVar8) {
        iVar3 = FUN_00102768(param_1,0xffffffff);
        goto LAB_00103f2c;
      }
      lVar1 = lVar8 * 8;
      lVar8 = lVar8 + 1;
      iVar3 = (*DAT_001165a8)(local_e8,*(undefined8 *)(*(long *)(param_1 + 0x68) + lVar1),1);
    } while (iVar3 == 0);
  }
  goto LAB_00103ec8;
LAB_00103f2c:
  if (iVar3 == -1) goto code_r0x00103f38;
  iVar5 = (*DAT_001165a8)(local_e8,*(undefined8 *)
                                    (*(long *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 8) + 0x20),
                          1);
  if (iVar5 != 0) goto LAB_00103ec8;
  iVar3 = FUN_00102768(param_1,iVar3);
  goto LAB_00103f2c;
code_r0x00103f38:
  iVar3 = (*DAT_001165b0)(local_e8,&local_f0);
  if (iVar3 == 0) {
    iVar3 = (*DAT_00116ab0)();
    if (iVar3 == 1) {
      __pthread_unregister_cancel(a_Stack_e0);
      FUN_001027e4(&local_e8);
      return 0;
    }
    uVar9 = uVar6;
    for (lVar8 = 0; (int)lVar8 < *(int *)(param_1 + 100); lVar8 = lVar8 + 1) {
      iVar3 = (*DAT_00116ab0)();
      if ((iVar3 == 1) ||
         (iVar3 = (*DAT_001165b8)(local_e8,*(undefined8 *)(*(long *)(param_1 + 0x68) + lVar8 * 8),1,
                                  &local_ec,&local_f0), iVar3 != 0)) goto LAB_00103ec8;
      if (local_ec != 0) {
        uVar10 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
        uVar4 = (int)uVar9 + 1;
        *(int *)(param_2 + uVar10) = (int)lVar8;
        *(undefined8 *)(param_2 + uVar10 + 8) = *(undefined8 *)(param_1 + 0x68);
        uVar9 = (ulong)uVar4;
        if (0x7f < (int)uVar4) {
          FUN_00103b00(param_1,0,(ulong)uVar4,param_2);
          uVar9 = uVar6;
        }
        local_f0 = local_f0 + -1;
      }
    }
    uVar4 = FUN_00102768(param_1,0xffffffff);
    while( true ) {
      if ((local_f0 == 0) || (uVar4 == 0xffffffff)) break;
      iVar3 = (*DAT_00116ab0)();
      if (iVar3 == 1) goto LAB_00103ec8;
      uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      iVar3 = (*DAT_001165b8)(local_e8,*(undefined8 *)
                                        (*(long *)(*(long *)(param_1 + 0xa0) + uVar10) + 0x20),1,
                              &local_ec,&local_f0);
      if ((local_ec != 0) || (iVar3 != 0)) {
        uVar7 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
        uVar2 = (int)uVar9 + 1;
        *(uint *)(param_2 + uVar7) = uVar4;
        *(undefined8 *)(param_2 + uVar7 + 8) = *(undefined8 *)(*(long *)(param_1 + 0xa0) + uVar10);
        uVar9 = (ulong)uVar2;
        if (0x7f < (int)uVar2) {
          FUN_00103b00(param_1,0,(ulong)uVar2,param_2);
          uVar9 = uVar6;
        }
        local_f0 = local_f0 + -1;
      }
      uVar4 = FUN_00102768(param_1,(ulong)uVar4);
    }
    if ((int)uVar9 != 0) {
      FUN_00103b00(param_1,0,uVar9,param_2);
    }
    (*DAT_001165a0)(&local_e8);
  }
LAB_00103ec8:
  if (local_e8 != 0) goto code_r0x00103ed0;
  goto LAB_00103eb4;
code_r0x00103ed0:
  (*DAT_001165a0)(&local_e8);
  goto LAB_00103eb0;
}

