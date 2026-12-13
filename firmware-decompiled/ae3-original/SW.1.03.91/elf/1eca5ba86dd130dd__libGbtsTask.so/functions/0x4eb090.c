// 功能：功能未能确认；可见对 CsrPmemAlloc、att_send_message 的调用。
// rea decompile_all
// name: att_find_info_cfm
// address: 0x4eb090
// body: available
// range: 0x4eb090-0x4eb1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4eb15c to 0x23b080 att_send_message (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void att_find_info_cfm(undefined2 param_1,undefined2 param_2,undefined2 param_3,short param_4,
                      uint *param_5,undefined2 param_6)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)CsrPmemAlloc(0x20);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined2 *)puVar1 = 0x98b;
  *(undefined2 *)((long)puVar1 + 2) = param_1;
  *(undefined2 *)((long)puVar1 + 4) = param_2;
  *(undefined2 *)((long)puVar1 + 6) = param_3;
  if (param_4 == 1) {
    *(uint *)((long)puVar1 + 0xc) = (uint)(ushort)*param_5;
    *(undefined4 *)(puVar1 + 2) = 0x1000;
    *(undefined4 *)((long)puVar1 + 0x14) = 0x80000080;
    *(undefined4 *)(puVar1 + 3) = 0x5f9b34fb;
  }
  else if (param_4 == 2) {
    *(uint *)((long)puVar1 + 0xc) = *param_5;
    *(uint *)(puVar1 + 2) = param_5[1];
    *(uint *)((long)puVar1 + 0x14) = param_5[2];
    *(uint *)(puVar1 + 3) = param_5[3];
    if (((((*param_5 & 0xffff0000) == 0) && (param_5[1] == 0x1000)) && (param_5[2] == 0x80000080))
       && (param_5[3] == 0x5f9b34fb)) {
      param_4 = 1;
    }
  }
  *(short *)(puVar1 + 1) = param_4;
  *(undefined2 *)((long)puVar1 + 0x1c) = param_6;
  att_send_message(param_1,0x12,puVar1);
  return;
}

