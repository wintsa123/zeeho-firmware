// 功能：string：交换对象内容。
// rea decompile_all
// name: std::__cxx11::string::swap
// address: 0x39dee8
// body: available
// range: 0x39dee8-0x39dfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::swap(std::__cxx11::string&) */

void __thiscall std::__cxx11::string::swap(string *this,string *param_1)

{
  undefined8 uVar1;
  string *psVar2;
  undefined8 uVar3;
  string *psVar4;
  string *psVar5;
  undefined8 uVar6;
  
  if (this != param_1) {
    psVar4 = *(string **)this;
    psVar2 = param_1 + 0x10;
    psVar5 = *(string **)param_1;
    if (this + 0x10 == psVar4) {
      if (psVar5 == psVar2) {
        if (*(long *)(this + 8) == 0) {
          uVar3 = 0;
          uVar6 = 0;
          if (*(long *)(param_1 + 8) != 0) {
            uVar6 = *(undefined8 *)(param_1 + 0x18);
            *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
            *(undefined8 *)(this + 0x18) = uVar6;
            *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
            *(undefined8 *)(param_1 + 8) = 0;
            **(undefined1 **)param_1 = 0;
            return;
          }
        }
        else {
          uVar6 = *(undefined8 *)(this + 0x18);
          if (*(long *)(param_1 + 8) == 0) {
            *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
            *(undefined8 *)(param_1 + 0x18) = uVar6;
            *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
            *(undefined8 *)(this + 8) = 0;
            **(undefined1 **)this = 0;
            return;
          }
          uVar3 = *(undefined8 *)(param_1 + 0x10);
          uVar1 = *(undefined8 *)(param_1 + 0x18);
          *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
          *(undefined8 *)(param_1 + 0x18) = uVar6;
          *(undefined8 *)(this + 0x10) = uVar3;
          *(undefined8 *)(this + 0x18) = uVar1;
          uVar3 = *(undefined8 *)(this + 8);
          uVar6 = *(undefined8 *)(param_1 + 8);
        }
      }
      else {
        uVar6 = *(undefined8 *)(this + 0x18);
        uVar3 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
        *(undefined8 *)(param_1 + 0x18) = uVar6;
        *(string **)this = psVar5;
        *(string **)param_1 = psVar2;
        *(undefined8 *)(this + 0x10) = uVar3;
        uVar3 = *(undefined8 *)(this + 8);
        uVar6 = *(undefined8 *)(param_1 + 8);
      }
    }
    else {
      uVar6 = *(undefined8 *)(this + 0x10);
      if (psVar5 == psVar2) {
        uVar3 = *(undefined8 *)(param_1 + 0x18);
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(this + 0x18) = uVar3;
        *(string **)param_1 = psVar4;
        *(string **)this = this + 0x10;
      }
      else {
        *(string **)this = psVar5;
        *(string **)param_1 = psVar4;
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
      }
      *(undefined8 *)(param_1 + 0x10) = uVar6;
      uVar6 = *(undefined8 *)(param_1 + 8);
      uVar3 = *(undefined8 *)(this + 8);
    }
    *(undefined8 *)(this + 8) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar3;
  }
  return;
}

