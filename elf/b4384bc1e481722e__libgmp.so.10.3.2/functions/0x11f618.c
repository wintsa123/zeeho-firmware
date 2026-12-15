// 功能：功能未能确认；可见对 SUB168、__gmpz_get_str 的调用。
// rea decompile_all
// name: __gmpq_get_str
// address: 0x11f618
// body: available
// range: 0x11f618-0x11f75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * __gmpq_get_str(char *param_1,int param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  size_t sVar7;
  size_t sVar8;
  char *pcVar9;
  long lVar10;
  
  if (param_2 + 0x24U < 99) {
    if (param_1 == (char *)0x0) {
      iVar2 = -param_2;
      if (-1 < param_2) {
        iVar2 = param_2;
      }
      iVar4 = *(int *)(param_3 + 4);
      iVar3 = -iVar4;
      if (-1 < iVar4) {
        iVar3 = iVar4;
      }
      uVar1 = iVar3 + *(int *)(param_3 + 0x14);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *(ulong *)(__gmpn_bases + (long)iVar2 * 0x28 + 8);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = -(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6;
      lVar10 = SUB168(auVar5 * auVar6,8) + 6;
      param_1 = (char *)(*(code *)__gmp_allocate_func)(lVar10);
    }
    else {
      lVar10 = 0;
    }
    __gmpz_get_str(param_1,param_2,param_3);
    sVar7 = strlen(param_1);
    if ((*(int *)(param_3 + 0x14) != 1) || (**(long **)(param_3 + 0x18) != 1)) {
      param_1[sVar7] = '/';
      __gmpz_get_str(param_1 + sVar7 + 1,param_2,param_3 + 0x10);
      sVar8 = strlen(param_1 + sVar7 + 1);
      sVar7 = sVar8 + sVar7 + 1;
    }
    if ((lVar10 != 0) && (sVar7 + 1 != lVar10)) {
                    /* WARNING: Could not recover jumptable at 0x0011f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar9 = (char *)(*(code *)__gmp_reallocate_func)(param_1,lVar10);
      return pcVar9;
    }
  }
  else {
    param_1 = (char *)0x0;
  }
  return param_1;
}

