// 功能：功能未能确认；可见对 _mcount、kbase_mem_pool_init 的调用。
// rea decompile_all
// name: kbase_mem_pool_group_init
// address: 0x1058d0
// body: available
// range: 0x1058d0-0x105913 inclusive
// range: 0x105918-0x1059fb inclusive
// range: 0x105a00-0x105a0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_mem_pool_group_init(long param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar4 = param_4 + 0x800;
  iVar3 = 0;
  _mcount();
  lVar6 = param_3 + 0x80;
  lVar7 = param_1 + 0x800;
  while( true ) {
    lVar8 = lVar7 + -0x800;
    if (param_4 == 0) {
      iVar2 = kbase_mem_pool_init(lVar8,lVar6 + -0x80,0,iVar3,param_2,0);
      lVar1 = 0;
    }
    else {
      iVar2 = kbase_mem_pool_init(lVar8,lVar6 + -0x80,0,iVar3,param_2,lVar4 + -0x800);
      lVar1 = lVar4;
    }
    if (iVar2 != 0) break;
    lVar4 = lVar4 + 0x80;
    iVar2 = kbase_mem_pool_init(lVar7,lVar6,9,iVar3,param_2,lVar1);
    if (iVar2 != 0) {
      kbase_mem_pool_term(lVar8);
      break;
    }
    iVar3 = iVar3 + 1;
    lVar6 = lVar6 + 8;
    lVar7 = lVar7 + 0x80;
    if (iVar3 == 0x10) {
      return 0;
    }
  }
  iVar5 = iVar3 + -1;
  if (iVar3 == 0) {
    return iVar2;
  }
  do {
    lVar4 = (long)iVar5;
    iVar5 = iVar5 + -1;
    kbase_mem_pool_term(param_1 + lVar4 * 0x80);
    kbase_mem_pool_term(param_1 + (lVar4 + 0x10) * 0x80);
  } while (iVar5 != -1);
  return iVar2;
}

