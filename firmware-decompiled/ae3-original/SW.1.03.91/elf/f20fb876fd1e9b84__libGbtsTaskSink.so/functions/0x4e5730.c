// 功能：功能未能确认；可见对 CID_ConfigTimerStart、FLOW_FixConfig 的调用。
// rea decompile_all
// name: CID_FsmConfigInd
// address: 0x4e5730
// body: available
// range: 0x4e5730-0x4e591f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 CID_FsmConfigInd(long param_1,undefined1 *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  long lVar6;
  ushort uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined2 local_4a;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  ushort local_30;
  
  *(undefined1 *)(param_1 + 0x48) = 0;
  CID_ConfigTimerStart();
  lVar10 = *(long *)(param_1 + 0x20);
  if (lVar10 == 0) {
    cVar3 = FUN_004e4ac0(param_1 + 0x20);
    if (cVar3 != '\0') {
      lVar10 = *(long *)(param_1 + 0x20);
      goto LAB_004e5758;
    }
  }
  else {
LAB_004e5758:
    cVar3 = FUN_004e4b00(lVar10 + 0x20,*(undefined8 *)(param_2 + 8),*(undefined2 *)(param_2 + 0x10))
    ;
    if (cVar3 != '\0') {
      if ((*(ushort *)(param_2 + 4) & 1) == 0) {
        uVar7 = *(ushort *)(lVar10 + 0x3a);
        uVar2 = *(ushort *)(lVar10 + 0x38);
        if (uVar7 == uVar2) {
          local_48 = *(undefined8 *)(lVar10 + 0x20);
          local_4a = *(undefined2 *)(lVar10 + 0x28);
          FUN_004e47f8(&local_48,&local_4a,auStack_40);
          FLOW_FixConfig(param_1,auStack_40,1);
          if (0xfff0 < local_30) {
            local_30 = 0xfff0;
          }
          L2CA_ConfigInd(param_1,*param_2,auStack_40);
          return 0xffff;
        }
        lVar6 = *(long *)(lVar10 + 0x30) + (ulong)uVar7;
        if (uVar7 < uVar2) {
          uVar5 = 0;
          bVar1 = *(char *)(lVar6 + 1) + 2;
          if (bVar1 < 0x29) {
            do {
              uVar7 = uVar7 + bVar1;
              uVar5 = uVar5 + bVar1;
              if (uVar2 <= uVar7) goto LAB_004e5838;
              bVar1 = *(char *)(*(long *)(lVar10 + 0x30) + (ulong)uVar7 + 1) + 2;
            } while ((uint)uVar5 + (uint)bVar1 < 0x29);
          }
          else {
            uVar5 = 0;
          }
          *(ushort *)(lVar10 + 0x3a) = uVar7;
          uVar9 = 0;
          uVar8 = 1;
          uVar4 = 0xffff;
        }
        else {
          uVar5 = 0;
LAB_004e5838:
          *(ushort *)(lVar10 + 0x3a) = uVar7;
          *(undefined1 *)(param_1 + 0x48) = 1;
          uVar4 = CID_ConfigComplete(param_1);
          uVar8 = 0;
          uVar9 = 0;
        }
      }
      else {
        uVar8 = 1;
        uVar5 = 0;
        lVar6 = 0;
        uVar4 = 0xffff;
        uVar9 = 0;
      }
      goto LAB_004e5784;
    }
  }
  uVar8 = 0;
  uVar5 = 0;
  lVar6 = 0;
  uVar4 = 0xffff;
  uVar9 = 3;
LAB_004e5784:
  uVar8 = SIG_SignalCreateConfigSignal(param_1,uVar5,lVar6,uVar8,*param_2,uVar9);
  SIGH_DuplicateSetResponse(*(undefined8 *)(param_1 + 8),uVar8);
  SIGH_SignalSend(*(undefined8 *)(param_1 + 8),uVar8);
  return uVar4;
}

