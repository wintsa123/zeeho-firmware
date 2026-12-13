// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00347d3c
// address: 0x347d3c
// body: available
// range: 0x347d3c-0x347e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00347d3c(long *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  long *plVar4;
  QHashData *this;
  long *plVar5;
  long lVar6;
  long lVar7;
  QHashData *pQVar8;
  
  FUN_00347c68();
  pQVar8 = (QHashData *)*param_1;
  uVar1 = *(uint *)(pQVar8 + 0x24) ^ *param_2;
  plVar4 = (long *)FUN_00347cec(param_1,param_2,uVar1);
  this = (QHashData *)*plVar4;
  if (this == pQVar8) {
    cVar3 = QHashData::willGrow(this);
    if (cVar3 != '\0') {
      plVar4 = (long *)FUN_00347cec(param_1,param_2,uVar1);
    }
    plVar5 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar5 != (long *)0x0) {
      lVar7 = *param_3;
      lVar6 = *plVar4;
      *(uint *)(plVar5 + 1) = uVar1;
      *plVar5 = lVar6;
      uVar1 = *param_2;
      plVar5[2] = lVar7;
      plVar5[3] = param_3[1];
      *(int *)(plVar5 + 4) = (int)param_3[2];
      uVar2 = *(undefined4 *)((long)param_3 + 0x14);
      *(uint *)((long)plVar5 + 0xc) = uVar1;
      *(undefined4 *)((long)plVar5 + 0x24) = uVar2;
      FUN_00275748(plVar5 + 5,param_3 + 3);
    }
    *plVar4 = (long)plVar5;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    *(long *)(this + 0x10) = *param_3;
    *(long *)(this + 0x18) = param_3[1];
    *(int *)(this + 0x20) = (int)param_3[2];
    *(undefined4 *)(this + 0x24) = *(undefined4 *)((long)param_3 + 0x14);
    FUN_00346bd8(this + 0x28,param_3 + 3);
    plVar5 = (long *)*plVar4;
  }
  return plVar5;
}

