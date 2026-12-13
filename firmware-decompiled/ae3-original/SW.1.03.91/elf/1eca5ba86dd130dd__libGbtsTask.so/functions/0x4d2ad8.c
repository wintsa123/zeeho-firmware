// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、dm_acl_open 的调用。
// rea decompile_all
// name: dm_sm_hci_io_capability_request
// address: 0x4d2ad8
// body: available
// range: 0x4d2ad8-0x4d2bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_hci_io_capability_request(undefined8 param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  undefined2 local_20;
  undefined2 local_1e;
  long local_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  tbdaddr_copy_from_public_bd_addr(auStack_10,param_1);
  local_1e = 0;
  local_20 = 1;
  iVar3 = dm_acl_open(auStack_10,&local_20,0,0xffff8000,&local_18);
  if ((iVar3 == 2) || (*(char *)(local_18 + 0x5a) == '\n')) {
    FUN_004cded8(param_1,0x18);
    return;
  }
  *(ushort *)(local_18 + 0x58) = *(ushort *)(local_18 + 0x58) & 0xffbf;
  if (*(long *)(local_18 + 0x68) == 0) {
    puVar6 = (undefined8 *)CsrPmemAlloc(0x18);
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    *(undefined8 **)(local_18 + 0x68) = puVar6;
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0x1c);
  *puVar5 = 0x3cc;
  uVar4 = dm_acl_get_cod_by_bd_addr(auStack_c);
  *(undefined4 *)(puVar5 + 10) = uVar4;
  cVar1 = FUN_004ce110(auStack_10);
  *(undefined4 *)(puVar5 + 8) = 0;
  uVar2 = 5;
  if (cVar1 == '\0') {
    uVar2 = 4;
  }
  puVar5[0xc] = uVar2;
  send_dm_sm_common(puVar5,auStack_10);
  return;
}

