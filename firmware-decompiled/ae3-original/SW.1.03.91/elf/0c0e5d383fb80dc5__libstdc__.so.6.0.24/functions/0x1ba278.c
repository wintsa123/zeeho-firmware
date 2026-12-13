// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: std::ios_base::_M_move
// address: 0x1ba278
// body: available
// range: 0x1ba278-0x1ba36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ba30c to 0x18a890 std::locale::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ba36c to 0x18a890 std::locale::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ios_base::_M_move(std::ios_base&) */

void __thiscall std::ios_base::_M_move(ios_base *this,ios_base *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ios_base *piVar9;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  piVar9 = this + 0x40;
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = uVar6;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  piVar4 = *(ios_base **)(this + 200);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(this + 0x28) = uVar6;
  if (piVar4 != (ios_base *)0x0 && piVar4 != piVar9) {
    operator_delete__(piVar4);
  }
  piVar4 = *(ios_base **)(param_1 + 200);
  if (piVar4 != param_1 + 0x40) {
    *(ios_base **)(param_1 + 200) = param_1 + 0x40;
    uVar1 = *(undefined4 *)(param_1 + 0xc0);
    *(ios_base **)(this + 200) = piVar4;
    *(undefined4 *)(param_1 + 0xc0) = 8;
    *(undefined4 *)(this + 0xc0) = uVar1;
    locale::operator=((locale *)(this + 0xd0),(locale *)(param_1 + 0xd0));
    return;
  }
  *(undefined4 *)(this + 0xc0) = 8;
  *(ios_base **)(this + 200) = piVar9;
  lVar5 = 0;
  while( true ) {
    lVar7 = *(long *)(param_1 + 200);
    uVar8 = *(undefined8 *)(lVar7 + lVar5);
    uVar6 = *(undefined8 *)(lVar7 + lVar5 + 8);
    *(undefined8 *)(lVar7 + lVar5) = 0;
    *(undefined8 *)(lVar7 + lVar5 + 8) = 0;
    *(undefined8 *)(piVar9 + lVar5) = uVar8;
    *(undefined8 *)(piVar9 + lVar5 + 8) = uVar6;
    if (lVar5 + 0x10 == 0x80) break;
    piVar9 = *(ios_base **)(this + 200);
    lVar5 = lVar5 + 0x10;
  }
  locale::operator=((locale *)(this + 0xd0),(locale *)(param_1 + 0xd0));
  return;
}

