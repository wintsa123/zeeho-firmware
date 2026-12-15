// 功能：功能未能确认；可见对 Nvs_FindInList、Nvs_GetFreeListEntry 的调用。
// rea decompile_all
// name: Nvs_PutHidInfo
// address: 0x28b99c
// body: available
// range: 0x28b99c-0x28bb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Nvs_PutHidInfo(uint *param_1,undefined8 param_2,char *param_3,short param_4,long param_5)

{
  byte bVar1;
  long lVar2;
  size_t sVar3;
  short local_22 [3];
  int local_1c;
  char acStack_18 [24];
  
  local_22[0] = param_4;
  bVar1 = Nvs_FindInList();
  if ((bVar1 == 0xff) && (bVar1 = Nvs_GetFreeListEntry(param_1), bVar1 == 0xff)) {
    return 0;
  }
  sprintf(acStack_18,"dev%04x%02x%06x.hid",(uint)*(ushort *)((long)param_1 + 6),
          (uint)(byte)param_1[1],*param_1);
  lVar2 = CsrBtFopen(acStack_18,&DAT_005a59d0,0);
  if (lVar2 == 0) {
    return 0;
  }
  CsrBtFwrite(param_2,1,0x10,lVar2);
  CsrBtFwrite(local_22,1,2,lVar2);
  if ((param_5 != 0) && (local_22[0] != 0)) {
    CsrBtFwrite(param_5,1,local_22[0],lVar2);
  }
  if (param_3 != (char *)0x0) {
    sVar3 = strlen(param_3);
    local_1c = (int)sVar3;
    CsrBtFwrite(&local_1c,1,4,lVar2);
    CsrBtFwrite(param_3,1,local_1c + 1,lVar2);
  }
  CsrBtFclose(lVar2);
  *(undefined8 *)((long)&DAT_0070926c + (ulong)bVar1 * 0xc) = *(undefined8 *)param_1;
  (&DAT_00709268)[(ulong)bVar1 * 0xc] = 1;
  return 1;
}

