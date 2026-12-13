// 功能：功能未能确认；可见对 fread、__gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_inp_raw
// address: 0x1173cc
// body: available
// range: 0x1173cc-0x1175cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __gmpz_inp_raw(int *param_1,FILE *param_2)

{
  int iVar1;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t sVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  byte local_8;
  byte local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  if (param_2 == (FILE *)0x0) {
    param_2 = _stdin;
  }
  else {
  }
  sVar3 = fread(&local_8,4,1,param_2);
  if (sVar3 == 1) {
    uVar10 = (ulong)local_7 * 0x10000 + (ulong)local_8 * 0x1000000 +
             (ulong)CONCAT11(local_6,local_5);
    uVar2 = uVar10 - 0x100000000;
    if (uVar10 < 0x80000000) {
      uVar2 = uVar10;
    }
    sVar3 = -uVar2;
    if (-1 < (long)uVar2) {
      sVar3 = uVar2;
    }
    uVar10 = sVar3 * 8 + 0x3f >> 6;
    if (uVar10 != 0) {
      if ((long)*param_1 < (long)uVar10) {
        puVar5 = (undefined8 *)__gmpz_realloc(param_1,uVar10);
      }
      else {
        puVar5 = *(undefined8 **)(param_1 + 2);
      }
      *puVar5 = 0;
      sVar6 = fread((void *)((long)puVar5 + (uVar10 * 8 - sVar3)),sVar3,1,param_2);
      if (sVar6 != 1) goto LAB_00117414;
      lVar4 = 0;
      puVar7 = puVar5 + (uVar10 - 1);
      do {
        uVar9 = *puVar7;
        uVar8 = puVar5[lVar4];
        puVar5[lVar4] =
             ((uVar9 & 0xff000000) << 8 | uVar9 >> 8 & 0xff000000) +
             ((uVar9 & 0xff00) << 0x28 | (uVar9 & 0xff0000) << 0x18) +
             (uVar9 >> 0x38) + (uVar9 << 0x38) + (uVar9 >> 0x18 & 0xff0000 | uVar9 >> 0x28 & 0xff00)
        ;
        lVar4 = lVar4 + 1;
        *puVar7 = ((uVar8 & 0xff000000) << 8 | uVar8 >> 8 & 0xff000000) +
                  ((uVar8 & 0xff00) << 0x28 | (uVar8 & 0xff0000) << 0x18) +
                  (uVar8 >> 0x38) + (uVar8 << 0x38) +
                  (uVar8 >> 0x18 & 0xff0000 | uVar8 >> 0x28 & 0xff00);
        puVar7 = puVar7 + -1;
      } while ((long)(uVar10 + 1) >> 1 != lVar4);
      do {
        if (puVar5[uVar10 - 1] != 0) goto LAB_001175b4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    uVar10 = 0;
LAB_001175b4:
    lVar4 = sVar3 + 4;
    iVar1 = -(int)uVar10;
    if (-1 < (long)uVar2) {
      iVar1 = (int)uVar10;
    }
    param_1[1] = iVar1;
  }
  else {
LAB_00117414:
    lVar4 = 0;
  }
  return lVar4;
}

