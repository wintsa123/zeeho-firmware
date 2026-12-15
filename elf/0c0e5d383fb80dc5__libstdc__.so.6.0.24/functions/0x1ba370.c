// 功能：ios_base：交换内部状态。
// rea decompile_all
// name: std::ios_base::_M_swap
// address: 0x1ba370
// body: available
// range: 0x1ba370-0x1ba4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ios_base::_M_swap(std::ios_base&) */

void __thiscall std::ios_base::_M_swap(ios_base *this,ios_base *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ios_base *piVar5;
  undefined8 uVar6;
  ios_base *piVar7;
  ios_base *piVar9;
  ios_base *piVar8;
  ios_base *piVar10;
  undefined8 uVar11;
  ios_base *piVar12;
  ios_base *piVar13;
  locale alStack_8 [8];
  
  piVar5 = this + 0x40;
  piVar9 = param_1 + 0x40;
  uVar2 = *(undefined4 *)(this + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  *(undefined4 *)(this + 0x18) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar11 = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x1c) = uVar4;
  uVar6 = *(undefined8 *)(this + 0x28);
  piVar10 = *(ios_base **)(this + 200);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar2 = *(undefined4 *)(this + 0x20);
  piVar7 = *(ios_base **)(param_1 + 200);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(this + 0x28) = uVar11;
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  if (piVar10 == piVar5 && piVar7 == piVar9) {
    piVar10 = piVar9;
    piVar7 = piVar5;
    do {
      uVar11 = *(undefined8 *)(piVar10 + 8);
      uVar6 = *(undefined8 *)piVar5;
      uVar1 = *(undefined8 *)(piVar5 + 8);
      *(undefined8 *)piVar7 = *(undefined8 *)piVar10;
      *(undefined8 *)(piVar7 + 8) = uVar11;
      *(undefined8 *)piVar9 = uVar6;
      *(undefined8 *)(piVar9 + 8) = uVar1;
      piVar5 = piVar5 + 0x10;
      piVar9 = piVar9 + 0x10;
      piVar10 = piVar10 + 0x10;
      piVar7 = piVar7 + 0x10;
    } while (piVar5 != this + 0xc0);
  }
  else {
    if (piVar10 == piVar5 || piVar7 == piVar9) {
      piVar12 = param_1;
      piVar13 = this;
      if (piVar10 == piVar5) {
        piVar5 = piVar9;
        piVar10 = piVar7;
        piVar12 = this;
        piVar13 = param_1;
      }
      piVar9 = piVar12 + 0x40;
      piVar7 = piVar13 + 0x40;
      do {
        piVar8 = piVar9 + 0x10;
        uVar6 = *(undefined8 *)(piVar9 + 8);
        *(undefined8 *)piVar7 = *(undefined8 *)piVar9;
        *(undefined8 *)(piVar7 + 8) = uVar6;
        piVar9 = piVar8;
        piVar7 = piVar7 + 0x10;
      } while (piVar8 != piVar12 + 0xc0);
      *(ios_base **)(piVar12 + 200) = piVar10;
      *(ios_base **)(piVar13 + 200) = piVar5;
    }
    else {
      *(ios_base **)(this + 200) = piVar7;
      *(ios_base **)(param_1 + 200) = piVar10;
    }
    uVar2 = *(undefined4 *)(this + 0xc0);
    *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xc0) = uVar2;
  }
  locale::locale(alStack_8,(locale *)(this + 0xd0));
  locale::operator=((locale *)(this + 0xd0),(locale *)(param_1 + 0xd0));
  locale::operator=((locale *)(param_1 + 0xd0),alStack_8);
  locale::~locale(alStack_8);
  return;
}

