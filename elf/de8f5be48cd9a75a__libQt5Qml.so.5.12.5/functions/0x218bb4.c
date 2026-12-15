// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_00218bb4
// address: 0x218bb4
// body: available
// range: 0x218bb4-0x218cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x218ca0 to 0x1b2a20 <EXTERNAL>::QHashData::rehash (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00218bb4(ulong param_1)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  void *pvVar7;
  ulong local_8;
  
  free(*(void **)(param_1 + 0x18));
  lVar6 = *(long *)(param_1 + 0x10);
  if ((lVar6 != 0) &&
     (plVar1 = (long *)(lVar6 + 0x28), *(int *)(*(long *)(lVar6 + 0x28) + 0x14) != 0)) {
    local_8 = param_1;
    FUN_00218d6c(plVar1);
    lVar6 = *(long *)(lVar6 + 0x28);
    if (*(int *)(lVar6 + 0x20) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(lVar6 + 0x24) ^ (uint)(param_1 >> 0x1f) ^ (uint)param_1;
    }
    plVar4 = (long *)FUN_00218dec(plVar1,&local_8,uVar5);
    if (lVar6 != *plVar4) {
      do {
        pvVar7 = *(void **)*plVar4;
        if (pvVar7 == (void *)*plVar1) {
          bVar3 = false;
        }
        else {
          bVar3 = *(long *)((long)pvVar7 + 0x10) == ((undefined8 *)*plVar4)[2];
        }
        QHashData::freeNode((void *)*plVar1);
        *plVar4 = (long)pvVar7;
        lVar6 = *plVar1;
        iVar2 = *(int *)(lVar6 + 0x14) + -1;
        *(int *)(lVar6 + 0x14) = iVar2;
      } while (bVar3);
      if ((iVar2 <= *(int *)(lVar6 + 0x20) >> 3) &&
         (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
        QHashData::rehash((int)lVar6);
        return;
      }
    }
  }
  return;
}

