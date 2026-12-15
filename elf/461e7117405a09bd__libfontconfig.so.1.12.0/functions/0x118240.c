// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00118240
// address: 0x118240
// body: available
// range: 0x118240-0x118313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00118240(long param_1,long param_2,undefined1 (*param_3) [16])

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  byte *pbVar7;
  byte *__s;
  double dVar8;
  undefined1 auVar9 [16];
  
  __s = *(byte **)(param_1 + 8);
  if (((ulong)__s & 1) != 0) {
    __s = (byte *)(param_1 + ((ulong)__s & 0xfffffffffffffffe));
  }
  pbVar7 = *(byte **)(param_2 + 8);
  if (((ulong)pbVar7 & 1) != 0) {
    pbVar7 = (byte *)(param_2 + ((ulong)pbVar7 & 0xfffffffffffffffe));
  }
  auVar9 = FUN_0011af14(param_2);
  *param_3 = auVar9;
  bVar2 = *__s;
  bVar3 = *pbVar7;
  uVar1 = bVar2 + 0x20;
  if (0x19 < (bVar2 - 0x41 & 0xff)) {
    uVar1 = (uint)bVar2;
  }
  uVar4 = (uint)bVar3;
  if ((uVar4 - 0x41 & 0xff) < 0x1a) {
    uVar4 = bVar3 + 0x20;
  }
  if (((uVar1 == uVar4) || (bVar2 == 0x20)) || (bVar3 == 0x20)) {
    iVar5 = FUN_0011e680(__s,pbVar7,&DAT_00130edc);
    sVar6 = strlen((char *)__s);
    dVar8 = (double)(sVar6 - (long)iVar5) / (double)(long)sVar6;
  }
  else {
    dVar8 = 1.0;
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = dVar8;
  return auVar9;
}

