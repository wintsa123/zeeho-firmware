// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00358b7c
// address: 0x358b7c
// body: available
// range: 0x358b7c-0x358c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00358b7c(long *param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  *param_1 = (long)&QHashData::shared_null;
  FUN_00358aac();
  puVar1 = param_2 + param_3 * 2;
  QHashData::rehash((int)*param_1);
  for (; param_2 != puVar1; param_2 = param_2 + 2) {
    FUN_00358aac(param_1);
    lVar7 = *param_1;
    uVar2 = *(uint *)(lVar7 + 0x24) ^ *param_2;
    plVar4 = (long *)FUN_00358b2c(param_1,param_2,uVar2);
    lVar5 = *plVar4;
    if (lVar5 == lVar7) {
      if (*(int *)(lVar5 + 0x20) <= *(int *)(lVar5 + 0x14)) {
        QHashData::rehash((int)lVar5);
        plVar4 = (long *)FUN_00358b2c(param_1,param_2,uVar2);
      }
      plVar6 = (long *)QHashData::allocateNode((int)*param_1);
      if (plVar6 != (long *)0x0) {
        *plVar6 = *plVar4;
        *(uint *)((long)plVar6 + 0xc) = *param_2;
        uVar3 = param_2[1];
        *(uint *)(plVar6 + 1) = uVar2;
        *(uint *)(plVar6 + 2) = uVar3;
      }
      *plVar4 = (long)plVar6;
      *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    }
    else {
      *(uint *)(lVar5 + 0x10) = param_2[1];
    }
  }
  return;
}

