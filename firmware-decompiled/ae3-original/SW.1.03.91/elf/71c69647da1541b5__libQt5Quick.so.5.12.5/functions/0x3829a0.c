// 功能：功能未能确认；可见对 QQmlPropertyCache::findProperty 的调用。
// rea decompile_all
// name: QQmlPropertyCache::property<QString>
// address: 0x3829a0
// body: available
// range: 0x3829a0-0x382a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x382a58 to 0x20ec50 <EXTERNAL>::QQmlPropertyCache::findProperty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyData* QQmlPropertyCache::property<QString>(QString const&, QObject*,
   QQmlContextData*) const */

QQmlPropertyData * __thiscall
QQmlPropertyCache::property<QString>
          (QQmlPropertyCache *this,QString *param_1,QObject *param_2,QQmlContextData *param_3)

{
  ulong uVar1;
  QQmlPropertyData *pQVar2;
  QQmlPropertyCache *pQVar3;
  ulong uVar4;
  QQmlPropertyCache *pQVar5;
  
  pQVar5 = this + 0x40;
  uVar1 = FUN_0038280c(pQVar5);
  if (uVar1 == 0) {
    pQVar5 = (QQmlPropertyCache *)0x0;
  }
  else {
    pQVar3 = *(QQmlPropertyCache **)(this + 0x68);
    if (pQVar3 != (QQmlPropertyCache *)0x0) {
      uVar4 = *(ulong *)(*(long *)(this + 0x60) + 8);
      if ((uVar1 < uVar4) || (uVar4 + (long)*(int *)(*(long *)(this + 0x60) + 4) * 0x30 <= uVar1)) {
        uVar4 = *(ulong *)(*(long *)(pQVar3 + 0x20) + 8);
        if ((uVar1 < uVar4) ||
           (uVar4 + (long)*(int *)(*(long *)(pQVar3 + 0x20) + 4) * 0x30 <= uVar1)) {
          for (uVar4 = *(ulong *)(pQVar3 + 0x18); uVar4 != 0; uVar4 = *(ulong *)(uVar4 + 0x30)) {
            if (uVar1 == uVar4) goto LAB_00382a34;
          }
        }
        else {
LAB_00382a34:
          pQVar5 = pQVar3;
        }
      }
    }
  }
  pQVar2 = (QQmlPropertyData *)QQmlPropertyCache::findProperty(this,uVar1,pQVar5,param_2,param_3);
  return pQVar2;
}

