// 功能：QQmlBinding：设置 启用状态。
// rea decompile_all
// name: QQmlBinding::setEnabled
// address: 0x311fb4
// body: available
// range: 0x311fb4-0x3120b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31208c to 0x1ade60 QQmlBinding::update (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::setEnabled(bool, QFlags<QQmlPropertyData::WriteFlag>) */

void __thiscall QQmlBinding::setEnabled(QQmlBinding *this,char param_1,undefined4 param_3)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = *(ulong *)(this + 0x60);
  uVar2 = uVar4 | 2;
  if (param_1 == '\0') {
    uVar2 = uVar4 & 0xfffffffffffffffd;
  }
  *(ulong *)(this + 0x60) = uVar2;
  setNotifyOnValueChanged(SUB81(this,0));
  *(ulong *)(this + 0x68) = *(ulong *)(this + 0x68) | 2;
  uVar2 = *(ulong *)(this + 0x60) & 0xfffffffffffffffc;
  if ((((uVar2 != 0) && (pcVar1 = (char *)FUN_001c05e8(uVar2,0), pcVar1 != (char *)0x0)) &&
      (*pcVar1 < '\0')) && (uVar2 = *(ulong *)(*(long *)(uVar2 + 8) + 0x28), uVar2 != 0)) {
    if (*(int *)(this + 0x5c) == -1) {
LAB_00312090:
      *(ulong *)(this + 0x68) = *(ulong *)(this + 0x68) & 0xfffffffffffffffd;
    }
    else {
      do {
        for (lVar3 = *(long *)(uVar2 + 0x50); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x10)) {
          if (*(int *)(this + 0x5c) == *(int *)(lVar3 + 8)) goto LAB_00312090;
        }
        uVar2 = *(ulong *)(uVar2 + 0x48);
      } while (((((uint)uVar2 >> 1 & 1) == 0) && ((uVar2 & 1) != 0)) &&
              (uVar2 = uVar2 & 0xfffffffffffffffc, uVar2 != 0));
    }
  }
  if ((uVar4 & 2) == 0 && param_1 != '\0') {
    update(this,param_3);
    return;
  }
  return;
}

