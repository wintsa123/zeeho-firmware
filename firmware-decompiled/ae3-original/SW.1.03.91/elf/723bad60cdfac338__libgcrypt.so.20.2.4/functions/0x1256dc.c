// 功能：功能未能确认；可见对 memcpy、gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_001256dc
// address: 0x1256dc
// body: available
// range: 0x1256dc-0x125927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x125790 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001256dc(undefined8 *param_1,int param_2,void *param_3,size_t param_4,void *param_5,
                size_t param_6)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  char *pcVar5;
  ulong uVar6;
  void *__src;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  size_t __n;
  ulong local_8;
  
  local_8 = (ulong)(param_2 + 7U >> 3);
  if ((local_8 < param_4 + 7) || (local_8 == 0)) {
    iVar2 = 0x42;
  }
  else {
    puVar4 = (undefined2 *)FUN_0010efb8(local_8);
    if (puVar4 != (undefined2 *)0x0) {
      *puVar4 = 0x200;
      iVar2 = ((int)local_8 + -3) - (int)param_4;
      if (iVar2 < 1) {
        pcVar5 = "i > 0";
        uVar9 = 0x5f;
      }
      else {
        __n = (size_t)iVar2;
        if (param_5 == (void *)0x0) {
          __src = (void *)FUN_0015e4f4(__n,1);
          while( true ) {
            lVar8 = 0;
            iVar3 = 0;
            do {
              pcVar5 = (char *)((long)__src + lVar8);
              lVar8 = lVar8 + 1;
              if (*pcVar5 == '\0') {
                iVar3 = iVar3 + 1;
              }
            } while ((int)lVar8 < iVar2);
            if (iVar3 == 0) break;
            iVar3 = (iVar3 >> 7) + 3 + iVar3;
            lVar8 = FUN_0015e4f4((long)iVar3,1);
            iVar7 = 0;
            while (iVar3 != 0 && iVar7 < iVar2) {
              lVar10 = (long)iVar7;
              if (*(char *)((long)__src + lVar10) == '\0') {
                iVar3 = iVar3 + -1;
                *(undefined1 *)((long)__src + lVar10) = *(undefined1 *)(lVar8 + iVar3);
              }
              if (*(char *)((long)__src + lVar10) != '\0') {
                iVar7 = iVar7 + 1;
              }
            }
            FUN_0010f0e4();
          }
          memcpy(puVar4 + 1,__src,__n);
          FUN_0010f0e4(__src);
        }
        else {
          if (__n != param_6) {
LAB_001257a4:
            FUN_0010f0e4(puVar4);
            return 0x2d;
          }
          uVar6 = 0;
          do {
            uVar1 = uVar6 + 1;
            if (*(char *)((long)param_5 + uVar6) == '\0') goto LAB_001257a4;
            uVar6 = uVar1;
          } while (uVar1 < __n);
          memcpy(puVar4 + 1,param_5,__n);
        }
        *(undefined1 *)((long)puVar4 + __n + 2) = 0;
        memcpy((void *)((long)puVar4 + __n + 3),param_3,param_4);
        if (local_8 == param_4 + __n + 3) {
          iVar2 = FUN_00165974(param_1,5,puVar4,local_8,&local_8);
          if ((iVar2 == 0) && (iVar3 = FUN_0010fc48(1), iVar3 != 0)) {
            FUN_0010e1fc("PKCS#1 block type 2 encoded data",*param_1);
          }
          FUN_0010f0e4(puVar4);
          return iVar2;
        }
        pcVar5 = "n == nframe";
        uVar9 = 0x99;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0010dd34(pcVar5,"rsa-common.c",uVar9,"_gcry_rsa_pkcs1_encode_for_enc");
    }
    iVar2 = gpg_err_code_from_syserror();
  }
  return iVar2;
}

