// 功能：功能未能确认；可见对 _nettle_salsa20_core、nettle_memxor3 的调用。
// rea decompile_all
// name: nettle_salsa20r12_crypt
// address: 0x119610
// body: available
// range: 0x119610-0x1196eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_salsa20r12_crypt(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_40 [64];
  
  if (param_2 == 0) {
    return;
  }
  uVar4 = param_2 - 1U >> 6;
  lVar3 = 0;
  while( true ) {
    _nettle_salsa20_core(auStack_40,param_1,0xc);
    lVar6 = param_4 - lVar3;
    lVar5 = param_3 - lVar3;
    lVar3 = lVar3 + -0x40;
    iVar1 = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x20) = iVar1;
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      iVar2 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x24) = iVar2;
    if (lVar3 == uVar4 * -0x40 + -0x40) break;
    nettle_memxor3(lVar5,lVar6,auStack_40,0x40);
  }
  nettle_memxor3(param_3 + uVar4 * 0x40,param_4 + uVar4 * 0x40,auStack_40,param_2 + uVar4 * -0x40);
  return;
}

