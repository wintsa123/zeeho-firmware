// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtCmWriteAuthPayloadTimeoutReq_struct 的调用。
// rea decompile_all
// name: CsrBtHfgSendHfgServiceConnectInd
// address: 0x3c5b44
// body: available
// range: 0x3c5b44-0x3c5ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgSendHfgServiceConnectInd(long *param_1,short param_2,short param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  ushort uVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 auStack_12 [2];
  uint local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = local_10;
  if ((int)param_1[0x21] != 0) {
    CsrSchedTimerCancel((int)param_1[0x21],auStack_12,&local_10);
    *(undefined4 *)(param_1 + 0x21) = 0;
    uVar4 = local_10;
  }
  local_10 = uVar4;
  if (param_2 == 0) {
    uStack_c = (undefined4)*(undefined8 *)((long)param_1 + 0x2c);
    uStack_8 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x2c) >> 0x20);
    local_10 = uVar4 & 0xffffff00;
    uStack_4 = 0;
    CsrBtCmWriteAuthPayloadTimeoutReq_struct
              (CSR_BT_HFG_IFACEQUEUE,CONCAT44(uStack_c,uVar4) & 0xffffffffffffff00,uStack_8,1000);
    CsrBtCmMsgTransport();
  }
  sVar3 = *(short *)(*param_1 + 0x280);
  if (sVar3 != -1) {
    puVar5 = (undefined8 *)CsrPmemAlloc(0x40);
    puVar5[4] = 0;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined2 *)puVar5 = 0x8001;
    *(undefined4 *)((long)puVar5 + 4) = *(undefined4 *)((long)param_1 + 0x24);
    *(char *)(puVar5 + 1) = (char)param_1[4];
    puVar5[3] = *(undefined8 *)((long)param_1 + 0x2c);
    uVar2 = *(undefined4 *)((long)param_1 + 0x34);
    *(short *)((long)puVar5 + 0x24) = (short)param_1[0x16];
    *(undefined4 *)(puVar5 + 4) = uVar2;
    *(short *)((long)puVar5 + 0x26) = param_2;
    *(short *)(puVar5 + 5) = param_3;
    *(undefined4 *)((long)puVar5 + 0x2c) = 0;
    puVar5[6] = 0;
    *(undefined2 *)(puVar5 + 7) = 0;
    if ((param_2 == 0) && (param_3 == 0x18)) {
      uVar8 = CsrStrDup(param_1 + 7);
      puVar5[2] = uVar8;
    }
    else {
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined4 *)(puVar5 + 4) = 0;
      puVar5[2] = 0;
    }
    lVar6 = param_1[0x23];
    puVar5[6] = 0;
    *(undefined2 *)(puVar5 + 7) = 0;
    if (lVar6 != 0) {
      pvVar7 = (void *)CsrPmemAlloc((ulong)*(uint *)(param_1 + 0x25) << 1);
      pvVar7 = memset(pvVar7,0,(ulong)*(uint *)(param_1 + 0x25) << 1);
      plVar11 = (long *)param_1[0x23];
      uVar10 = 0;
      uVar9 = 0;
      while (plVar11 != (long *)0x0) {
        puVar1 = (undefined2 *)(plVar11 + 2);
        plVar11 = (long *)*plVar11;
        *(undefined2 *)((long)pvVar7 + uVar10 * 2) = *puVar1;
        uVar9 = (short)uVar10 + 1;
        uVar10 = (ulong)uVar9;
      }
      puVar5[6] = pvVar7;
      *(ushort *)(puVar5 + 7) = uVar9;
    }
    CsrBtHfgMessagePut(sVar3,puVar5);
  }
  return;
}

