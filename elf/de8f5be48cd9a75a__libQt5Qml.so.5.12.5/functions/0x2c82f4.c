// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_002c82f4
// address: 0x2c82f4
// body: available
// range: 0x2c82f4-0x2c8407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002c82f4(long *param_1,long *param_2,undefined8 param_3)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  QHashData *this;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_002c8144();
  plVar2 = (long *)FUN_002c8254(param_1,param_2,&local_14);
  this = (QHashData *)*plVar2;
  if (this == (QHashData *)*param_1) {
    cVar1 = QHashData::willGrow(this);
    if (cVar1 != '\0') {
      plVar2 = (long *)FUN_002c81c8(param_1,param_2,local_14);
    }
    plVar3 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar3 != (long *)0x0) {
      *plVar3 = *plVar2;
      lVar4 = *param_2;
      *(undefined4 *)(plVar3 + 1) = local_14;
      plVar3[2] = lVar4;
      FUN_001b9930();
      FUN_002c82b8(plVar3 + 3,param_3);
    }
    *plVar2 = (long)plVar3;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    FUN_002c82b8(&local_10,param_3);
    uVar5 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = local_8;
    uVar6 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_10;
    local_10 = uVar6;
    local_8 = uVar5;
    FUN_002c42cc(&local_10);
    plVar3 = (long *)*plVar2;
  }
  return plVar3;
}

