// 功能：发送 dm_sm_io_capability_response_ind。
// rea decompile_all
// name: send_dm_sm_io_capability_response_ind
// address: 0x4d6ae8
// body: available
// range: 0x4d6ae8-0x4d6bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void send_dm_sm_io_capability_response_ind(long param_1)

{
  long lVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 uStack_8;
  undefined1 local_7 [7];
  
  lVar1 = sm_acl_from_pairing();
  if ((*(ushort *)(lVar1 + 0x1e) & 1) == 0) {
    lVar1 = 4;
    uVar4 = 3;
    puVar3 = local_7;
  }
  else {
    puVar3 = &uStack_8;
    lVar1 = 1;
    uVar4 = 2;
  }
  CsrBtMemCpyUnpack(&uStack_8,param_1 + lVar1 * 2 + 0x3e,4);
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
  *puVar2 = 0x3cb;
  lVar1 = sm_acl_from_pairing(param_1);
  tbdaddr_copy(puVar2 + 2,lVar1 + 0xc);
  *(undefined1 *)(puVar2 + 10) = puVar3[1];
  *(undefined1 *)((long)puVar2 + 0x15) = puVar3[2];
  *(undefined1 *)(puVar2 + 0xb) = puVar3[3];
  puVar2[0xc] = uVar4;
  uVar4 = *(undefined2 *)(puVar3 + 5);
  *(undefined4 *)(puVar2 + 8) = 1;
  puVar2[0xd] = uVar4;
  DM_SendMessageAMphandle(puVar2);
  return;
}

