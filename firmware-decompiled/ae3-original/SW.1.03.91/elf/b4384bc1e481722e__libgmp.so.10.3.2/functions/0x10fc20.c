// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_rshift 的调用。
// rea decompile_all
// name: __gmpf_mul_2exp
// address: 0x10fc20
// body: available
// range: 0x10fc20-0x10fd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_mul_2exp(int *param_1,long param_2,ulong param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  lVar6 = (long)*param_1;
  lVar8 = (long)*(int *)(param_2 + 4);
  puVar7 = *(undefined8 **)(param_1 + 4);
  lVar9 = *(long *)(param_2 + 8);
  if (lVar8 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    lVar5 = -lVar8;
    if (-1 < lVar8) {
      lVar5 = lVar8;
    }
    puVar4 = *(undefined8 **)(param_2 + 0x10);
    if ((param_3 & 0x3f) == 0) {
      lVar6 = lVar6 + 1;
      if (lVar6 < lVar5) {
        puVar4 = puVar4 + (lVar5 - lVar6);
        lVar5 = lVar6;
      }
      if (puVar4 != puVar7) {
        __gmpn_copyi(puVar7,puVar4,lVar5);
      }
      lVar9 = (param_3 >> 6) + lVar9;
    }
    else {
      if (lVar6 < lVar5) {
        uVar2 = __gmpn_rshift(puVar7 + 1,puVar4 + (lVar5 - lVar6),lVar6,0x40 - (int)(param_3 & 0x3f)
                             );
        *puVar7 = uVar2;
        lVar3 = puVar7[lVar6];
        lVar5 = lVar6;
      }
      else {
        lVar3 = __gmpn_lshift(puVar7,puVar4,lVar5);
        puVar7[lVar5] = lVar3;
      }
      lVar5 = lVar5 + (ulong)(lVar3 != 0);
      lVar9 = (param_3 >> 6) + lVar9 + (ulong)(lVar3 != 0);
    }
    *(long *)(param_1 + 2) = lVar9;
    iVar1 = -(int)lVar5;
    if (-1 < lVar8) {
      iVar1 = (int)lVar5;
    }
    param_1[1] = iVar1;
  }
  return;
}

