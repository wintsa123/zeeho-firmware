// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0047d2dc
// address: 0x47d2dc
// body: available
// range: 0x47d2dc-0x47d4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047d2dc(long param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined8 uVar8;
  
  switch(param_2) {
  case 0:
    pcVar7 = "WPS-M2D ";
    break;
  case 1:
    *(undefined4 *)(param_1 + 0xa44) = 2;
    *(undefined4 *)(param_1 + 0xa50) = param_3[2];
    *(undefined4 *)(param_1 + 0xa52) = *(undefined4 *)((long)param_3 + 10);
    uVar2 = *(ushort *)((long)param_3 + 6);
    uVar3 = *(undefined2 *)(param_3 + 1);
    *(uint *)(param_1 + 0xa48) = (uint)uVar2;
    uVar8 = *(undefined8 *)(param_1 + 0x948);
    if ((uVar2 - 1 & 0xffff) < 3) {
      uVar1 = *param_3;
      uVar4 = FUN_004501a8(uVar2);
      FUN_0041654c(uVar8,3,"WPS-FAIL msg=%d config_error=%d reason=%d (%s)",uVar1,uVar3,uVar2,uVar4)
      ;
    }
    else {
      FUN_0041654c(uVar8,3,"WPS-FAIL msg=%d config_error=%d",*param_3,uVar3);
    }
    goto switchD_0047d31c_caseD_8;
  case 2:
    *(undefined4 *)(param_1 + 0xa4c) = 0;
    *(undefined4 *)(param_1 + 0xa44) = 1;
    pcVar7 = "WPS-SUCCESS ";
    *(undefined4 *)(param_1 + 0xa50) = *param_3;
    *(undefined4 *)(param_1 + 0xa52) = *(undefined4 *)((long)param_3 + 2);
    break;
  case 3:
    FUN_004161dc(2,"WPS: Authentication failure update");
    *(undefined4 *)(param_1 + 0xa44) = 2;
    *(undefined4 *)(param_1 + 0xa48) = 3;
    *(undefined4 *)(param_1 + 0xa50) = param_3[2];
    *(undefined4 *)(param_1 + 0xa52) = *(undefined4 *)((long)param_3 + 10);
    puVar5 = &LAB_0047d8a0;
    puVar6 = param_3;
    goto LAB_0047d454;
  case 4:
    pcVar7 = "WPS-OVERLAP-DETECTED ";
    *(undefined4 *)(param_1 + 0xa4c) = 3;
    break;
  case 5:
    pcVar7 = "WPS-TIMEOUT ";
    *(undefined4 *)(param_1 + 0xa4c) = 2;
    break;
  case 6:
    pcVar7 = "WPS-PBC-ACTIVE ";
    *(undefined4 *)(param_1 + 0xa4c) = 1;
    break;
  case 7:
    pcVar7 = "WPS-PBC-DISABLE ";
    *(undefined4 *)(param_1 + 0xa4c) = 0;
    break;
  default:
    goto switchD_0047d31c_caseD_8;
  case 0xe:
    puVar5 = &LAB_0047d5fc;
    puVar6 = (undefined4 *)0x0;
LAB_0047d454:
    FUN_0047d280(param_1,puVar5,puVar6);
    goto switchD_0047d31c_caseD_8;
  }
  FUN_0041654c(*(undefined8 *)(param_1 + 0x948),3,pcVar7);
switchD_0047d31c_caseD_8:
  if (*(code **)(param_1 + 0xaa8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0047d3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xaa8))(*(undefined8 *)(param_1 + 0xab0),param_2,param_3);
  return;
}

