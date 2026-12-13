// 功能：功能未能确认；可见对 h265PutBits、h265VlcUE 的调用。
// rea decompile_all
// name: H265InitPPS
// address: 0x1406dc
// body: available
// range: 0x1406dc-0x140cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int H265InitPPS(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = param_1 + 0x6090;
  iVar3 = *(int *)(param_1 + 0x10c);
  iVar2 = *(int *)(param_1 + 0x60a0);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,0,8,lVar1);
  h265PutBits(0,1,8,lVar1);
  h265PutBits(1,0x44,8,lVar1);
  h265PutBits(1,1,8,lVar1);
  *(undefined4 *)(param_1 + 0x6234) = 0;
  h265VlcUE(*(undefined4 *)(param_1 + 0x6234),lVar1);
  *(undefined4 *)(param_1 + 0x6238) = 0;
  h265VlcUE(*(undefined4 *)(param_1 + 0x6238),lVar1);
  *(undefined1 *)(param_1 + 0x623c) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x623c),1,lVar1);
  *(undefined1 *)(param_1 + 0x623d) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x623d),1,lVar1);
  *(undefined1 *)(param_1 + 0x623e) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x623e),3,lVar1);
  *(undefined1 *)(param_1 + 0x623f) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x623f),1,lVar1);
  *(undefined1 *)(param_1 + 0x6240) = *(undefined1 *)(param_1 + 0x54);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6240),1,lVar1);
  *(uint *)(param_1 + 0x6244) = *(byte *)(param_1 + 0x114) - 1;
  h265VlcUE(*(undefined4 *)(param_1 + 0x6244),lVar1);
  *(uint *)(param_1 + 0x6248) = *(byte *)(param_1 + 0x115) - 1;
  h265VlcUE(*(undefined4 *)(param_1 + 0x6248),lVar1);
  *(undefined4 *)(param_1 + 0x624c) = 0;
  h265VlcSE(*(undefined4 *)(param_1 + 0x624c),lVar1);
  *(undefined1 *)(param_1 + 0x6250) = *(undefined1 *)(param_1 + 0x75fc);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6250),1,lVar1);
  *(undefined1 *)(param_1 + 0x6251) = *(undefined1 *)(param_1 + 200);
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6251),1,lVar1);
  *(undefined1 *)(param_1 + 0x6252) = 1;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6252),1,lVar1);
  if (*(char *)(param_1 + 0x6252) != '\0') {
    *(int *)(param_1 + 0x6254) = (*(int *)(param_1 + 0x68) - *(int *)(param_1 + 0x6c)) + -1;
    if (*(int *)(param_1 + 0x66a0) == 0x20010) {
      *(undefined4 *)(param_1 + 0x6254) = 0;
    }
    h265VlcUE(*(undefined4 *)(param_1 + 0x6254),lVar1);
  }
  *(uint *)(param_1 + 0x625c) = (uint)*(byte *)(param_1 + 0xc9);
  *(undefined4 *)(param_1 + 0x6258) = *(undefined4 *)(param_1 + 0x625c);
  h265VlcSE(*(undefined4 *)(param_1 + 0x6258),lVar1);
  h265VlcSE(*(undefined4 *)(param_1 + 0x625c),lVar1);
  *(undefined1 *)(param_1 + 0x6260) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6260),1,lVar1);
  *(undefined1 *)(param_1 + 0x6265) = 0;
  *(undefined1 *)(param_1 + 0x6264) = *(undefined1 *)(param_1 + 0x6265);
  *(undefined1 *)(param_1 + 0x6263) = *(undefined1 *)(param_1 + 0x6264);
  *(undefined1 *)(param_1 + 0x6262) = *(undefined1 *)(param_1 + 0x6263);
  *(undefined1 *)(param_1 + 0x6261) = *(undefined1 *)(param_1 + 0x6262);
  h265PutBits(1,0,5,lVar1);
  *(undefined1 *)(param_1 + 0x6266) = 1;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6266),1,lVar1);
  *(bool *)(param_1 + 0x6267) = *(char *)(param_1 + 0xcc) == '\0';
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6267),1,lVar1);
  if (*(char *)(param_1 + 0x6267) != '\0') {
    *(undefined1 *)(param_1 + 0x6268) = 0;
    h265PutBits(1,*(undefined1 *)(param_1 + 0x6268),1,lVar1);
    *(undefined1 *)(param_1 + 0x6269) = 0;
    h265PutBits(1,*(undefined1 *)(param_1 + 0x6269),1,lVar1);
    if (*(char *)(param_1 + 0x6269) == '\0') {
      *(undefined4 *)(param_1 + 0x626c) =
           *(undefined4 *)(param_1 + 0x118 + (long)iVar3 * 0x7c + 0x10);
      h265VlcSE(*(undefined4 *)(param_1 + 0x626c),lVar1);
      *(undefined4 *)(param_1 + 0x6270) =
           *(undefined4 *)(param_1 + 0x118 + (long)iVar3 * 0x7c + 0xc);
      h265VlcSE(*(undefined4 *)(param_1 + 0x6270),lVar1);
    }
  }
  *(undefined1 *)(param_1 + 0x6274) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6274),1,lVar1);
  *(undefined1 *)(param_1 + 0x6275) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x6275),1,lVar1);
  *(int *)(param_1 + 0x6278) = *(int *)(param_1 + 0x75c4) + -2;
  h265VlcUE(*(undefined4 *)(param_1 + 0x6278),lVar1);
  *(undefined1 *)(param_1 + 0x627c) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x627c),1,lVar1);
  *(undefined1 *)(param_1 + 0x627d) = 0;
  h265PutBits(1,*(undefined1 *)(param_1 + 0x627d),1,lVar1);
  iVar3 = rbspTrailingBits(lVar1);
  return iVar3 - iVar2 >> 3;
}

