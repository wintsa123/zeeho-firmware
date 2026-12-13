// 功能：析构 OTAResult 对象。
// rea decompile_all
// name: CarbitECSDK::OTAManager::OTAResult::~OTAResult
// address: 0x26f378
// body: available
// range: 0x26f378-0x26f4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026f48c) */
/* CarbitECSDK::OTAManager::OTAResult::~OTAResult() */

void __thiscall CarbitECSDK::OTAManager::OTAResult::~OTAResult(OTAResult *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  
  if (*(OTAResult **)(this + 0x150) != this + 0x160) {
    operator_delete(*(OTAResult **)(this + 0x150));
  }
  if (*(OTAResult **)(this + 0x130) != this + 0x140) {
    operator_delete(*(OTAResult **)(this + 0x130));
  }
  if (*(OTAResult **)(this + 0x110) != this + 0x120) {
    operator_delete(*(OTAResult **)(this + 0x110));
  }
  if (*(OTAResult **)(this + 0xe8) != this + 0xf8) {
    operator_delete(*(OTAResult **)(this + 0xe8));
  }
  if (*(OTAResult **)(this + 200) != this + 0xd8) {
    operator_delete(*(OTAResult **)(this + 200));
  }
  if (*(OTAResult **)(this + 0xa8) != this + 0xb8) {
    operator_delete(*(OTAResult **)(this + 0xa8));
  }
  if (*(OTAResult **)(this + 0x88) != this + 0x98) {
    operator_delete(*(OTAResult **)(this + 0x88));
  }
  if (*(OTAResult **)(this + 0x68) != this + 0x78) {
    operator_delete(*(OTAResult **)(this + 0x68));
  }
  if (*(OTAResult **)(this + 0x38) != this + 0x48) {
    operator_delete(*(OTAResult **)(this + 0x38));
  }
  if (*(OTAResult **)(this + 0x18) != this + 0x28) {
    operator_delete(*(OTAResult **)(this + 0x18));
  }
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    piVar1 = (int *)((long)plVar5 + 0xc);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0026f4b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x18))();
      return;
    }
  }
  return;
}

