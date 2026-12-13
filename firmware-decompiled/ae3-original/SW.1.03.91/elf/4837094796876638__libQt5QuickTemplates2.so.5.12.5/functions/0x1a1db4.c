// 功能：功能未能确认；可见对 QHashData::freeNode 的调用。
// rea decompile_all
// name: FUN_001a1db4
// address: 0x1a1db4
// body: available
// range: 0x1a1db4-0x1a1ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a1db4(long param_1,uint param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  bool bVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  uint local_4;
  
  plVar1 = (long *)(param_1 + 0x68);
  local_4 = param_2;
  FUN_001a2cec(plVar1);
  lVar7 = *(long *)(param_1 + 0x68);
  lVar7 = lVar7 + *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
  while( true ) {
    FUN_001a2cec(plVar1);
    if (lVar7 == *plVar1 + *(long *)(*plVar1 + 0x10)) break;
    lVar8 = *(long *)(lVar7 + -8);
    plVar2 = (long *)(lVar8 + 8);
    if (*(int *)(*(long *)(lVar8 + 8) + 0x14) != 0) {
      FUN_001a2520(plVar2);
      lVar8 = *(long *)(lVar8 + 8);
      if (*(int *)(lVar8 + 0x20) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)(lVar8 + 0x24) ^ local_4;
      }
      plVar5 = (long *)FUN_001a2988(plVar2,&local_4,uVar6);
      if (lVar8 != *plVar5) {
        do {
          pvVar9 = *(void **)*plVar5;
          if (pvVar9 == (void *)*plVar2) {
            bVar4 = false;
          }
          else {
            bVar4 = *(int *)((long)pvVar9 + 0xc) == *(int *)((long)*plVar5 + 0xc);
          }
          QHashData::freeNode((void *)*plVar2);
          *plVar5 = (long)pvVar9;
          lVar8 = *plVar2;
          iVar3 = *(int *)(lVar8 + 0x14) + -1;
          *(int *)(lVar8 + 0x14) = iVar3;
        } while (bVar4);
        if (iVar3 <= *(int *)(lVar8 + 0x20) >> 3) {
          FUN_001a1aa0();
        }
      }
    }
    lVar7 = lVar7 + -8;
  }
  return;
}

