// 功能：功能未能确认；可见对 BIO_clear_flags、memcpy 的调用。
// rea decompile_all
// name: FUN_0023a554
// address: 0x23a554
// body: available
// range: 0x23a554-0x23a557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023a554(BIO *param_1,void *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  BIO *b;
  int *piVar4;
  void *data;
  int iVar5;
  
  if (param_2 == (void *)0x0) {
    return 0;
  }
  piVar4 = param_1->ptr;
  if ((piVar4 == (int *)0x0) || (param_1->next_bio == (bio_st *)0x0)) {
    return 0;
  }
  BIO_clear_flags(param_1,0xf);
  iVar5 = 0;
  iVar3 = piVar4[4];
  while( true ) {
    iVar2 = param_3;
    if (iVar3 < param_3) {
      iVar2 = iVar3;
    }
    data = param_2;
    if (iVar3 != 0) {
      iVar5 = iVar5 + iVar2;
      data = (void *)((long)param_2 + (long)iVar2);
      memcpy(param_2,(void *)(*(long *)(piVar4 + 2) + (long)piVar4[5]),(long)iVar2);
      piVar4[4] = piVar4[4] - iVar2;
      piVar4[5] = piVar4[5] + iVar2;
      bVar1 = param_3 <= iVar3;
      param_3 = param_3 - iVar2;
      if (bVar1) {
        return iVar5;
      }
    }
    b = param_1->next_bio;
    if (*piVar4 < param_3) goto LAB_0023a648;
    iVar3 = BIO_read(b,*(void **)(piVar4 + 2),*piVar4);
    if (iVar3 < 1) break;
    piVar4[4] = iVar3;
    piVar4[5] = 0;
    param_2 = data;
  }
LAB_0023a664:
  BIO_copy_next_retry(param_1);
  if (0 < iVar5 || iVar3 == 0) {
    iVar3 = iVar5;
  }
  return iVar3;
LAB_0023a648:
  while (iVar3 = BIO_read(b,data,param_3), 0 < iVar3) {
    iVar5 = iVar5 + iVar3;
    if (param_3 == iVar3) {
      return iVar5;
    }
    b = param_1->next_bio;
    data = (void *)((long)data + (long)iVar3);
    param_3 = param_3 - iVar3;
  }
  goto LAB_0023a664;
}

