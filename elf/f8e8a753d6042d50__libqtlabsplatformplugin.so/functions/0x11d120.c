// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0011d120
// address: 0x11d120
// body: available
// range: 0x116ee0-0x116fe3 inclusive
// range: 0x11d120-0x11d1e7 inclusive
// range: 0x11d2c4-0x11d2c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d14c to 0x11d0f8 FUN_0011d0f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11d154 to 0x11d10c FUN_0011d10c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11d164 to 0x116dcc FUN_00116dcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11d178 to 0x116c0c FUN_00116c0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11d188 to 0x116e54 FUN_00116e54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d120(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long *plVar6;
  long *plVar7;
  code *pcVar8;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 *in_stack_ffffffffffffffb0;
  long *in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffc8;
  undefined8 in_stack_ffffffffffffffd0;
  undefined8 in_stack_ffffffffffffffd8;
  undefined8 in_stack_ffffffffffffffe0;
  undefined8 in_stack_ffffffffffffffe8;
  undefined8 *local_10;
  long *local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011d0f8(param_1);
      return;
    case 1:
      FUN_0011d10c(param_1);
      return;
    case 2:
      FUN_00116dcc(param_1,*(undefined8 *)param_4[1]);
      return;
    case 3:
      FUN_00116c0c(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      return;
    case 4:
      FUN_00116e54(param_1,*(undefined8 *)param_4[1]);
      return;
    case 5:
      if (*(int *)(*(long *)(param_1 + 0x38) + 0xc) == *(int *)(*(long *)(param_1 + 0x38) + 8)) {
        return;
      }
      puVar2 = (undefined8 *)FUN_00113304(param_1 + 0x38);
      puVar3 = (undefined8 *)FUN_00113318(param_1 + 0x38);
      for (; puVar3 != puVar2; puVar2 = puVar2 + 1) {
        plVar6 = (long *)*puVar2;
        local_8 = plVar6;
        FUN_00116634(param_1 + 0x30,&local_8);
        plVar7 = *(long **)(param_1 + 0x40);
        if (plVar7 != (long *)0x0) {
          pcVar8 = *(code **)(*plVar7 + 0x68);
          uVar4 = FUN_00114970(plVar6);
          (*pcVar8)(plVar7,uVar4);
        }
        FUN_00114aec(plVar6,0);
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 0x20))(plVar6);
        }
      }
      local_8 = *(long **)(param_1 + 0x38);
      *(undefined8 **)(param_1 + 0x38) = &QListData::shared_null;
      local_10 = &QListData::shared_null;
      FUN_00116fec(&local_8);
      FUN_00116fec(&local_10);
      FUN_0011d0f8(param_1);
      return;
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 == 0xb) {
        puVar5 = (undefined4 *)*param_4;
        if (param_3 == 0) {
          uVar1 = FUN_0011ae60();
        }
        else {
          uVar1 = 0xffffffff;
        }
        *puVar5 = uVar1;
      }
      else if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        if (param_3 == 1) {
          FUN_00116948(&uStack_80);
          *param_4 = uStack_80;
          param_4[1] = uStack_78;
          param_4[2] = uStack_70;
          param_4[3] = uStack_68;
          param_4[4] = in_stack_ffffffffffffffa0;
          param_4[5] = in_stack_ffffffffffffffa8;
          local_10 = in_stack_ffffffffffffffb0;
          local_8 = in_stack_ffffffffffffffb8;
        }
        else {
          if (param_3 == 2) {
            uVar4 = FUN_00116984();
            *param_4 = uVar4;
            return;
          }
          if (param_3 != 0) {
            return;
          }
          FUN_0011690c((long)register0x00000008 + -0x40);
          *param_4 = in_stack_ffffffffffffffc0;
          param_4[1] = in_stack_ffffffffffffffc8;
          param_4[2] = in_stack_ffffffffffffffd0;
          param_4[3] = in_stack_ffffffffffffffd8;
          param_4[4] = in_stack_ffffffffffffffe0;
          param_4[5] = in_stack_ffffffffffffffe8;
        }
        param_4[6] = local_10;
        param_4[7] = local_8;
      }
      else if ((param_2 == 2) && (param_3 == 2)) {
        FUN_0011698c(param_1,*(undefined8 *)*param_4);
        return;
      }
      return;
    }
    puVar2 = (undefined8 *)param_4[1];
    if ((code *)*puVar2 == FUN_0011d0f8) {
      if (puVar2[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (((code *)*puVar2 == FUN_0011d10c) && (puVar2[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
  }
  return;
}

