// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::willGrow 的调用。
// rea decompile_all
// name: FUN_003580dc
// address: 0x3580dc
// body: available
// range: 0x3580dc-0x3581eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003580dc(long *param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  QHashData *this;
  long *plVar5;
  long lVar6;
  QHashData *pQVar7;
  
  *param_1 = (long)&QHashData::shared_null;
  FUN_00358008();
  puVar1 = param_2 + param_3 * 4;
  QHashData::rehash((int)*param_1);
  for (; param_2 != puVar1; param_2 = param_2 + 4) {
    FUN_00358008(param_1);
    pQVar7 = (QHashData *)*param_1;
    uVar2 = *(uint *)(pQVar7 + 0x24) ^ *param_2;
    plVar4 = (long *)FUN_0035808c(param_1,param_2,uVar2);
    this = (QHashData *)*plVar4;
    if (this == pQVar7) {
      cVar3 = QHashData::willGrow(this);
      if (cVar3 != '\0') {
        plVar4 = (long *)FUN_0035808c(param_1,param_2,uVar2);
      }
      plVar5 = (long *)QHashData::allocateNode((int)*param_1);
      if (plVar5 != (long *)0x0) {
        *plVar5 = *plVar4;
        *(uint *)((long)plVar5 + 0xc) = *param_2;
        lVar6 = *(long *)(param_2 + 2);
        *(uint *)(plVar5 + 1) = uVar2;
        plVar5[2] = lVar6;
      }
      *plVar4 = (long)plVar5;
      *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    }
    else {
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_2 + 2);
    }
  }
  return;
}

