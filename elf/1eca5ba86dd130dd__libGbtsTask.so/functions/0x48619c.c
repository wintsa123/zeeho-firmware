// 功能：按字段序列化 L2CA_REGISTER_FIXED_CID_REQ_T 消息。
// rea decompile_all
// name: L2CA_REGISTER_FIXED_CID_REQ_TSer
// address: 0x48619c
// body: available
// range: 0x48619c-0x486487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
L2CA_REGISTER_FIXED_CID_REQ_TSer(undefined8 param_1,undefined8 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint16Ser(param_1,param_2,param_3[3]);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrMemCpySer(param_1,param_2,param_3 + 8,8);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,8);
  CsrMemCpySer(param_1,param_2,param_3 + 0x14,8);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x18));
  CsrMemCpySer(param_1,param_2,param_3 + 0x1c,8);
  CsrUint16Ser(param_1,param_2,param_3[0x20]);
  CsrUint16Ser(param_1,param_2,param_3[0x24]);
  CsrUint16Ser(param_1,param_2,param_3[0x25]);
  if (*(long *)(param_3 + 8) != 0) {
    CsrMemCpySer(param_1,param_2,*(long *)(param_3 + 8),*(undefined1 *)(param_3 + 6));
  }
  if (*(undefined1 **)(param_3 + 0x10) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x10));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(long *)(param_3 + 0x10) + 1));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x10) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x10) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x10) + 0xc));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x10) + 0x10));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x10) + 0x14));
  }
  if (*(undefined1 **)(param_3 + 0x14) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x14));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(long *)(param_3 + 0x14) + 1));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(long *)(param_3 + 0x14) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(long *)(param_3 + 0x14) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(long *)(param_3 + 0x14) + 6));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(long *)(param_3 + 0x14) + 8));
  }
  if (*(undefined1 **)(param_3 + 0x1c) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x1c));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(long *)(param_3 + 0x1c) + 1));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(long *)(param_3 + 0x1c) + 2));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x1c) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x1c) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(long *)(param_3 + 0x1c) + 0xc));
  }
  return param_1;
}

