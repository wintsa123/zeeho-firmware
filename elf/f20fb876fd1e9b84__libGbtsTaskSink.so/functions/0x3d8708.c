// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtSdUtilGetDeviceStatus 的调用。
// rea decompile_all
// name: CsrBtSdSendReadDeviceInfoCfm
// address: 0x3d8708
// body: available
// range: 0x3d8708-0x3d87f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d87e0 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdSendReadDeviceInfoCfm
               (undefined2 param_1,undefined8 param_2,long param_3,undefined2 param_4,
               undefined2 param_5,undefined1 param_6,undefined2 param_7)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar7 = (undefined8 *)CsrPmemAlloc(0x38);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  *(undefined2 *)puVar7 = 0x8000;
  uVar6 = CsrBtSdUtilGetDeviceStatus(param_3);
  puVar7[1] = param_2;
  *(undefined4 *)(puVar7 + 4) = uVar6;
  *(undefined2 *)((long)puVar7 + 2) = param_4;
  *(undefined2 *)((long)puVar7 + 4) = param_5;
  *(undefined1 *)((long)puVar7 + 0x26) = param_6;
  *(undefined2 *)((long)puVar7 + 0x24) = param_7;
  if (param_3 != 0) {
    uVar6 = *(undefined4 *)(param_3 + 0x18);
    uVar1 = *(undefined4 *)(param_3 + 0xc0);
    uVar2 = *(undefined2 *)(param_3 + 0xc4);
    uVar3 = *(undefined2 *)(param_3 + 0xc6);
    uVar4 = *(undefined2 *)(param_3 + 200);
    uVar5 = *(ushort *)(param_3 + 0xe8);
    *(uint *)((long)puVar7 + 0x14) = (uint)uVar5;
    *(undefined4 *)(puVar7 + 2) = uVar6;
    uVar8 = 0;
    *(undefined4 *)(puVar7 + 5) = uVar1;
    *(undefined2 *)((long)puVar7 + 0x2c) = uVar2;
    *(undefined2 *)((long)puVar7 + 0x2e) = uVar3;
    *(undefined2 *)(puVar7 + 6) = uVar4;
    if (uVar5 != 0) {
      uVar8 = CsrMemDup(*(undefined8 *)(param_3 + 0xf0),uVar5);
    }
    puVar7[3] = uVar8;
  }
  CsrSchedMessagePut(param_1,0x11e,puVar7);
  return;
}

