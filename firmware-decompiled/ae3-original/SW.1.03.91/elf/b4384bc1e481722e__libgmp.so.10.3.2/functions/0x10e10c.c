// 功能：功能未能确认；可见对 _IO_getc、__ctype_b_loc 的调用。
// rea decompile_all
// name: __gmpf_inp_str
// address: 0x10e10c
// body: available
// range: 0x10e10c-0x10e29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __gmpf_inp_str(undefined8 param_1,_IO_FILE *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  ushort **ppuVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_2 == (_IO_FILE *)0x0) {
    param_2 = _stdin;
  }
  else {
  }
  lVar2 = (*(code *)__gmp_allocate_func)(100);
  lVar4 = 0;
  while( true ) {
    iVar1 = _IO_getc(param_2);
    ppuVar3 = __ctype_b_loc();
    if (((*ppuVar3)[iVar1] >> 0xd & 1) == 0) break;
    lVar4 = lVar4 + 1;
  }
  uVar6 = 0;
  uVar5 = 100;
  while ((iVar1 != -1 && (((*ppuVar3)[iVar1] >> 0xd & 1) == 0))) {
    *(char *)(lVar2 + uVar6) = (char)iVar1;
    uVar6 = uVar6 + 1;
    iVar1 = _IO_getc(param_2);
    uVar7 = uVar5;
    if (uVar5 <= uVar6) {
      uVar7 = uVar5 * 3 >> 1;
      lVar2 = (*(code *)__gmp_reallocate_func)(lVar2,uVar5,uVar7);
    }
    uVar5 = uVar7;
  }
  ungetc(iVar1,param_2);
  uVar7 = uVar5;
  if (uVar5 <= uVar6) {
    uVar7 = uVar5 * 3 >> 1;
    lVar2 = (*(code *)__gmp_reallocate_func)(lVar2,uVar5,uVar7);
  }
  *(undefined1 *)(lVar2 + uVar6) = 0;
  iVar1 = __gmpf_set_str(param_1,lVar2,param_3);
  (*(code *)__gmp_free_func)(lVar2,uVar7);
  if (iVar1 == -1) {
    lVar4 = 0;
  }
  else {
    lVar4 = lVar4 + uVar6;
  }
  return lVar4;
}

