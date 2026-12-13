// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: dm_sm_init_req_le_enc
// address: 0x500be0
// body: available
// range: 0x500be0-0x500cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x500cec to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_init_req_le_enc
               (undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined1 param_6,undefined8 *param_7,undefined2 param_8,
               undefined4 param_9,undefined1 param_10,undefined1 param_11,undefined8 *param_12)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)CsrPmemAlloc(0x38);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined1 *)((long)puVar2 + 4) = param_2;
  *(undefined2 *)((long)puVar2 + 2) = param_1;
  *(undefined2 *)((long)puVar2 + 6) = param_3;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  *(undefined2 *)(puVar2 + 1) = param_4;
  *(undefined2 *)((long)puVar2 + 10) = param_5;
  *(undefined1 *)((long)puVar2 + 0xc) = param_6;
  *(undefined2 *)puVar2 = 0x380;
  if (param_7 != (undefined8 *)0x0) {
    uVar1 = param_7[1];
    *(undefined8 *)((long)puVar2 + 0xe) = *param_7;
    *(undefined8 *)((long)puVar2 + 0x16) = uVar1;
    uVar1 = param_7[3];
    *(undefined8 *)((long)puVar2 + 0x1e) = param_7[2];
    *(undefined8 *)((long)puVar2 + 0x26) = uVar1;
  }
  *(undefined2 *)((long)puVar2 + 0x2e) = param_8;
  *(undefined4 *)(puVar2 + 6) = param_9;
  *(undefined1 *)((long)puVar2 + 0x34) = param_10;
  *(undefined1 *)((long)puVar2 + 0x35) = param_11;
  if (param_12 == (undefined8 *)0x0) {
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
    return;
  }
  *param_12 = puVar2;
  return;
}

