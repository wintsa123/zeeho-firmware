// 功能：功能未能确认；可见对 _M_check_length、size 的调用。
// rea decompile_all
// name: std::__cxx11::string::_M_replace
// address: 0x16bbf4
// body: available
// range: 0x16bbf4-0x16bea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::_M_replace(unsigned long, unsigned long, char const*, unsigned long) */

string * __thiscall
std::__cxx11::string::_M_replace
          (string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  
  _M_check_length(this,param_2,param_4,"basic_string::_M_replace");
  lVar3 = size(this);
  uVar4 = (lVar3 + param_4) - param_2;
  uVar5 = capacity(this);
  if (uVar5 < uVar4) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
  }
  else {
    lVar6 = _M_data(this);
    pcVar1 = (char *)(lVar6 + param_1);
    uVar5 = (lVar3 - param_1) - param_2;
    cVar2 = _M_disjunct(this,param_3);
    if (cVar2 == '\0') {
      if ((param_4 != 0) && (param_4 <= param_2)) {
        _S_move(pcVar1,param_3,param_4);
      }
      if ((uVar5 != 0) && (param_2 != param_4)) {
        _S_move(pcVar1 + param_4,pcVar1 + param_2,uVar5);
      }
      if (param_2 < param_4) {
        if (pcVar1 + param_2 < param_3 + param_4) {
          if (param_3 < pcVar1 + param_2) {
            pcVar7 = pcVar1 + (param_2 - (long)param_3);
            _S_move(pcVar1,param_3,(ulong)pcVar7);
            _S_copy(pcVar1 + (long)pcVar7,pcVar1 + param_4,param_4 - (long)pcVar7);
          }
          else {
            _S_copy(pcVar1,param_3 + (param_4 - param_2),param_4);
          }
        }
        else {
          _S_move(pcVar1,param_3,param_4);
        }
      }
    }
    else {
      if ((uVar5 != 0) && (param_2 != param_4)) {
        _S_move(pcVar1 + param_4,pcVar1 + param_2,uVar5);
      }
      if (param_4 != 0) {
        _S_copy(pcVar1,param_3,param_4);
      }
    }
  }
  _M_set_length(this,uVar4);
  return this;
}

