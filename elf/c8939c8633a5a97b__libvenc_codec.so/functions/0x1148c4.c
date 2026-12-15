// 功能：写入 1st_IFD。
// rea decompile_all
// name: write_1st_IFD
// address: 0x1148c4
// body: available
// range: 0x1148c4-0x114b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void write_1st_IFD(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  iVar2 = ((int)*(undefined8 *)(param_1 + 0x28) - (int)*(undefined8 *)(param_1 + 0x20)) + -0xc;
  puVar4 = *(undefined1 **)(param_1 + 0x40);
  *puVar4 = (char)iVar2;
  puVar4[1] = (char)((uint)iVar2 >> 8);
  puVar4[2] = (char)((uint)iVar2 >> 0x10);
  puVar4[3] = (char)((uint)iVar2 >> 0x18);
  write_exif_2bytes(param_1,5);
  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x28) + 0x40;
  memset((void *)(*(long *)(param_1 + 0x28) + 0x3c),0,4);
  write_exif_element(param_1,0x103);
  write_exif_element(param_1,0x100);
  write_exif_element(param_1,0x101);
  write_exif_element(param_1,0x201);
  write_exif_element(param_1,0x202);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x78);
  uVar3 = (int)*(undefined8 *)(param_1 + 0x28) - (int)*(undefined8 *)(param_1 + 0x20);
  uVar1 = uVar3 + 0x3f & 0xffffffc0;
  if (uVar1 != uVar3) {
    memset(*(void **)(param_1 + 0x28),0,(ulong)(uVar1 - uVar3));
    *(ulong *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + (ulong)(uVar1 - uVar3);
  }
  *(int *)(param_1 + 0x60) =
       (int)*(undefined8 *)(param_1 + 0x28) - (int)*(undefined8 *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x60) + -0xc;
  puVar4 = *(undefined1 **)(param_1 + 0x50);
  *puVar4 = (char)iVar2;
  puVar4[1] = (char)((uint)iVar2 >> 8);
  puVar4[2] = (char)((uint)iVar2 >> 0x10);
  puVar4[3] = (char)((uint)iVar2 >> 0x18);
  return;
}

