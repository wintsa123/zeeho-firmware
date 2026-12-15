// 功能：功能未能确认；可见对 BIO_clear_flags、BIO_read 的调用。
// rea decompile_all
// name: FUN_0023a3ec
// address: 0x23a3ec
// body: available
// range: 0x23a3ec-0x23a553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023a3ec(BIO *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *data;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  param_3 = param_3 + -1;
  iVar8 = 0;
  piVar7 = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  iVar3 = piVar7[4];
  do {
    while (data = *(void **)(piVar7 + 2), iVar3 < 1) {
      iVar3 = BIO_read(param_1->next_bio,data,*piVar7);
      if (iVar3 < 1) {
        BIO_copy_next_retry(param_1);
        *param_2 = 0;
        if (iVar3 != 0 && iVar8 < 1) {
          iVar8 = iVar3;
        }
        return iVar8;
      }
      piVar7[4] = iVar3;
      piVar7[5] = 0;
    }
    iVar2 = piVar7[5];
    if (param_3 < 1) {
      iVar6 = 0;
      puVar5 = param_2;
    }
    else {
      *param_2 = *(undefined1 *)((long)data + (long)iVar2);
      puVar5 = param_2 + 1;
      if (*(char *)((long)data + (long)iVar2) == '\n') {
        iVar6 = 1;
LAB_0023a4fc:
        iVar8 = iVar8 + iVar6;
        piVar7[4] = piVar7[4] - iVar6;
        piVar7[5] = piVar7[5] + iVar6;
        break;
      }
      lVar4 = 1;
      while( true ) {
        iVar3 = piVar7[4];
        iVar6 = (int)lVar4;
        iVar1 = iVar3;
        if (param_3 < iVar3) {
          iVar1 = param_3;
        }
        if (iVar1 <= iVar6) break;
        puVar5 = puVar5 + 1;
        param_2[lVar4] = *(undefined1 *)((long)data + lVar4 + iVar2);
        lVar4 = lVar4 + 1;
        if (*(char *)((long)data + lVar4 + iVar2 + -1) == '\n') {
          iVar6 = iVar6 + 1;
          goto LAB_0023a4fc;
        }
      }
      iVar8 = iVar8 + iVar6;
      param_3 = param_3 - iVar6;
      iVar2 = piVar7[5];
    }
    iVar3 = iVar3 - iVar6;
    piVar7[4] = iVar3;
    piVar7[5] = iVar2 + iVar6;
    param_2 = puVar5;
  } while (param_3 != 0);
  *puVar5 = 0;
  return iVar8;
}

