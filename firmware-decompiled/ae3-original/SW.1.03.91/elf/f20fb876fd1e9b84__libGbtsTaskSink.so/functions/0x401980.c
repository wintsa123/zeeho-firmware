// 功能：调用 CsrBtCmL2caModeChangeIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmL2caConnectAcceptCfmHandler
// address: 0x401980
// body: available
// range: 0x401980-0x401b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmL2caConnectAcceptCfmHandler(undefined8 param_1,long param_2,short param_3,short param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  long lVar11;
  undefined2 *puVar12;
  undefined8 uVar13;
  undefined2 *puVar14;
  undefined1 uStack_9;
  char local_8;
  undefined7 uStack_7;
  
  puVar14 = *(undefined2 **)(param_2 + 0x18);
  uVar1 = *(undefined4 *)(puVar14 + 8);
  uVar2 = *(undefined4 *)(puVar14 + 0x28);
  uVar3 = *(undefined1 *)(puVar14 + 0x2a);
  uVar4 = puVar14[5];
  uVar5 = puVar14[0x2b];
  uVar6 = *puVar14;
  uVar7 = puVar14[6];
  uVar8 = puVar14[0x2c];
  uVar9 = puVar14[0x2d];
  uVar10 = puVar14[0x44];
  puVar12 = (undefined2 *)CsrPmemAlloc(0x20);
  *(undefined1 *)(puVar12 + 10) = uVar3;
  puVar12[0xb] = uVar5;
  puVar12[4] = uVar4;
  *(undefined4 *)(puVar12 + 2) = uVar1;
  *(undefined4 *)(puVar12 + 8) = uVar2;
  puVar12[5] = uVar7;
  puVar12[6] = uVar8;
  puVar12[7] = uVar9;
  puVar12[0xc] = param_3;
  puVar12[0xd] = param_4;
  puVar12[0xe] = uVar10;
  *puVar12 = 0x8202;
  CsrSchedMessagePut(uVar6,0x104,puVar12);
  if ((param_3 == 0) && (param_4 == 0xc)) {
    returnAclConnectionElement(param_1,*(undefined8 *)(puVar14 + 0x28),&local_8);
    lVar11 = CONCAT71(uStack_7,local_8);
    if (lVar11 != 0) {
      uVar13 = *(undefined8 *)(lVar11 + 0x12);
      *(undefined8 *)(puVar14 + 0x38) = *(undefined8 *)(lVar11 + 0x1c);
      *(undefined8 *)(puVar14 + 0x33) = uVar13;
      if (*(char *)(puVar14 + 0x32) != *(char *)(lVar11 + 0x77)) {
        *(char *)(puVar14 + 0x32) = *(char *)(lVar11 + 0x77);
        CsrBtCmL2caModeChangeIndMsgSend
                  (puVar14,*(undefined2 *)(lVar11 + 0x66),*(undefined1 *)(lVar11 + 0x77),0,0xc);
      }
    }
    cmDmAclKickRoleSwitch(param_1);
    CsrBtCmL2caDataStart(param_1,puVar14);
    CsrBtCmDmLocalQueueHandler();
  }
  else {
    numberOfSecurityRegister(param_1,puVar14[5],*(undefined8 *)(puVar14 + 0x28),&uStack_9,&local_8);
    if (local_8 == '\x01') {
      CsrBtScDeregisterReqSend(2,puVar14[5]);
    }
    CsrBtCmL2capClearL2capTableIndex(param_1,param_2 + 0x18);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

