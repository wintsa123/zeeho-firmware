// 功能：功能未能确认；可见对 h265PutBits、profileTierLevel 的调用。
// rea decompile_all
// name: H265InitSPS
// address: 0x13fee0
// body: available
// range: 0x13fee0-0x1406db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int H265InitSPS(long param_1)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint local_8;
  uint local_4;
  
  lVar1 = param_1 + 0x6090;
  puVar2 = (undefined1 *)(param_1 + 0x6128);
  iVar3 = *(int *)(param_1 + 0x60a0);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,1,8,lVar1);
  h265PutBits(1,0x42,8,lVar1);
  h265PutBits(1,1,8,lVar1);
  *puVar2 = 0;
  h265PutBits(1,*puVar2,4,lVar1);
  *(undefined1 *)(param_1 + 0x6129) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6129),3,lVar1);
  *(undefined1 *)(param_1 + 0x612a) = 1;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x612a),1,lVar1);
  profileTierLevel(*(undefined1 *)(param_1 + 0x6129),param_1,lVar1);
  *(undefined4 *)(param_1 + 0x612c) = 0;
  h265VlcUE(*(undefined4 *)(param_1 + 0x612c),lVar1);
  *(undefined4 *)(param_1 + 0x6130) = 1;
  h265VlcUE(*(undefined4 *)(param_1 + 0x6130),lVar1);
  if (*(int *)(param_1 + 0x6130) != 3) {
    *(undefined1 *)(param_1 + 0x6134) = 0;
  }
  *(undefined4 *)(param_1 + 0x6138) = *(undefined4 *)(param_1 + 0x6000);
  h265VlcUE(*(undefined4 *)(param_1 + 0x6138),lVar1);
  *(undefined4 *)(param_1 + 0x613c) = *(undefined4 *)(param_1 + 0x6004);
  h265VlcUE(*(undefined4 *)(param_1 + 0x613c),lVar1);
  *(undefined1 *)(param_1 + 0x6140) = 1;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6140),1,lVar1);
  if (*(char *)(param_1 + 0x6140) != '\0') {
    *(undefined4 *)(param_1 + 0x614c) = 0;
    *(undefined4 *)(param_1 + 0x6144) = *(undefined4 *)(param_1 + 0x614c);
    *(int *)(param_1 + 0x6148) = *(int *)(param_1 + 0x6138) - *(int *)(param_1 + 0x5fc4);
    *(int *)(param_1 + 0x6150) = *(int *)(param_1 + 0x613c) - *(int *)(param_1 + 0x5fc8);
    h265VlcUE(*(undefined4 *)(param_1 + 0x6144),lVar1);
    h265VlcUE(*(uint *)(param_1 + 0x6148) >> 1,lVar1);
    h265VlcUE(*(undefined4 *)(param_1 + 0x614c),lVar1);
    h265VlcUE(*(uint *)(param_1 + 0x6150) >> 1,lVar1);
  }
  *(undefined4 *)(param_1 + 0x6158) = 0;
  *(undefined4 *)(param_1 + 0x6154) = *(undefined4 *)(param_1 + 0x6158);
  h265VlcUE(*(undefined4 *)(param_1 + 0x6154),lVar1);
  h265VlcUE(*(undefined4 *)(param_1 + 0x6158),lVar1);
  *(uint *)(param_1 + 0x615c) = *(byte *)(param_1 + 0x5c) - 4;
  h265VlcUE(*(undefined4 *)(param_1 + 0x615c),lVar1);
  *(undefined1 *)(param_1 + 0x6160) = 1;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6160),1,lVar1);
  if (*(char *)(param_1 + 0x6160) == '\0') {
    local_4 = (uint)*(byte *)(param_1 + 0x6129);
  }
  else {
    local_4 = 0;
  }
  for (; local_4 <= *(byte *)(param_1 + 0x6129); local_4 = local_4 + 1) {
    *(undefined4 *)(puVar2 + ((ulong)local_4 + 0xc) * 4 + 0xc) = *(undefined4 *)(param_1 + 0x110);
    h265VlcUE(*(undefined4 *)(puVar2 + ((ulong)local_4 + 0xc) * 4 + 0xc),lVar1);
    *(undefined4 *)(puVar2 + ((ulong)local_4 + 0x14) * 4 + 8) = 0;
    h265VlcUE(*(undefined4 *)(puVar2 + ((ulong)local_4 + 0x14) * 4 + 8),lVar1);
    *(undefined4 *)(puVar2 + ((ulong)local_4 + 0x1c) * 4 + 4) = 0;
    h265VlcUE(*(undefined4 *)(puVar2 + ((ulong)local_4 + 0x1c) * 4 + 4),lVar1);
  }
  *(int *)(param_1 + 0x61b8) = *(int *)(param_1 + 0x6c) + -3;
  h265VlcUE(*(undefined4 *)(param_1 + 0x61b8),lVar1);
  *(int *)(param_1 + 0x61bc) = *(int *)(param_1 + 0x68) - *(int *)(param_1 + 0x6c);
  h265VlcUE(*(undefined4 *)(param_1 + 0x61bc),lVar1);
  *(int *)(param_1 + 0x61c0) = *(int *)(param_1 + 0x7c) + -2;
  h265VlcUE(*(undefined4 *)(param_1 + 0x61c0),lVar1);
  *(int *)(param_1 + 0x61c4) = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  h265VlcUE(*(undefined4 *)(param_1 + 0x61c4),lVar1);
  *(undefined4 *)(param_1 + 0x61c8) = *(undefined4 *)(param_1 + 0x80);
  h265VlcUE(*(undefined4 *)(param_1 + 0x61c8),lVar1);
  *(undefined4 *)(param_1 + 0x61cc) = *(undefined4 *)(param_1 + 0x84);
  h265VlcUE(*(undefined4 *)(param_1 + 0x61cc),lVar1);
  *(undefined1 *)(param_1 + 0x61d0) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x61d0),1,lVar1);
  *(undefined1 *)(param_1 + 0x61d1) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x61d1),1,lVar1);
  if ((*(char *)(param_1 + 0xca) == '\0') && (*(char *)(param_1 + 0xcb) == '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x61d2) = uVar4;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x61d2),1,lVar1);
  *(undefined1 *)(param_1 + 0x61d3) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x61d3),1,lVar1);
  *(int *)(param_1 + 0x61e4) = *(int *)(param_1 + 0x104) + 1;
  h265VlcUE(*(undefined4 *)(param_1 + 0x61e4),lVar1);
  for (local_4 = 0; local_4 < *(uint *)(param_1 + 0x61e4); local_4 = local_4 + 1) {
    stRefPicSet(param_1,local_4,lVar1);
  }
  *(undefined1 *)(param_1 + 0x61e8) = *(undefined1 *)(param_1 + 0x2095);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x61e8),1,lVar1);
  if (*(char *)(param_1 + 0x61e8) != '\0') {
    *(undefined4 *)(param_1 + 0x61ec) = 0;
    h265VlcUE(*(undefined4 *)(param_1 + 0x61ec),lVar1);
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x61ec); local_8 = local_8 + 1) {
    }
  }
  if ((((*(char *)(param_1 + 0x755a) == '\0') || (*(int *)(param_1 + 0x77ac) != 0)) ||
      (*(int *)(param_1 + 0x7d34) == 6)) || (*(int *)(param_1 + 0x7d34) == 5)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x6230) = uVar4;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6230),1,lVar1);
  *(undefined1 *)(param_1 + 0x6231) = *(undefined1 *)(param_1 + 0x7388);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6231),1,lVar1);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6232),1,lVar1);
  if (*(char *)(param_1 + 0x6232) != '\0') {
    initVUI(param_1,lVar1);
  }
  *(undefined1 *)(param_1 + 0x6233) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6233),1,lVar1);
  iVar5 = rbspTrailingBits(lVar1);
  return iVar5 - iVar3 >> 3;
}

