// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00449864
// address: 0x449864
// body: available
// range: 0x449864-0x449b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449864(long param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  code *pcVar6;
  
  if ((((2 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 3)))
      && (CONCAT11(param_2[1],param_2[2]) - 3 < 0x5da)) && (*param_2 - 1 < 7)) {
    (**(code **)(param_1 + 0x98))(param_1," msdp:");
    while( true ) {
      if (param_3 == 0) {
        return;
      }
      if ((*(ulong *)(param_1 + 0x80) < 3) || ((byte *)(*(ulong *)(param_1 + 0x80) - 3) < param_2))
      break;
      bVar2 = *param_2;
      uVar3 = (uint)CONCAT11(param_2[1],param_2[2]);
      if ((0x578 < uVar3) || (*(int *)(param_1 + 0x28) != 0)) {
        (**(code **)(param_1 + 0x98))(param_1," [len %u]",uVar3);
      }
      pcVar6 = *(code **)(param_1 + 0x98);
      if (uVar3 < 3) break;
      pbVar1 = param_2 + 3;
      switch(bVar2) {
      case 1:
      case 3:
        if (bVar2 == 1) {
          pcVar5 = " SA";
        }
        else {
          pcVar5 = " SA-Response";
        }
        (*pcVar6)(param_1,pcVar5);
        if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar1))
        goto switchD_0045887c_caseD_70;
        (**(code **)(param_1 + 0x98))(param_1," %u entries",param_2[3]);
        if (((uint)param_2[3] * 0xc + 8 < uVar3) &&
           ((**(code **)(param_1 + 0x98))(param_1," [w/data]"), 1 < *(int *)(param_1 + 0x28))) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
          FUN_00434280(param_1,pbVar1 + (long)(int)((uint)param_2[3] * 0xc) + 5,
                       uVar3 + (uint)param_2[3] * -0xc + -8);
        }
        break;
      case 2:
        (*pcVar6)(param_1," SA-Request");
        if ((*(ulong *)(param_1 + 0x80) < 5) ||
           (pcVar6 = *(code **)(param_1 + 0x98), (byte *)(*(ulong *)(param_1 + 0x80) - 5) < pbVar1))
        goto switchD_0045887c_caseD_70;
        uVar4 = FUN_00410814(param_1,param_2 + 4);
        (*pcVar6)(param_1," for %s",uVar4);
        break;
      case 4:
        (*pcVar6)(param_1," Keepalive");
        if (uVar3 != 3) {
          (**(code **)(param_1 + 0x98))(param_1,"[len=%d] ",uVar3);
        }
        break;
      case 5:
        (*pcVar6)(param_1," Notification");
        break;
      default:
        (*pcVar6)(param_1," [type=%d len=%d]",bVar2,uVar3);
      }
      param_3 = param_3 - uVar3;
      param_2 = pbVar1 + (uVar3 - 3);
    }
  }
switchD_0045887c_caseD_70:
                    /* WARNING: Could not recover jumptable at 0x00449b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_00494f30);
  return;
}

