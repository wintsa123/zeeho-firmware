// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_0027809c
// address: 0x27809c
// body: available
// range: 0x27809c-0x27820f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0027809c(long *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  FUN_00277fc8();
  lVar7 = *param_1;
  uVar1 = *param_2 ^ *(uint *)(lVar7 + 0x24);
  plVar2 = (long *)FUN_0027804c(param_1,param_2,uVar1);
  lVar3 = *plVar2;
  if (lVar3 == lVar7) {
    if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar3 + 0x14)) {
      QHashData::rehash((int)lVar3);
      plVar2 = (long *)FUN_0027804c(param_1,param_2,uVar1);
    }
    plVar4 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar4 != (long *)0x0) {
      lVar3 = param_3[1];
      lVar7 = param_3[2];
      lVar5 = *plVar2;
      *(uint *)(plVar4 + 1) = uVar1;
      *plVar4 = lVar5;
      *(uint *)((long)plVar4 + 0xc) = *param_2;
      lVar5 = *param_3;
      plVar4[3] = lVar3;
      plVar4[4] = lVar7;
      lVar3 = param_3[4];
      plVar4[5] = param_3[3];
      plVar4[6] = lVar3;
      lVar3 = param_3[5];
      lVar7 = param_3[6];
      plVar4[2] = lVar5;
      lVar5 = param_3[8];
      plVar4[9] = param_3[7];
      plVar4[10] = lVar5;
      plVar4[7] = lVar3;
      plVar4[8] = lVar7;
      lVar3 = param_3[10];
      plVar4[0xb] = param_3[9];
      plVar4[0xc] = lVar3;
      QPainterPath::QPainterPath((QPainterPath *)(plVar4 + 0xd),(QPainterPath *)(param_3 + 0xb));
      *(int *)(plVar4 + 0xe) = (int)param_3[0xc];
    }
    *plVar2 = (long)plVar4;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    lVar7 = param_3[2];
    lVar6 = *param_3;
    *(long *)(lVar3 + 0x18) = param_3[1];
    *(long *)(lVar3 + 0x20) = lVar7;
    lVar7 = param_3[4];
    *(long *)(lVar3 + 0x28) = param_3[3];
    *(long *)(lVar3 + 0x30) = lVar7;
    lVar7 = param_3[5];
    lVar5 = param_3[6];
    *(long *)(lVar3 + 0x10) = lVar6;
    lVar6 = param_3[8];
    *(long *)(lVar3 + 0x48) = param_3[7];
    *(long *)(lVar3 + 0x50) = lVar6;
    *(long *)(lVar3 + 0x38) = lVar7;
    *(long *)(lVar3 + 0x40) = lVar5;
    lVar7 = param_3[10];
    *(long *)(lVar3 + 0x58) = param_3[9];
    *(long *)(lVar3 + 0x60) = lVar7;
    QPainterPath::operator=((QPainterPath *)(lVar3 + 0x68),(QPainterPath *)(param_3 + 0xb));
    *(int *)(lVar3 + 0x70) = (int)param_3[0xc];
    plVar4 = (long *)*plVar2;
  }
  return plVar4;
}

