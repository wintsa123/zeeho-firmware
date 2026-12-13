// 功能：功能未能确认；可见对 __ctype_b_loc、strlen 的调用。
// rea decompile_all
// name: __gmpz_set_str
// address: 0x11c7e8
// body: available
// range: 0x11c7e8-0x11ca33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_set_str(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  ushort **ppuVar6;
  size_t sVar7;
  size_t sVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  byte abStack_f0 [128];
  long local_8;
  
  if (param_3 < 0x25) {
    puVar14 = __gmp_digit_value_tab;
  }
  else {
    if (0x3e < param_3) {
      return 0xffffffff;
    }
    puVar14 = __gmp_digit_value_tab + 0xd0;
  }
  ppuVar6 = __ctype_b_loc();
  while( true ) {
    pbVar13 = param_2 + 1;
    bVar2 = *param_2;
    uVar12 = (ulong)bVar2;
    if (((*ppuVar6)[uVar12] >> 0xd & 1) == 0) break;
    param_2 = pbVar13;
  }
  if (bVar2 == 0x2d) {
    pbVar13 = param_2 + 2;
    uVar12 = (ulong)param_2[1];
  }
  if (param_3 == 0) {
    if ((byte)puVar14[(int)uVar12] < 10) {
      if ((int)uVar12 == 0x30) {
        uVar12 = (ulong)*pbVar13;
        bVar1 = *pbVar13 & 0xdf;
        if (bVar1 == 0x58) {
          uVar12 = (ulong)pbVar13[1];
          param_3 = 0x10;
          pbVar13 = pbVar13 + 2;
        }
        else if (bVar1 == 0x42) {
          uVar12 = (ulong)pbVar13[1];
          param_3 = 2;
          pbVar13 = pbVar13 + 2;
        }
        else {
          pbVar13 = pbVar13 + 1;
          param_3 = 8;
        }
      }
      else {
        param_3 = 10;
      }
LAB_0011c894:
      while ((iVar11 = (int)uVar12, iVar11 == 0x30 || (((*ppuVar6)[iVar11] >> 0xd & 1) != 0))) {
        uVar12 = (ulong)*pbVar13;
        pbVar13 = pbVar13 + 1;
      }
      if (iVar11 == 0) {
        param_1[1] = 0;
        return uVar12;
      }
      local_8 = 0;
      sVar7 = strlen((char *)(pbVar13 + -1));
      if (sVar7 + 1 < 0x7f01) {
        pbVar9 = abStack_f0 + (0x80 - (sVar7 + 0x1f & 0xfffffffffffffff0));
      }
      else {
        pbVar9 = (byte *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      pbVar10 = pbVar9;
      for (sVar8 = 0; sVar8 != sVar7; sVar8 = sVar8 + 1) {
        if (((*ppuVar6)[uVar12] >> 0xd & 1) == 0) {
          if (param_3 <= (int)(uint)(byte)puVar14[uVar12]) {
            if (local_8 == 0) {
              return 0xffffffff;
            }
            __gmp_tmp_reentrant_free();
            return 0xffffffff;
          }
          *pbVar10 = puVar14[uVar12];
          pbVar10 = pbVar10 + 1;
        }
        uVar12 = (ulong)pbVar13[sVar8];
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *(ulong *)(__gmpn_bases + (long)param_3 * 0x28 + 0x10);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (long)pbVar10 - (long)pbVar9;
      if ((long)*param_1 < (long)((SUB168(auVar3 * auVar4,8) >> 3 & 0x3ffffffffffffff) + 2)) {
        __gmpz_realloc(param_1);
      }
      iVar5 = __gmpn_set_str(*(undefined8 *)(param_1 + 2),pbVar9,(long)pbVar10 - (long)pbVar9,
                             param_3);
      iVar11 = -iVar5;
      if (bVar2 != 0x2d) {
        iVar11 = iVar5;
      }
      param_1[1] = iVar11;
      if (local_8 == 0) {
        return 0;
      }
      __gmp_tmp_reentrant_free();
      return 0;
    }
  }
  else if ((int)(uint)(byte)puVar14[(int)uVar12] < param_3) goto LAB_0011c894;
  return 0xffffffff;
}

