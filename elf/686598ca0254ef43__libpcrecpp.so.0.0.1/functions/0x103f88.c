// 功能：功能未能确认；可见对 pcre_exec 的调用。
// rea decompile_all
// name: pcrecpp::RE::TryMatch
// address: 0x103f88
// body: available
// range: 0x103f88-0x104073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::TryMatch(pcrecpp::StringPiece const&, int, pcrecpp::RE::Anchor, bool, int*, int)
   const */

ulong __thiscall
pcrecpp::RE::TryMatch
          (RE *this,undefined8 *param_1,undefined4 param_2,int param_4,char param_5,
          undefined8 param_6,int param_7)

{
  uint uVar1;
  RE *pRVar2;
  ulong uVar3;
  char *pcVar4;
  ulong local_40 [8];
  
  pRVar2 = this + 0x38;
  if (param_4 == 2) {
    pRVar2 = this + 0x30;
  }
  if (*(long *)pRVar2 == 0) {
    return 0;
  }
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  if (0 < *(int *)(this + 0x20)) {
    local_40[2] = (ulong)*(int *)(this + 0x20);
    local_40[0] = 2;
  }
  if (0 < *(int *)(this + 0x24)) {
    local_40[5] = (ulong)*(int *)(this + 0x24);
    local_40[0] = local_40[0] | 0x10;
  }
  uVar1 = *(uint *)(this + 0x28) & 0x2000;
  if (param_4 != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if (param_5 == '\0') {
    uVar1 = uVar1 | 0x400;
  }
  pcVar4 = (char *)*param_1;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  uVar3 = pcre_exec(*(long *)pRVar2,local_40,pcVar4,*(undefined4 *)(param_1 + 1),param_2,uVar1,
                    param_6,param_7);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if ((int)uVar3 == 0) {
    uVar3 = (ulong)(uint)(param_7 / 2);
  }
  return uVar3;
}

