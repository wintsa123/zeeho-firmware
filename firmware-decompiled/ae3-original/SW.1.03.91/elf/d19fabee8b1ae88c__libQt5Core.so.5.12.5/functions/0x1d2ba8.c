// 功能：功能未能确认；可见对 QByteArray::clear 的调用。
// rea decompile_all
// name: QCryptographicHash::reset
// address: 0x1d2ba8
// body: available
// range: 0x1d2ba8-0x1d2d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d2c28 to 0x185d40 QByteArray::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCryptographicHash::reset() */

void __thiscall QCryptographicHash::reset(QCryptographicHash *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)this;
  switch(*puVar2) {
  case 0:
    *(undefined8 *)(puVar2 + 2) = 0;
    *(undefined8 *)(puVar2 + 4) = 0xefcdab8967452301;
    *(undefined8 *)(puVar2 + 6) = 0x1032547698badcfe;
    break;
  case 1:
    *(undefined8 *)(puVar2 + 2) = 0xefcdab8967452301;
    *(undefined8 *)(puVar2 + 4) = 0x1032547698badcfe;
    *(undefined8 *)(puVar2 + 6) = 0;
    break;
  case 2:
    *(undefined8 *)(puVar2 + 2) = 0xefcdab8967452301;
    *(undefined8 *)(puVar2 + 4) = 0x1032547698badcfe;
    puVar2[6] = 0xc3d2e1f0;
    *(undefined8 *)(puVar2 + 8) = 0;
    break;
  case 3:
    FUN_001cee74(puVar2 + 2);
    break;
  case 4:
    FUN_001cef00(puVar2 + 2);
    break;
  case 5:
    FUN_001cf15c(puVar2 + 2);
    break;
  case 6:
    FUN_001cf1c4(puVar2 + 2);
    break;
  case 7:
  case 0xb:
    FUN_001ce374(puVar2 + 2,0x480,0x1c0);
    uVar1 = 0xe0;
    goto LAB_001d2cd0;
  case 8:
  case 0xc:
    FUN_001ce374(puVar2 + 2,0x440,0x200);
    uVar1 = 0x100;
    goto LAB_001d2cd0;
  case 9:
  case 0xd:
    FUN_001ce374(puVar2 + 2,0x340,0x300);
    uVar1 = 0x180;
    goto LAB_001d2cd0;
  case 10:
  case 0xe:
    FUN_001ce374(puVar2 + 2,0x240,0x400);
    uVar1 = 0x200;
LAB_001d2cd0:
    puVar2[0x67] = uVar1;
  }
  QByteArray::clear((QByteArray *)(*(long *)this + 0x1a8));
  return;
}

