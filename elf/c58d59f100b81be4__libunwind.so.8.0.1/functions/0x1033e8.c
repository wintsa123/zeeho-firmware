// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、_ULaarch64_get_reg 的调用。
// rea decompile_all
// name: _ULaarch64_apply_reg_state
// address: 0x1033e8
// body: available
// range: 0x1033e8-0x1033eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _ULaarch64_apply_reg_state(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lStack_318;
  long lStack_310;
  long alStack_308 [97];
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x18);
  _Uaarch64_get_accessors(*(undefined8 *)(param_1 + 8));
  if (*(char *)((long)param_2 + 0x69) != '\x03') {
    uVar3 = FUN_00106938(param_1,0,param_2[0x6f],&lStack_310);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    goto LAB_00106a30;
  }
  uVar5 = param_2[0x6f];
  if (uVar5 == 0x1f) {
    if (*(char *)((long)param_2 + 0x27) != '\x01') goto LAB_00106a8c;
    lStack_318 = *(long *)(param_1 + 0x10);
  }
  else {
    if (0x5f < uVar5) {
      uVar5 = 0;
    }
LAB_00106a8c:
    uVar3 = _ULaarch64_get_reg(param_1,uVar5,&lStack_318);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  lStack_310 = lStack_318 + param_2[0x70];
LAB_00106a30:
  lVar6 = 0;
  lStack_318 = lStack_310;
  memcpy(alStack_308,(void *)(param_1 + 0x50),0x308);
  do {
    switch(*(undefined1 *)((long)param_2 + lVar6 + 8)) {
    case 2:
      alStack_308[lVar6] = param_2[lVar6 + 0xe] + lStack_318;
      break;
    case 3:
      alStack_308[lVar6] = alStack_308[param_2[lVar6 + 0xe]];
      break;
    case 4:
      uVar3 = FUN_00106938(param_1,lStack_318,param_2[lVar6 + 0xe],alStack_308 + lVar6);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      break;
    case 5:
      uVar3 = FUN_00106938(param_1,lStack_318,param_2[lVar6 + 0xe],alStack_308 + lVar6);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    case 0:
      alStack_308[lVar6] = 0;
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x61);
  memcpy((void *)(param_1 + 0x50),alStack_308,0x308);
  puVar4 = *(undefined8 **)(param_1 + (*param_2 + 10) * 8);
  *(long *)(param_1 + 0x10) = lStack_318;
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x18) = *puVar4;
  }
  else {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  uVar3 = (uint)(puVar4 != (undefined8 *)0x0);
  if ((*(long *)(param_1 + 0x18) == lVar2) && (lStack_318 == lVar1)) {
    uVar3 = 0xfffffff9;
  }
  else if ((*(byte *)(param_1 + 0x358) & 1) != 0) {
    FUN_0010453c(param_1,param_2);
  }
  return uVar3;
}

