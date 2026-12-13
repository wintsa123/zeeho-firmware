// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtUtilSdpCreateUint16DataElement 的调用。
// rea decompile_all
// name: CsrBtUtilSdpCreateServiceClassIdList
// address: 0x4fc950
// body: available
// range: 0x4fc950-0x4fcb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtUtilSdpCreateServiceClassIdList(long *param_1,short *param_2,ushort param_3,long param_4)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  short sVar5;
  long lVar6;
  ushort uVar7;
  ushort local_a;
  undefined1 *local_8;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0;
  }
  iVar4 = (uint)param_3 * 4 - (uint)param_3;
  sVar5 = (short)iVar4 + 5;
  local_8 = (undefined1 *)0x0;
  *param_2 = sVar5;
  lVar6 = CsrPmemAlloc(sVar5);
  *param_1 = lVar6;
  CsrBtUtilSdpCreateUint16DataElement(&local_8,&local_a,1);
  memcpy((void *)*param_1,local_8,(ulong)local_a);
  CsrPmemFree(local_8);
  uVar7 = local_a;
  local_8 = (undefined1 *)0x0;
  uVar2 = (undefined1)iVar4;
  if (iVar4 < 0xff) {
    local_a = 2;
    local_8 = (undefined1 *)CsrPmemAlloc(2);
    *local_8 = 0x35;
    local_8[1] = uVar2;
  }
  else {
    uVar3 = (undefined1)((uint)iVar4 >> 8);
    if (iVar4 < 0xffff) {
      local_a = 3;
      local_8 = (undefined1 *)CsrPmemAlloc(3);
      *local_8 = 0x36;
      local_8[2] = uVar2;
      local_8[1] = uVar3;
    }
    else {
      local_a = 5;
      local_8 = (undefined1 *)CsrPmemAlloc(5);
      *local_8 = 0x37;
      local_8[4] = uVar2;
      local_8[3] = uVar3;
      local_8[2] = (char)((uint)iVar4 >> 0x10);
      local_8[1] = 0;
    }
  }
  lVar6 = 0;
  memcpy((void *)(*param_1 + (ulong)uVar7),local_8,(ulong)local_a);
  CsrPmemFree(local_8);
  uVar7 = uVar7 + local_a;
  do {
    local_8 = (undefined1 *)0x0;
    lVar1 = lVar6 * 2;
    lVar6 = lVar6 + 1;
    CsrBtUtilSdpCreateUuid16DataElement(&local_8,&local_a,*(undefined2 *)(param_4 + lVar1));
    memcpy((void *)(*param_1 + (ulong)uVar7),local_8,(ulong)local_a);
    CsrPmemFree(local_8);
    uVar7 = uVar7 + local_a;
  } while (((uint)lVar6 & 0xffff) < (uint)param_3);
  return 1;
}

