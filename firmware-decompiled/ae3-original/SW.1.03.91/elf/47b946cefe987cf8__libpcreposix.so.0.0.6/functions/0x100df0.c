// 功能：功能未能确认；可见对 strlen、pcre_exec 的调用。
// rea decompile_all
// name: regexec
// address: 0x100df0
// body: available
// range: 0x100df0-0x101027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da8383d9d9492423d9e6c3c0b6351e01b4d749c55d6912364e726d41fa43ea5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int regexec(regex_t *__preg,char *__string,size_t __nmatch,regmatch_t *__pmatch,int __eflags)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *__ptr;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  regoff_t *prVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uchar *puVar12;
  undefined1 auStack_78 [120];
  
  puVar12 = __preg->buffer;
  uVar1 = *(uint *)(puVar12 + 8);
  uVar7 = 0;
  if ((__eflags & 4U) != 0) {
    uVar7 = 0x80;
  }
  if (((uint)__eflags >> 3 & 1) != 0) {
    uVar7 = uVar7 | 0x100;
  }
  if (((uint)__eflags >> 8 & 1) != 0) {
    uVar7 = uVar7 | 0x400;
  }
  __preg->used = 0xffffffffffffffff;
  if (__pmatch == (regmatch_t *)0x0 || (uVar1 >> 0xc & 1) != 0) {
    bVar2 = false;
    __ptr = (undefined1 *)0x0;
    __nmatch = 0;
  }
  else if (__nmatch == 0) {
    bVar2 = false;
    __ptr = (undefined1 *)0x0;
  }
  else if (__nmatch < 0xb) {
    bVar2 = false;
    __ptr = auStack_78;
  }
  else {
    if (0xaaaaaaa < __nmatch) {
      return 0xe;
    }
    __ptr = malloc(__nmatch * 0xc);
    if (__ptr == (undefined1 *)0x0) {
      return 0xe;
    }
    bVar2 = true;
  }
  uVar11 = __eflags & 0x80;
  if (((uint)__eflags >> 7 & 1) == 0) {
    sVar4 = strlen(__string);
    iVar3 = (int)sVar4;
  }
  else {
    if (__pmatch == (regmatch_t *)0x0) {
      return 0x10;
    }
    uVar11 = __pmatch->rm_so;
    iVar3 = __pmatch->rm_eo;
  }
  iVar9 = (int)__nmatch;
  iVar3 = pcre_exec(puVar12,0,__string + (int)uVar11,iVar3 - uVar11,0,uVar7,__ptr,iVar9 * 3);
  if ((iVar3 == 0) || (iVar9 = iVar3, -1 < iVar3)) {
    if ((uVar1 & 0x1000) == 0) {
      uVar6 = 0;
      lVar5 = 0;
      while (uVar10 = (ulong)iVar9, uVar6 < uVar10) {
        uVar6 = uVar6 + 1;
        iVar3 = *(int *)(__ptr + lVar5) + uVar11;
        if (*(int *)(__ptr + lVar5) < 0) {
          iVar3 = -1;
        }
        *(int *)((long)&__pmatch->rm_so + lVar5) = iVar3;
        iVar3 = *(int *)(__ptr + lVar5 + 4) + uVar11;
        if (*(int *)(__ptr + lVar5 + 4) < 0) {
          iVar3 = -1;
        }
        *(int *)((long)&__pmatch->rm_eo + lVar5) = iVar3;
        lVar5 = lVar5 + 8;
      }
      if (bVar2) {
        free(__ptr);
      }
      prVar8 = &__pmatch[iVar9].rm_eo;
      for (; uVar10 < __nmatch; uVar10 = uVar10 + 1) {
        ((regmatch_t *)(prVar8 + -1))->rm_so = -1;
        *prVar8 = -1;
        prVar8 = prVar8 + 2;
      }
    }
    return 0;
  }
  if (bVar2) {
    free(__ptr);
  }
  if (iVar3 == -8) {
    return 0xe;
  }
  if (iVar3 < -7) {
    if ((iVar3 == -0x1c) || ((-0x1d < iVar3 && (iVar3 + 0xbU < 2)))) {
      return 0x10;
    }
  }
  else if (iVar3 < -1) {
    if (-5 < iVar3) {
      return 0x10;
    }
    if (iVar3 == -6) {
      return 0xe;
    }
  }
  else if (iVar3 == -1) {
    return 0x11;
  }
  return 1;
}

