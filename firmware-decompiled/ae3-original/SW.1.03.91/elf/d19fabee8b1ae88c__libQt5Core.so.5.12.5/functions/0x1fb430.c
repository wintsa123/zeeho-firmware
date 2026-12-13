// 功能：功能未能确认；可见对 lastIndexOf 的调用。
// rea decompile_all
// name: QStringRef::lastIndexOf
// address: 0x1fb430
// body: available
// range: 0x1fb430-0x1fb513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fb48c to 0x18c270 QStringRef::lastIndexOf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1fb4f4 to 0x1f86ac FUN_001f86ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStringRef::lastIndexOf(QStringRef const&, int, Qt::CaseSensitivity) const */

ulong __thiscall
QStringRef::lastIndexOf(QStringRef *this,undefined8 *param_1,uint param_2,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar8 = (ulong)param_2;
  iVar1 = *(int *)((long)param_1 + 0xc);
  if (iVar1 == 1) {
    uVar4 = FUN_001d9994(*param_1,*(undefined4 *)(param_1 + 1));
    uVar8 = lastIndexOf(this,uVar4,uVar8,param_4);
    return uVar8;
  }
  uVar2 = *(uint *)(this + 0xc);
  if ((int)param_2 < 0) {
    uVar8 = (ulong)(param_2 + uVar2);
  }
  uVar7 = (uint)uVar8;
  if (iVar1 != 0 || uVar2 != uVar7) {
    uVar3 = uVar2 - iVar1;
    if (-1 < (int)uVar3 && uVar7 < uVar2) {
      if ((int)uVar7 < (int)uVar3) {
        uVar3 = uVar7;
      }
      uVar5 = FUN_001e8404(this);
      uVar6 = FUN_001e8404(param_1);
      uVar8 = FUN_001f86ac(uVar5,uVar3,uVar6,iVar1,param_4);
      return uVar8;
    }
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

