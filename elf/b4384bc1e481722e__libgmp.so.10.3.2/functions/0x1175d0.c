// 功能：功能未能确认；可见对 _IO_getc、ungetc 的调用。
// rea decompile_all
// name: __gmpz_inp_str_nowhite
// address: 0x1175d0
// body: available
// range: 0x1175d0-0x117847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpz_inp_str_nowhite(int *param_1,_IO_FILE *param_2,int param_3,uint param_4,long param_5)

{
  int iVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_3 < 0x25) {
    puVar9 = __gmp_digit_value_tab;
  }
  else {
    if (0x3e < param_3) {
      return 0;
    }
    puVar9 = __gmp_digit_value_tab + 0xd0;
  }
  bVar5 = param_4 != 0x2d;
  if (!bVar5) {
    param_5 = param_5 + 1;
    param_4 = _IO_getc(param_2);
  }
  if (param_4 == 0xffffffff) {
    return 0;
  }
  if (param_3 == 0) {
    if (9 < (byte)puVar9[(int)param_4]) {
      return 0;
    }
    if (param_4 != 0x30) {
      param_3 = 10;
      goto LAB_001176b0;
    }
    param_4 = _IO_getc(param_2);
    if ((param_4 & 0xffffffdf) == 0x58) {
      param_5 = param_5 + 2;
      param_4 = _IO_getc(param_2);
      param_3 = 0x10;
    }
    else if ((param_4 & 0xffffffdf) == 0x42) {
      param_5 = param_5 + 2;
      param_4 = _IO_getc(param_2);
      param_3 = 2;
    }
    else {
      param_5 = param_5 + 1;
      param_3 = 8;
    }
  }
  else if (param_3 <= (int)(uint)(byte)puVar9[(int)param_4]) {
    return 0;
  }
  while (param_4 == 0x30) {
    param_5 = param_5 + 1;
    param_4 = _IO_getc(param_2);
  }
LAB_001176b0:
  lVar7 = (*(code *)__gmp_allocate_func)(100);
  uVar10 = 100;
  uVar11 = 0;
  while ((param_4 != 0xffffffff && (bVar2 = puVar9[(int)param_4], (int)(uint)bVar2 < param_3))) {
    uVar8 = uVar10;
    if (uVar10 <= uVar11) {
      uVar8 = uVar10 * 3 >> 1;
      lVar7 = (*(code *)__gmp_reallocate_func)(lVar7,uVar10,uVar8);
    }
    *(byte *)(lVar7 + uVar11) = bVar2;
    param_4 = _IO_getc(param_2);
    uVar10 = uVar8;
    uVar11 = uVar11 + 1;
  }
  ungetc(param_4,param_2);
  if (uVar11 == 0) {
    param_1[1] = 0;
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulong *)(__gmpn_bases + (long)param_3 * 0x28 + 0x10);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar11;
    if ((long)*param_1 < (long)((SUB168(auVar3 * auVar4,8) >> 3 & 0x3ffffffffffffff) + 2)) {
      __gmpz_realloc(param_1);
    }
    iVar6 = __gmpn_set_str(*(undefined8 *)(param_1 + 2),lVar7,uVar11,param_3);
    iVar1 = -iVar6;
    if (bVar5) {
      iVar1 = iVar6;
    }
    param_1[1] = iVar1;
  }
  (*(code *)__gmp_free_func)(lVar7,uVar10);
  return uVar11 + param_5 + -1;
}

