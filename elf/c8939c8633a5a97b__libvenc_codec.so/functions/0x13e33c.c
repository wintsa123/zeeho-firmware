// 功能：功能未能确认；可见对 h265PutBits、profileTierLevel 的调用。
// rea decompile_all
// name: H265InitVPS
// address: 0x13e33c
// body: available
// range: 0x13e33c-0x13e72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int H265InitVPS(long param_1)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint local_4;
  
  lVar1 = param_1 + 0x6090;
  puVar2 = (undefined1 *)(param_1 + 0x60c0);
  iVar3 = *(int *)(param_1 + 0x60a0);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,1,8,lVar1);
  h265PutBits(1,0x40,8,lVar1);
  h265PutBits(1,1,8,lVar1);
  *puVar2 = 0;
  h265PutBits(1,*puVar2,4,lVar1);
  *(undefined1 *)(param_1 + 0x60c2) = 1;
  *(undefined1 *)(param_1 + 0x60c1) = *(undefined1 *)(param_1 + 0x60c2);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x60c1),1,lVar1);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x60c2),1,lVar1);
  *(undefined1 *)(param_1 + 0x60c4) = 0;
  *(undefined1 *)(param_1 + 0x60c3) = *(undefined1 *)(param_1 + 0x60c4);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x60c3),6,lVar1);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x60c4),3,lVar1);
  *(undefined1 *)(param_1 + 0x60c5) = 1;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x60c5),1,lVar1);
  *(undefined4 *)(param_1 + 0x60c8) = 0xffff;
  h265PutBits(1,0xff,8,lVar1);
  h265PutBits(1,0xff,8,lVar1);
  profileTierLevel(*(undefined1 *)(param_1 + 0x60c4),param_1,lVar1);
  *(undefined1 *)(param_1 + 0x60cc) = 1;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x60cc),1,lVar1);
  if (*(char *)(param_1 + 0x60cc) == '\0') {
    local_4 = (uint)*(byte *)(param_1 + 0x60c4);
  }
  else {
    local_4 = 0;
  }
  for (; (int)local_4 <= (int)(uint)*(byte *)(param_1 + 0x60c4); local_4 = local_4 + 1) {
    *(undefined4 *)(puVar2 + ((long)(int)local_4 + 4) * 4) = *(undefined4 *)(param_1 + 0x110);
    h265VlcUE(*(undefined4 *)(puVar2 + ((long)(int)local_4 + 4) * 4),lVar1);
    *(undefined4 *)(puVar2 + ((long)(int)local_4 + 8) * 4 + 0xc) = 0;
    h265VlcUE(*(undefined4 *)(puVar2 + ((long)(int)local_4 + 8) * 4 + 0xc),lVar1);
    *(undefined4 *)(puVar2 + ((long)(int)local_4 + 0x10) * 4 + 8) = 0;
    h265VlcUE(*(undefined4 *)(puVar2 + ((long)(int)local_4 + 0x10) * 4 + 8),lVar1);
  }
  *(undefined1 *)(param_1 + 0x6124) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6124),6,lVar1);
  *(undefined1 *)(param_1 + 0x6125) = 0;
  h265VlcUE(*(undefined1 *)(param_1 + 0x6125),lVar1);
  for (local_4 = 1; (int)local_4 <= (int)(uint)*(byte *)(param_1 + 0x6125); local_4 = local_4 + 1) {
  }
  *(undefined1 *)(param_1 + 0x6126) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6126),1,lVar1);
  *(undefined1 *)(param_1 + 0x6127) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6127),1,lVar1);
  iVar4 = rbspTrailingBits(lVar1);
  return iVar4 - iVar3 >> 3;
}

