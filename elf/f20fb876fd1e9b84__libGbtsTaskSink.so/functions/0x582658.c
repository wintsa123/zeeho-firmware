// 功能：功能未能确认；可见对 CsrBtGattStdBtConnIdCfmSend、CsrBtCml2caConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: CsrBtGattConnFsmBredrAcceptReq
// address: 0x582658
// body: available
// range: 0x582658-0x5827a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattConnFsmBredrAcceptReq(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar3 = *param_1;
  lVar9 = *(long *)(lVar3 + 0x18);
  uVar1 = *(uint *)(lVar9 + 8);
  if ((uVar1 & 0xffffff7f) == 0) {
    iVar4 = *(int *)(lVar9 + 4);
    plVar6 = *(long **)(lVar3 + 0x70);
    *(int *)(param_2 + 0x2c) = iVar4;
    *(uint *)(param_2 + 0x24) = uVar1;
    for (; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      if ((plVar6 != (long *)param_2) && (*(short *)(plVar6 + 2) == 0x14)) {
        if (iVar4 == *(int *)((long)plVar6 + 0x2c)) {
          uVar7 = *(undefined4 *)(param_2 + 0x28);
          uVar5 = 1;
          uVar8 = 9;
          goto LAB_00582690;
        }
        *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(plVar6 + 5);
      }
    }
    if (*(int *)(param_2 + 0x28) != 0) {
      CsrBtGattStdBtConnIdCfmSend(0xffff8027,iVar4,0,0x2e);
      return 0x3fff;
    }
    cVar2 = FUN_0057e304(lVar3,param_2 + 0x28);
    if (cVar2 == '\0') {
      uVar7 = *(undefined4 *)(param_2 + 0x28);
      uVar5 = 4;
      uVar8 = 9;
      iVar4 = *(int *)(lVar9 + 4);
    }
    else {
      CsrBtCml2caConnectAcceptReq_struct(CSR_BT_GATT_IFACEQUEUE,0,0,0x306,0,0,0,1,0xffff);
      CsrBtCmPutMessageDownstream();
      uVar7 = *(undefined4 *)(param_2 + 0x28);
      uVar5 = 0;
      iVar4 = *(int *)(lVar9 + 4);
      uVar8 = 0x3fff;
    }
  }
  else {
    uVar7 = *(undefined4 *)(param_2 + 0x28);
    uVar8 = 9;
    iVar4 = *(int *)(lVar9 + 4);
    uVar5 = 1;
  }
LAB_00582690:
  CsrBtGattStdBtConnIdCfmSend(0xffff8027,iVar4,uVar5,0x2e,uVar7);
  return uVar8;
}

