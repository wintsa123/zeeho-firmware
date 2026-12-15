// 功能：写入 exif_IFD。
// rea decompile_all
// name: write_exif_IFD
// address: 0x1143f0
// body: available
// range: 0x1143f0-0x114693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void write_exif_IFD(long param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = ((int)*(undefined8 *)(param_1 + 0x28) - (int)*(undefined8 *)(param_1 + 0x20)) + -0xc;
  puVar2 = *(undefined1 **)(param_1 + 0x38);
  *puVar2 = (char)iVar1;
  puVar2[1] = (char)((uint)iVar1 >> 8);
  puVar2[2] = (char)((uint)iVar1 >> 0x10);
  puVar2[3] = (char)((uint)iVar1 >> 0x18);
  write_exif_2bytes(param_1,0x1e);
  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x28) + 0x16c;
  memset((void *)(*(long *)(param_1 + 0x28) + 0x168),0,4);
  write_exif_element(param_1,0x9102);
  write_exif_element(param_1,0x9000);
  write_exif_element(param_1,0x829a);
  write_exif_element(param_1,0x829d);
  write_exif_element(param_1,0x8827);
  write_exif_element(param_1,0x9201);
  write_exif_element(param_1,0x9203);
  write_exif_element(param_1,0x9204);
  write_exif_element(param_1,0x9207);
  write_exif_element(param_1,0x9208);
  write_exif_element(param_1,0x9209);
  write_exif_element(param_1,0x920a);
  write_exif_element(param_1,0xa402);
  write_exif_element(param_1,0xa403);
  write_exif_element(param_1,0xa404);
  write_exif_element(param_1,0x9290);
  write_exif_element(param_1,0x9291);
  write_exif_element(param_1,0x9292);
  write_exif_element(param_1,0xa405);
  write_exif_element(param_1,0xa431);
  write_exif_element(param_1,0x9003);
  write_exif_element(param_1,0x9004);
  write_exif_element(param_1,0xa002);
  write_exif_element(param_1,0xa003);
  write_exif_element(param_1,0xa001);
  write_exif_element(param_1,0x9202);
  write_exif_element(param_1,0x9205);
  write_exif_element(param_1,0xa408);
  write_exif_element(param_1,0xa409);
  write_exif_element(param_1,0xa40a);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x78);
  return;
}

