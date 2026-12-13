// 功能：功能未能确认；可见对 snd_ctl_elem_list、snd_ctl_elem_list_alloc_space 的调用。
// rea decompile_all
// name: snd_hctl_load
// address: 0x144c04
// body: available
// range: 0x144c04-0x144e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144c3c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_hctl_load(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *__assertion;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 local_50;
  undefined8 local_48;
  void *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == (long *)0x0) {
    __assertion = "hctl";
    uVar9 = 0x23b;
  }
  else {
    lVar5 = *param_1;
    if (lVar5 == 0) {
      __assertion = "hctl->ctl";
      uVar9 = 0x23c;
    }
    else if (*(int *)((long)param_1 + 0x1c) == 0) {
      if (param_1 + 1 == (long *)param_1[1]) {
        local_50 = 0;
        local_48 = 0;
        local_40 = (void *)0x0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        while( true ) {
          iVar3 = snd_ctl_elem_list(lVar5,&local_50);
          if (iVar3 < 0) break;
          if (local_48._4_4_ == (uint)local_48) {
            if (*(uint *)(param_1 + 3) < local_48._4_4_) {
              *(uint *)(param_1 + 3) = local_48._4_4_;
              free((void *)param_1[4]);
              pvVar6 = malloc((ulong)*(uint *)(param_1 + 3) << 3);
              param_1[4] = (long)pvVar6;
              if (pvVar6 == (void *)0x0) goto LAB_00144da0;
            }
            uVar9 = 0;
            goto LAB_00144d14;
          }
          iVar3 = snd_ctl_elem_list_alloc_space(&local_50);
          if (iVar3 < 0) break;
          lVar5 = *param_1;
        }
        goto LAB_00144d58;
      }
      __assertion = "list_empty(&hctl->elems)";
      uVar9 = 0x23e;
    }
    else {
      __assertion = "hctl->count == 0";
      uVar9 = 0x23d;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"hcontrol.c",uVar9,"snd_hctl_load");
LAB_00144d14:
  if (local_48._4_4_ <= uVar9) goto code_r0x00144d20;
  puVar7 = calloc(1,0x70);
  if (puVar7 == (undefined8 *)0x0) {
    snd_hctl_free(param_1);
LAB_00144da0:
    iVar3 = -0xc;
    goto LAB_00144d58;
  }
  uVar10 = (ulong)uVar9;
  uVar9 = uVar9 + 1;
  puVar1 = (undefined8 *)((long)local_40 + uVar10 * 0x40);
  uVar2 = puVar1[1];
  *puVar7 = *puVar1;
  puVar7[1] = uVar2;
  uVar2 = puVar1[3];
  puVar7[2] = puVar1[2];
  puVar7[3] = uVar2;
  uVar2 = puVar1[5];
  puVar7[4] = puVar1[4];
  puVar7[5] = uVar2;
  uVar2 = puVar1[7];
  puVar7[6] = puVar1[6];
  puVar7[7] = uVar2;
  puVar7[0xd] = param_1;
  uVar4 = FUN_00144410();
  *(undefined4 *)(puVar7 + 10) = uVar4;
  plVar8 = (long *)param_1[2];
  *(undefined8 **)(param_1[4] + uVar10 * 8) = puVar7;
  *plVar8 = (long)(puVar7 + 8);
  param_1[2] = (long)(puVar7 + 8);
  iVar3 = *(int *)((long)param_1 + 0x1c);
  puVar7[8] = param_1 + 1;
  puVar7[9] = plVar8;
  *(int *)((long)param_1 + 0x1c) = iVar3 + 1;
  goto LAB_00144d14;
code_r0x00144d20:
  if (param_1[5] == 0) {
    param_1[5] = (long)FUN_00144650;
  }
  FUN_00144288(param_1);
  for (uVar9 = 0; uVar9 < *(uint *)((long)param_1 + 0x1c); uVar9 = uVar9 + 1) {
    if ((code *)param_1[6] != (code *)0x0) {
      iVar3 = (*(code *)param_1[6])(param_1,4,*(undefined8 *)(param_1[4] + (ulong)uVar9 * 8));
      if (iVar3 < 0) {
        return iVar3;
      }
    }
  }
  iVar3 = snd_ctl_subscribe_events(*param_1,1);
LAB_00144d58:
  free(local_40);
  return iVar3;
}

