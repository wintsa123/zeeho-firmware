// 功能：启动 AVRCPActivate。
// rea decompile_all
// name: startAVRCPActivate
// address: 0x2b21b4
// body: available
// range: 0x2b21b4-0x2b2327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void startAVRCPActivate(long param_1)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(byte *)(param_1 + 0x6a8) & 0xfd) == 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x6aa);
    uVar5 = 0x1dd;
    if (*(int *)(profile_config_logcal_setting + 500) == 1) {
      uVar5 = 0x1df;
    }
    uVar2 = CsrStrDup(&DAT_005b60f0,0x1dd);
    uVar3 = CsrStrDup("AVRCP TG");
    CsrBtAvrcpConfigRoleSupport(&local_40,0,uVar1,uVar5,uVar2,uVar3);
  }
  else {
    CsrBtAvrcpConfigRoleNoSupport(&local_40);
  }
  if ((byte)(*(char *)(param_1 + 0x6a8) - 1U) < 2) {
    uVar1 = *(undefined2 *)(param_1 + 0x6aa);
    uVar5 = 0x3cd;
    if (*(int *)(profile_config_logcal_setting + 500) == 1) {
      uVar5 = 0x3cf;
    }
    uVar2 = CsrStrDup(&DAT_005b60f0,0x3cd);
    uVar3 = CsrStrDup("AVRCP CT");
    CsrBtAvrcpConfigRoleSupport(&local_20,0,uVar1,uVar5,uVar2,uVar3);
  }
  else {
    CsrBtAvrcpConfigRoleNoSupport(&local_20);
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x58);
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  *(undefined8 *)(puVar4 + 0x20) = local_10;
  *(undefined8 *)(puVar4 + 0x24) = uStack_8;
  *(undefined8 *)(puVar4 + 8) = local_40;
  *(undefined8 *)(puVar4 + 0xc) = uStack_38;
  *(undefined8 *)(puVar4 + 0x10) = local_30;
  *(undefined8 *)(puVar4 + 0x14) = uStack_28;
  *(undefined8 *)(puVar4 + 0x18) = local_20;
  *(undefined8 *)(puVar4 + 0x1c) = uStack_18;
  puVar4[1] = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 0x6ae);
  *puVar4 = 0;
  puVar4[4] = uVar1;
  *(undefined4 *)(puVar4 + 2) = 0;
  puVar4[0x28] = 0;
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar4);
  return;
}

