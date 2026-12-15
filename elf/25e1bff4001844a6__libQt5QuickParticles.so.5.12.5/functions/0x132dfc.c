// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00132dfc
// address: 0x132dfc
// body: available
// range: 0x132dfc-0x132ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132dfc(long *param_1,uint *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  
  FUN_00130714();
  lVar6 = *param_1;
  uVar1 = *(uint *)(lVar6 + 0x24) ^ *param_2;
  uVar1 = param_2[1] ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  plVar2 = (long *)FUN_00120b60(param_1,param_2,uVar1);
  lVar3 = *plVar2;
  if (lVar3 == lVar6) {
    if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar3 + 0x14)) {
      QHashData::rehash((int)lVar3);
      plVar2 = (long *)FUN_00120b60(param_1,param_2,uVar1);
    }
    plVar4 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar4 != (long *)0x0) {
      *plVar4 = *plVar2;
      uVar5 = *(undefined8 *)param_2;
      *(uint *)(plVar4 + 1) = uVar1;
      *(undefined8 *)((long)plVar4 + 0xc) = uVar5;
    }
    *plVar2 = (long)plVar4;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  return;
}

