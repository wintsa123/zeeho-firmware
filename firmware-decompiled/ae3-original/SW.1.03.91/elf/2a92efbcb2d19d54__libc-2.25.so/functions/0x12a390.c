// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: duplocale
// address: 0x12a390
// body: available
// range: 0x12a390-0x12a54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

__locale_t duplocale(__locale_t __dataset)

{
  undefined **ppuVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  __locale_t p_Var5;
  __locale_data *p_Var6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  char **ppcVar10;
  __locale_t __dest;
  
  if (__dataset == (__locale_t)&PTR_PTR_00246860) {
    return __dataset;
  }
  ppuVar1 = &PTR_PTR_002482b8;
  if (__dataset != (__locale_t)0xffffffffffffffff) {
    ppuVar1 = __dataset->__locales;
  }
  lVar8 = 0;
  ppcVar10 = ((__locale_t)ppuVar1)->__names;
  lVar9 = 0;
  do {
    if (lVar8 != 6) {
      if (*ppcVar10 != "C") {
        sVar4 = strlen(*ppcVar10);
        lVar9 = sVar4 + lVar9 + 1;
      }
      if ((int)lVar8 == 0xc) {
        p_Var5 = malloc(lVar9 + 0xe8);
        if (p_Var5 == (__locale_t)0x0) {
          return (__locale_t)0x0;
        }
        __dest = p_Var5 + 1;
        if (DAT_0024c038 != 0) {
          (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248768);
        }
        lVar9 = 0x80;
        lVar8 = 0;
        do {
          if (lVar8 != 6) {
            p_Var6 = ((__locale_t)ppuVar1)->__locales[lVar8];
            p_Var5->__locales[lVar8] = p_Var6;
            if (*(uint *)(p_Var6 + 0x30) < 0xfffffffe) {
              *(uint *)(p_Var6 + 0x30) = *(uint *)(p_Var6 + 0x30) + 1;
            }
            pcVar7 = *(char **)((long)((__locale_t)ppuVar1)->__locales + lVar9);
            if (pcVar7 == "C") {
              *(undefined1 **)((long)p_Var5->__locales + lVar9) = &LAB_0021aad0;
              iVar3 = DAT_0024c038;
            }
            else {
              *(__locale_t *)((long)p_Var5->__locales + lVar9) = __dest;
              pcVar7 = stpcpy((char *)__dest,pcVar7);
              __dest = (__locale_t)(pcVar7 + 1);
              iVar3 = DAT_0024c038;
            }
            DAT_0024c038 = iVar3;
            if ((int)lVar8 == 0xc) {
              piVar2 = ((__locale_t)ppuVar1)->__ctype_tolower;
              p_Var5->__ctype_b = ((__locale_t)ppuVar1)->__ctype_b;
              p_Var5->__ctype_tolower = piVar2;
              p_Var5->__ctype_toupper = ((__locale_t)ppuVar1)->__ctype_toupper;
              if (iVar3 == 0) {
                return p_Var5;
              }
              (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
              return p_Var5;
            }
          }
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + 8;
        } while( true );
      }
    }
    lVar8 = lVar8 + 1;
    ppcVar10 = ppcVar10 + 1;
  } while( true );
}

