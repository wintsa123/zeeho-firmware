// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattMessagePut 的调用。
// rea decompile_all
// name: CsrBtGattDiscoverCharacDescriptorsIndSend
// address: 0x588f14
// body: available
// range: 0x588f14-0x589043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x589018 to 0x2420a0 CsrBtGattMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattDiscoverCharacDescriptorsIndSend
               (long param_1,undefined2 param_2,short param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
  uVar1 = *(uint *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x20) = 3;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x14);
  *puVar2 = 0x8015;
  *(uint *)(puVar2 + 4) = uVar1 & 0xffff0000;
  puVar2[0xf] = param_2;
  if (param_3 == 1) {
    *(undefined1 *)(puVar2 + 6) = 2;
    *(undefined8 *)((long)puVar2 + 0xd) = 0;
    *(undefined8 *)((long)puVar2 + 0x15) = 0;
    *(char *)((long)puVar2 + 0xd) = (char)*param_4;
    *(char *)(puVar2 + 7) = (char)((uint)*param_4 >> 8);
  }
  else {
    *(undefined1 *)(puVar2 + 6) = 0x10;
    *(char *)((long)puVar2 + 0x19) = (char)*param_4;
    *(char *)(puVar2 + 0xd) = (char)((uint)*param_4 >> 8);
    *(char *)((long)puVar2 + 0x1b) = (char)*(undefined2 *)((long)param_4 + 2);
    *(undefined1 *)(puVar2 + 0xe) = *(undefined1 *)((long)param_4 + 3);
    *(char *)((long)puVar2 + 0x15) = (char)param_4[1];
    *(char *)(puVar2 + 0xb) = (char)((uint)param_4[1] >> 8);
    *(char *)((long)puVar2 + 0x17) = (char)*(undefined2 *)((long)param_4 + 6);
    *(undefined1 *)(puVar2 + 0xc) = *(undefined1 *)((long)param_4 + 7);
    *(char *)((long)puVar2 + 0x11) = (char)param_4[2];
    *(char *)(puVar2 + 9) = (char)((uint)param_4[2] >> 8);
    *(char *)((long)puVar2 + 0x13) = (char)*(undefined2 *)((long)param_4 + 10);
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)((long)param_4 + 0xb);
    *(char *)((long)puVar2 + 0xd) = (char)param_4[3];
    *(char *)(puVar2 + 7) = (char)((uint)param_4[3] >> 8);
    *(char *)((long)puVar2 + 0xf) = (char)*(undefined2 *)((long)param_4 + 0xe);
    *(undefined1 *)(puVar2 + 8) = *(undefined1 *)((long)param_4 + 0xf);
  }
  CsrBtGattMessagePut(*(undefined2 *)(param_1 + 0x14));
  return;
}

