// 功能：发送 user_confirmation_request。
// rea decompile_all
// name: send_user_confirmation_request
// address: 0x4d6e3c
// body: available
// range: 0x4d6e3c-0x4d6eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void send_user_confirmation_request(long param_1)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auStack_10 [3];
  undefined1 local_d;
  undefined1 local_6;
  
  puVar2 = (undefined8 *)CsrPmemAlloc(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined2 *)puVar2 = 0x3ce;
  lVar3 = sm_acl_from_pairing(param_1);
  tbdaddr_copy((long)puVar2 + 4,lVar3 + 0xc);
  *(undefined4 *)(puVar2 + 2) = 1;
  *(undefined4 *)(puVar2 + 3) = 0xffffffff;
  memcpy_unpack128(auStack_10,param_1 + 0x3e);
  lVar3 = sm_acl_from_pairing(param_1);
  if ((*(ushort *)(lVar3 + 0x1e) & 1) == 0) {
    *(undefined1 *)((long)puVar2 + 0x1c) = local_d;
    *(undefined1 *)((long)puVar2 + 0x1d) = local_6;
  }
  else {
    *(undefined1 *)((long)puVar2 + 0x1c) = local_6;
    *(undefined1 *)((long)puVar2 + 0x1d) = local_d;
  }
  uVar1 = *(ushort *)(param_1 + 6);
  *(undefined2 *)((long)puVar2 + 0x1e) = 2;
  *(ushort *)(param_1 + 6) = uVar1 | 0x80;
  DM_SendMessageAMphandle(puVar2);
  return;
}

