// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_00474418。
// rea decompile_all
// name: FUN_004744c8
// address: 0x4744c8
// body: available
// range: 0x4744c8-0x47472f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004744c8(undefined4 *param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  
  param_1[0x40] = 1;
  FUN_004161dc(2,"EAP: EAP entering state SELECT_ACTION");
  *param_1 = 8;
  if (((param_1[0x5c] == 0) && (*(long *)(param_1 + 0x4a) != 0)) && (param_1[0x78] == 0)) {
    uVar6 = 3;
    FUN_004161dc(2,"EAP: getDecision: -> PASSTHROUGH");
    goto LAB_00474524;
  }
  if (((*(long *)(param_1 + 0x3e) != 0) && (param_1[0x2e] != 1)) &&
     (iVar1 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x58))
                        (param_1,*(undefined8 *)(param_1 + 0x48)), iVar1 != 0)) {
    FUN_004161dc(2,"EAP: getDecision: method succeeded -> SUCCESS");
    uVar6 = 0;
    param_1[0x5b] = 1;
    goto LAB_00474524;
  }
  if (((*(long *)(param_1 + 0x3e) != 0) &&
      (iVar1 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x48))
                         (param_1,*(undefined8 *)(param_1 + 0x48)), iVar1 != 0)) &&
     (iVar1 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x58))
                        (param_1,*(undefined8 *)(param_1 + 0x48)), iVar1 == 0)) {
    FUN_004161dc(2,"EAP: getDecision: method failed -> FAILURE");
    uVar6 = 1;
    param_1[0x5b] = 1;
    goto LAB_00474524;
  }
  plVar2 = *(long **)(param_1 + 0x52);
  if ((((plVar2 == (long *)0x0) || (param_1[0x5b] != 0)) && (*(long *)(param_1 + 0x4a) != 0)) &&
     (param_1[0x78] == 0)) {
    if ((plVar2 == (long *)0x0) || (param_1[0x2e] != 1)) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uint)(*plVar2 == 0x100000000);
    }
    iVar1 = FUN_00474418(param_1,*(long *)(param_1 + 0x4a),*(undefined8 *)(param_1 + 0x4c),0);
    if (iVar1 == 0) {
      if (((uVar6 != 0) && (*(long **)(param_1 + 0x52) != (long *)0x0)) &&
         (**(long **)(param_1 + 0x52) == 0x100000000)) {
        FUN_004161dc(2,"EAP: getDecision: stop identity request loop -> FAILURE");
        param_1[0x5b] = 1;
        goto LAB_00474524;
      }
      param_1[0x5b] = 0;
      goto LAB_0047467c;
    }
    pcVar4 = "EAP: getDecision: user not found from database -> FAILURE";
LAB_00474628:
    uVar6 = 1;
    FUN_004161dc(2,pcVar4);
  }
  else {
LAB_0047467c:
    lVar5 = *(long *)(param_1 + 0x52);
    param_1[0x78] = 0;
    if (lVar5 == 0) {
LAB_004746c4:
      if ((*(long *)(param_1 + 0x4a) == 0) &&
         (((*(code **)(*(long *)(param_1 + 0x46) + 0x18) != (code *)0x0 &&
           (iVar1 = (**(code **)(*(long *)(param_1 + 0x46) + 0x18))(*(undefined8 *)(param_1 + 0x42))
           , iVar1 != 0)) && (param_1[0x82] == 0)))) {
        uVar6 = 4;
        FUN_004161dc(2,"EAP: getDecision: send EAP-Initiate/Re-auth-Start");
        goto LAB_00474524;
      }
      if ((*(long *)(param_1 + 0x4a) != 0) && (param_1[0x2f] != -1)) {
        pcVar4 = "EAP: getDecision: no more methods available -> FAILURE";
        goto LAB_00474628;
      }
      pcVar4 = "EAP: getDecision: no identity known yet -> CONTINUE";
    }
    else {
      uVar6 = param_1[0x54];
      if ((7 < (int)uVar6) ||
         ((uVar3 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3,
          *(int *)(lVar5 + uVar3) == 0 && (*(int *)(lVar5 + uVar3 + 4) == 0)))) goto LAB_004746c4;
      pcVar4 = "EAP: getDecision: another method available -> CONTINUE";
    }
    uVar6 = 2;
    FUN_004161dc(2,pcVar4);
  }
LAB_00474524:
  param_1[0x3c] = uVar6;
  return;
}

