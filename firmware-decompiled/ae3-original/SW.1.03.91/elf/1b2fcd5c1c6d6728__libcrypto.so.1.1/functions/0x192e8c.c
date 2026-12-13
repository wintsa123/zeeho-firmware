// 功能：功能未能确认；可见对 BIO_clear_flags、memcpy 的调用。
// rea decompile_all
// name: FUN_00192e8c
// address: 0x192e8c
// body: available
// range: 0x192e8c-0x1930af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00192e8c(BIO *param_1,char *param_2,int param_3)

{
  void *__dest;
  int iVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  size_t __n;
  bio_st *pbVar6;
  int iVar7;
  size_t __n_00;
  char *pcVar8;
  char *pcVar9;
  
  if (((param_2 == (char *)0x0 || param_3 < 1) ||
      (pbVar6 = param_1->next_bio, pbVar6 == (bio_st *)0x0)) || (param_1->prev_bio == (bio_st *)0x0)
     ) {
    return 0;
  }
  iVar7 = 0;
  BIO_clear_flags(param_1,0xf);
LAB_00192edc:
  pcVar8 = param_2;
  do {
    if (param_2 + param_3 <= pcVar8) {
      bVar4 = false;
      goto LAB_00192efc;
    }
    pcVar9 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar2 != '\n');
  bVar4 = true;
LAB_00192efc:
  do {
    __n_00 = (long)pcVar8 - (long)param_2;
    iVar1 = *(int *)((long)&pbVar6->callback + 4);
    iVar5 = (int)__n_00;
    if ((!bVar4) && ((long)__n_00 <= (long)(*(int *)&pbVar6->callback - iVar1))) goto LAB_00192f24;
    if (iVar1 < 1) break;
    if (0 < (long)__n_00) {
      iVar3 = *(int *)&pbVar6->callback - iVar1;
      __n = (size_t)iVar3;
      __dest = (void *)((long)&pbVar6->method->type + (long)iVar1);
      if ((long)__n < (long)__n_00) {
        memcpy(__dest,param_2,__n);
        param_3 = param_3 - iVar3;
        iVar7 = iVar7 + iVar3;
        *(int *)((long)&pbVar6->callback + 4) = *(int *)((long)&pbVar6->callback + 4) + iVar3;
        param_2 = param_2 + __n;
      }
      else {
        memcpy(__dest,param_2,__n_00);
        param_3 = param_3 - iVar5;
        iVar7 = iVar7 + iVar5;
        *(int *)((long)&pbVar6->callback + 4) = *(int *)((long)&pbVar6->callback + 4) + iVar5;
        param_2 = pcVar8;
      }
    }
    iVar5 = BIO_write(param_1->prev_bio,pbVar6->method,*(int *)((long)&pbVar6->callback + 4));
    if (iVar5 < 1) {
      *(int *)((long)&pbVar6->callback + 4) = iVar1;
      goto LAB_0019300c;
    }
    iVar1 = *(int *)((long)&pbVar6->callback + 4);
    if (iVar5 < iVar1) {
      memmove(pbVar6->method,(void *)((long)&pbVar6->method->type + (long)iVar5),
              (long)(iVar1 - iVar5));
    }
    *(int *)((long)&pbVar6->callback + 4) = *(int *)((long)&pbVar6->callback + 4) - iVar5;
  } while( true );
  if (!bVar4) {
LAB_00192f24:
    if ((long)__n_00 <= (long)*(int *)&pbVar6->callback) goto LAB_00192f60;
  }
  if (0 < (long)__n_00) {
    iVar5 = BIO_write(param_1->prev_bio,param_2,iVar5);
    if (iVar5 < 1) {
LAB_0019300c:
      BIO_copy_next_retry(param_1);
      if (iVar5 == 0) {
        return iVar7;
      }
      if (iVar7 < 1) {
        iVar7 = iVar5;
      }
      return iVar7;
    }
    iVar7 = iVar7 + iVar5;
    param_2 = param_2 + iVar5;
    param_3 = param_3 - iVar5;
  }
LAB_00192f60:
  if (!(bool)(0 < param_3 & bVar4)) {
    if (param_3 < 1) {
      return iVar7;
    }
    memcpy((void *)((long)&pbVar6->method->type + (long)*(int *)((long)&pbVar6->callback + 4)),
           param_2,(long)param_3);
    *(int *)((long)&pbVar6->callback + 4) = *(int *)((long)&pbVar6->callback + 4) + param_3;
    return iVar7 + param_3;
  }
  goto LAB_00192edc;
}

