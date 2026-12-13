// 功能：功能未能确认；可见对 CsrGeneralWarningWithInfo、CIDME_GetCidcb 的调用。
// rea decompile_all
// name: CH_CompletedPackets
// address: 0x4df114
// body: available
// range: 0x4df114-0x4df2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CH_CompletedPackets(long param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x70);
  if (*(ushort *)(param_1 + 0x50) < param_2) {
    CsrGeneralWarningWithInfo
              (0,0x201,0,"BLUESTACK_WARNING",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/l2cap/l2cap_con_handle.c"
               ,0x150);
    *(undefined2 *)(param_1 + 0x50) = 0;
  }
  else {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) - param_2;
  }
  if ((lVar5 != 0) && (lVar5 = CIDME_GetCidcb(*(undefined2 *)(lVar5 + 0x20)), lVar5 != 0)) {
    cVar3 = dm_acl_is_ble(*(long *)(lVar5 + 8) + -0x70);
    dm_amp_reserve_credit(param_1 + 0x50,cVar3 != '\0');
  }
  if (param_2 != 0) {
    puVar4 = *(undefined8 **)(param_1 + 0x70);
    while (puVar4 != (undefined8 *)0x0) {
      uVar2 = *(ushort *)(puVar4 + 5);
      uVar1 = uVar2;
      if (param_2 <= uVar2) {
        uVar1 = param_2;
      }
      param_2 = param_2 - uVar1;
      *(ushort *)(puVar4 + 5) = uVar2 - uVar1;
      if ((ushort)(uVar2 - uVar1) == 0) {
        lVar5 = CIDME_GetCidcb(*(undefined2 *)(puVar4 + 4));
        if (lVar5 != 0) {
          switch(*(undefined4 *)(puVar4 + 1)) {
          case 1:
            CID_SignalNcpInd(lVar5);
            break;
          case 2:
          case 3:
            L2CA_DataWriteCfm(lVar5,*(undefined2 *)((long)puVar4 + 0x22),
                              *(undefined2 *)((long)puVar4 + 0x26),0);
            break;
          case 4:
            if (*(long *)(lVar5 + 0x50) != 0) {
              FLOW_DataWriteComplete(lVar5,puVar4,0);
            }
          }
          CH_EmptyAbortQueue(lVar5,puVar4 + 6,0x821);
        }
        *(undefined8 *)(param_1 + 0x70) = *puVar4;
        CsrPmemFree(puVar4);
      }
      if (param_2 == 0) {
        return;
      }
      puVar4 = *(undefined8 **)(param_1 + 0x70);
    }
    lVar5 = *(long *)(param_1 + 0x78);
    if (lVar5 != 0) {
      uVar2 = *(ushort *)(lVar5 + 0x28);
      uVar1 = uVar2;
      if (param_2 <= uVar2) {
        uVar1 = param_2;
      }
      *(ushort *)(lVar5 + 0x28) = uVar2 - uVar1;
    }
  }
  return;
}

