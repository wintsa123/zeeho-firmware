// 功能：功能未能确认；可见对 CsrPmemAlloc、builtin_strncpy 的调用。
// rea decompile_all
// name: csrBtMapcRegisterMnsRecord
// address: 0x3799a8
// body: available
// range: 0x3799a8-0x379a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x379a4c to 0x23fe20 CsrBtCmSdsRegisterReqExtSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void csrBtMapcRegisterMnsRecord(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)CsrPmemAlloc(0x52);
  *puVar1 = 0x3311190335010009;
  puVar1[1] = 0x1903351135040009;
  puVar1[2] = 0x803001905350001;
  puVar1[3] = 0x9080019033500;
  puVar1[4] = 0x9021019033505;
  puVar1[5] = 0x3411190635083509;
  puVar1[6] = 0x9000209030109;
  puVar1[7] = 0xa17030900;
  *(char *)((long)(puVar1 + 10) + 0) = 'm';
  *(char *)((long)(puVar1 + 10) + 1) = 'e';
  puVar1[8] = 0x414d0c2500010900;
  builtin_strncpy((char *)(puVar1 + 9),"P MNS-na",8);
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc0);
  *(undefined1 *)((long)puVar1 + 0x37) = *(undefined1 *)(param_1 + 0xc3);
  *(char *)(puVar1 + 7) = (char)*(undefined2 *)(param_1 + 0xc2);
  *(undefined1 *)((long)puVar1 + 0x3d) = 0;
  *(undefined1 *)((long)puVar1 + 0x3e) = 0x37;
  *(undefined1 *)((long)puVar1 + 0x3f) = 0xff;
  *(undefined1 *)(puVar1 + 8) = 0xff;
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_MAPC_IFACEQUEUE,puVar1,0x52,0xff);
  return;
}

