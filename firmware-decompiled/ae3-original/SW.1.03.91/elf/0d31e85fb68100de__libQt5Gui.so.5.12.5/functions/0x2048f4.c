// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: QSurfaceFormat::detach
// address: 0x2048f4
// body: available
// range: 0x2048f4-0x2049cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSurfaceFormat::detach() */

void __thiscall QSurfaceFormat::detach(QSurfaceFormat *this)

{
  char cVar1;
  undefined4 *puVar2;
  long lVar3;
  
  if (**(int **)this == 1) {
    return;
  }
  puVar2 = operator_new(0x40);
  lVar3 = *(long *)this;
  *puVar2 = 1;
  puVar2[1] = *(undefined4 *)(lVar3 + 4);
  puVar2[2] = *(undefined4 *)(lVar3 + 8);
  puVar2[3] = *(undefined4 *)(lVar3 + 0xc);
  puVar2[4] = *(undefined4 *)(lVar3 + 0x10);
  puVar2[5] = *(undefined4 *)(lVar3 + 0x14);
  puVar2[6] = *(undefined4 *)(lVar3 + 0x18);
  puVar2[7] = *(undefined4 *)(lVar3 + 0x1c);
  puVar2[8] = *(undefined4 *)(lVar3 + 0x20);
  puVar2[9] = *(undefined4 *)(lVar3 + 0x24);
  puVar2[10] = *(undefined4 *)(lVar3 + 0x28);
  puVar2[0xb] = *(undefined4 *)(lVar3 + 0x2c);
  puVar2[0xc] = *(undefined4 *)(lVar3 + 0x30);
  puVar2[0xd] = *(undefined4 *)(lVar3 + 0x34);
  puVar2[0xe] = *(undefined4 *)(lVar3 + 0x38);
  puVar2[0xf] = *(undefined4 *)(lVar3 + 0x3c);
  cVar1 = FUN_00205294();
  if (cVar1 == '\0') {
    operator_delete(*(void **)this);
  }
  *(undefined4 **)this = puVar2;
  return;
}

