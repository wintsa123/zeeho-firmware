// 功能：功能未能确认；可见对 __gmp_randinit_mt_noseed 的调用。
// rea decompile_all
// name: __gmpn_random2
// address: 0x1268ec
// body: available
// range: 0x1268ec-0x126a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_random2(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong local_10;
  ulong local_8;
  
  if (__gmp_rands_initialized == '\0') {
    __gmp_rands_initialized = '\x01';
    __gmp_randinit_mt_noseed(__gmp_rands);
  }
  (**(code **)(__gmp_rands._24_8_ + 8))(__gmp_rands,&local_10,0x20);
  uVar8 = param_2 * 0x40 - (local_10 & 0x3f);
  uVar5 = uVar8 + 0x3f >> 6;
  *(ulong *)(param_1 + (uVar5 - 1) * 8) = 0xffffffffffffffff >> (-(int)uVar8 & 0x3fU);
  for (lVar3 = uVar5 - 2; -1 < lVar3; lVar3 = lVar3 + -1) {
    *(undefined8 *)(param_1 + lVar3 * 8) = 0xffffffffffffffff;
  }
  (**(code **)(__gmp_rands._24_8_ + 8))(__gmp_rands,&local_8,0x20);
  uVar5 = (local_8 & 3) + 1;
  uVar1 = 0;
  if (uVar5 != 0) {
    uVar1 = (uint)(uVar8 / uVar5);
  }
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar5 = (ulong)uVar1;
  do {
    (**(code **)(__gmp_rands._24_8_ + 8))(__gmp_rands,&local_8,0x20);
    iVar2 = 0;
    if (uVar5 != 0) {
      iVar2 = (int)(local_8 / uVar5);
    }
    uVar6 = (ulong)(((int)local_8 - iVar2 * uVar1) + 1);
    if (uVar8 < uVar6) {
      return;
    }
    uVar6 = uVar8 - uVar6;
    if (uVar6 == 0) {
      return;
    }
    lVar3 = (uVar6 >> 6) * 8;
    *(ulong *)(param_1 + lVar3) = *(ulong *)(param_1 + lVar3) ^ 1L << ((uint)uVar6 & 0x3f);
    (**(code **)(__gmp_rands._24_8_ + 8))(__gmp_rands,&local_8,0x20);
    iVar2 = 0;
    if (uVar5 != 0) {
      iVar2 = (int)(local_8 / uVar5);
    }
    uVar4 = (ulong)(((int)local_8 - iVar2 * uVar1) + 1);
    uVar8 = uVar6 - uVar4;
    if (uVar6 < uVar4) {
      uVar8 = 0;
    }
    uVar4 = 1L << ((uint)uVar8 & 0x3f);
    lVar3 = (uVar8 >> 6) * 8;
    plVar7 = (long *)(param_1 + lVar3);
    uVar6 = uVar4 + *(long *)(param_1 + lVar3);
    *(ulong *)(param_1 + lVar3) = uVar6;
    if (uVar6 < uVar4) {
      do {
        plVar7 = plVar7 + 1;
        lVar3 = *plVar7;
        *plVar7 = lVar3 + 1;
      } while (lVar3 + 1 == 0);
    }
  } while (uVar8 != 0);
  return;
}

