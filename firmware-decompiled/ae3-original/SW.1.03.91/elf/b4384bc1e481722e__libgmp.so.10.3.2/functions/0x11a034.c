// 功能：功能未能确认；可见对 fputc、SUB168 的调用。
// rea decompile_all
// name: __gmpz_out_str
// address: 0x11a034
// body: available
// range: 0x11a034-0x11a233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __gmpz_out_str(FILE *param_1,uint param_2,long param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 *puVar4;
  int iVar5;
  size_t sVar6;
  undefined1 *__ptr;
  ulong uVar7;
  long lVar8;
  size_t sVar9;
  char *pcVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined1 auStack_e0 [128];
  long local_8;
  
  puVar4 = auStack_e0 + 0x80;
  uVar11 = (ulong)*(int *)(param_3 + 4);
  if (param_1 == (FILE *)0x0) {
    param_1 = _stdout;
  }
  else {
  }
  if ((int)param_2 < 0) {
    if (param_2 != 0xffffffff) {
      if ((int)param_2 < -0x24) {
        return 0;
      }
      pcVar10 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      param_2 = -param_2;
      goto LAB_0011a08c;
    }
    pcVar10 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  }
  else {
    if (1 < (int)param_2) {
      if ((int)param_2 < 0x25) {
        pcVar10 = "0123456789abcdefghijklmnopqrstuvwxyz";
      }
      else {
        if (0x3e < (int)param_2) {
          return 0;
        }
        pcVar10 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
      }
      goto LAB_0011a08c;
    }
    pcVar10 = "0123456789abcdefghijklmnopqrstuvwxyz";
  }
  param_2 = 10;
LAB_0011a08c:
  bVar1 = (long)uVar11 < 0;
  if (bVar1) {
    uVar11 = -uVar11;
    fputc(0x2d,param_1);
  }
  local_8 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulong *)(__gmpn_bases + (long)(int)param_2 * 0x28 + 8);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar11 << 6;
  lVar8 = SUB168(auVar2 * auVar3,8);
  if (lVar8 + 3U < 0x7f01) {
    lVar8 = -(lVar8 + 0x21U & 0xfffffffffffffff0);
    puVar4 = auStack_e0 + lVar8 + 0x80;
    __ptr = auStack_e0 + lVar8 + 0x80;
  }
  else {
    __ptr = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  if ((param_2 - 1 & param_2) == 0) {
    puVar12 = *(undefined1 **)(param_3 + 8);
  }
  else {
    uVar7 = (uVar11 | 1) * 8;
    if (uVar7 < 0x7f01) {
      puVar12 = puVar4 + -(uVar7 + 0x1e & 0xfffffffffffffff0);
    }
    else {
      puVar12 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    __gmpn_copyi(puVar12,*(undefined8 *)(param_3 + 8),uVar11);
  }
  sVar6 = __gmpn_get_str(__ptr,param_2,puVar12,uVar11);
  for (sVar9 = 0; sVar9 != sVar6; sVar9 = sVar9 + 1) {
    __ptr[sVar9] = pcVar10[(byte)__ptr[sVar9]];
  }
  __ptr[sVar9] = 0;
  sVar9 = fwrite(__ptr,1,sVar9,param_1);
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  iVar5 = ferror(param_1);
  if (iVar5 == 0) {
    return bVar1 + sVar9;
  }
  return 0;
}

