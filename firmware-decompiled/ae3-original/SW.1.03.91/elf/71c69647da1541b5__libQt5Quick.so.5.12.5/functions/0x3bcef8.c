// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// rea decompile_all
// name: FUN_003bcef8
// address: 0x3bcef8
// body: available
// range: 0x3bced0-0x3bcee3 inclusive
// range: 0x3bcef8-0x3bd07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bcee0 to 0x213b40 <EXTERNAL>::QMetaObject::activate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bcf24 to 0x3bcea8 FUN_003bcea8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bcf2c to 0x3bcebc FUN_003bcebc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bcf3c to 0x3bcee4 FUN_003bcee4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd06c to 0x3abffc FUN_003abffc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd074 to 0x3ac048 FUN_003ac048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bcef8(QObject *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *__src;
  code *pcVar4;
  int *__dest;
  undefined1 auStack_90 [144];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003bcea8(param_1);
      return;
    case 1:
      FUN_003bcebc(param_1);
      return;
    case 2:
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_PTR_00443038,2,(void **)0x0);
      return;
    case 3:
      FUN_003bcee4(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_003bcea8) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_003bcebc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == (code *)0x3bced0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else {
      if (pcVar4 != FUN_003bcee4) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
      FUN_003abffc(param_1,*(undefined4 *)*param_4);
      return;
    }
    if (param_3 == 1) {
      FUN_003ac048(param_1,*(undefined4 *)*param_4);
      return;
    }
    return;
  }
  __dest = (int *)*param_4;
  if (param_3 == 1) {
    iVar3 = *(int *)(param_1 + 0xbc);
    if (*(int *)(param_1 + 0xbc) < 0) {
      iVar3 = *(int *)(param_1 + 0xb8);
    }
  }
  else {
    if (param_3 == 2) {
      __src = memcpy(auStack_90,param_1 + 0x28,0x90);
      memcpy(__dest,__src,0x90);
      return;
    }
    if (param_3 != 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0xb8);
  }
  *__dest = iVar3;
  return;
}

