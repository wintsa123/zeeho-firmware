// 功能：功能未能确认；可见对 strlen、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_0023a6d0
// address: 0x23a6d0
// body: available
// range: 0x23a6d0-0x23a87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023a6d0(BIO *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int len;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  void *pvVar9;
  int iVar10;
  
  iVar10 = 0;
  sVar3 = strlen(param_2);
  if (0 < (int)sVar3) {
    iVar10 = 0;
    pvVar9 = param_1->ptr;
    if ((pvVar9 == (void *)0x0) || (uVar8 = sVar3 & 0xffffffff, param_1->next_bio == (bio_st *)0x0))
    {
      return 0;
    }
    BIO_clear_flags(param_1,0xf);
    iVar4 = *(int *)((long)pvVar9 + 4);
    while( true ) {
      len = *(int *)((long)pvVar9 + 0x20);
      iVar2 = *(int *)((long)pvVar9 + 0x24);
      iVar7 = len + iVar2;
      iVar1 = iVar4 - iVar7;
      iVar6 = (int)uVar8;
      if (iVar6 <= iVar1) break;
      if (len != 0) {
        lVar5 = *(long *)((long)pvVar9 + 0x18);
        if (0 < iVar1) {
          memcpy((void *)(lVar5 + iVar7),param_2,(long)iVar1);
          iVar2 = *(int *)((long)pvVar9 + 0x24);
          param_2 = param_2 + iVar1;
          uVar8 = (ulong)(uint)(iVar6 - iVar1);
          len = iVar1 + *(int *)((long)pvVar9 + 0x20);
          iVar10 = iVar10 + iVar1;
          lVar5 = *(long *)((long)pvVar9 + 0x18);
          *(int *)((long)pvVar9 + 0x20) = len;
        }
        while( true ) {
          iVar2 = BIO_write(param_1->next_bio,(void *)(lVar5 + iVar2),len);
          if (iVar2 < 1) goto LAB_0023a798;
          len = *(int *)((long)pvVar9 + 0x20) - iVar2;
          iVar2 = iVar2 + *(int *)((long)pvVar9 + 0x24);
          *(int *)((long)pvVar9 + 0x20) = len;
          *(int *)((long)pvVar9 + 0x24) = iVar2;
          if (len == 0) break;
          lVar5 = *(long *)((long)pvVar9 + 0x18);
        }
        iVar4 = *(int *)((long)pvVar9 + 4);
      }
      *(undefined4 *)((long)pvVar9 + 0x24) = 0;
      while (iVar7 = (int)uVar8, iVar4 <= iVar7) {
        iVar2 = BIO_write(param_1->next_bio,param_2,iVar7);
        if (iVar2 < 1) {
LAB_0023a798:
          BIO_copy_next_retry(param_1);
          if (iVar2 != 0 && iVar10 == 0) {
            iVar10 = iVar2;
          }
          return iVar10;
        }
        iVar10 = iVar10 + iVar2;
        param_2 = param_2 + iVar2;
        uVar8 = (ulong)(uint)(iVar7 - iVar2);
        if (iVar7 - iVar2 == 0) {
          return iVar10;
        }
        iVar4 = *(int *)((long)pvVar9 + 4);
      }
    }
    iVar10 = iVar10 + iVar6;
    memcpy((void *)(*(long *)((long)pvVar9 + 0x18) + (long)iVar7),param_2,(long)iVar6);
    *(int *)((long)pvVar9 + 0x20) = *(int *)((long)pvVar9 + 0x20) + iVar6;
  }
  return iVar10;
}

