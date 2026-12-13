// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001fb6c0
// address: 0x1fb6c0
// body: available
// range: 0x1fb6c0-0x1fb893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001fb6c0(long *param_1,undefined8 *param_2)

{
  int num;
  long *plVar1;
  void *__s;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  plVar1 = (long *)*param_1;
  if (plVar1 == (long *)0x0) {
    num = 4;
    lVar9 = 1;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    do {
      if ((int)plVar1[1] != 0) {
        if (iVar8 < *(int *)(*plVar1 + 0x50)) {
          iVar8 = *(int *)(*plVar1 + 0x50);
        }
      }
      plVar1 = (long *)plVar1[2];
    } while (plVar1 != (long *)0x0);
    lVar9 = (long)(iVar8 + 1);
    num = (iVar8 + 1) * 4;
  }
  __s = CRYPTO_malloc(num,"ssl_ciph.c",0x463);
  if (__s == (void *)0x0) {
    ERR_put_error(0x14,0xe7,0x41,"ssl_ciph.c",0x465);
    return 0;
  }
  memset(__s,0,lVar9 << 2);
  for (plVar1 = (long *)*param_1; plVar1 != (long *)0x0; plVar1 = (long *)plVar1[2]) {
    while ((int)plVar1[1] != 0) {
      lVar9 = *plVar1;
      plVar1 = (long *)plVar1[2];
      *(int *)((long)__s + (long)*(int *)(lVar9 + 0x50) * 4) =
           *(int *)((long)__s + (long)*(int *)(lVar9 + 0x50) * 4) + 1;
      if (plVar1 == (long *)0x0) goto LAB_001fb76c;
    }
  }
LAB_001fb76c:
  lVar9 = (long)iVar8;
  do {
    while (0 < *(int *)((long)__s + lVar9 * 4)) {
      plVar1 = (long *)*param_1;
      plVar5 = (long *)*param_2;
      plVar3 = plVar1;
      plVar4 = (long *)0x0;
      plVar6 = plVar5;
      while (plVar2 = plVar3, plVar2 != (long *)0x0 && plVar5 != plVar4) {
        plVar3 = (long *)plVar2[2];
        if ((*(int *)(*plVar2 + 0x50) == (int)lVar9) && ((int)plVar2[1] != 0 && plVar2 != plVar6)) {
          lVar7 = plVar2[3];
          if (plVar2 == plVar1) {
            plVar1 = plVar3;
          }
          plVar4 = plVar3;
          if (lVar7 != 0) {
            *(long **)(lVar7 + 0x10) = plVar3;
            plVar4 = (long *)plVar2[2];
          }
          if (plVar4 != (long *)0x0) {
            plVar4[3] = lVar7;
          }
          plVar6[2] = (long)plVar2;
          plVar2[2] = 0;
          plVar2[3] = (long)plVar6;
          plVar6 = plVar2;
        }
        plVar4 = plVar2;
      }
      *param_1 = (long)plVar1;
      lVar9 = lVar9 + -1;
      *param_2 = plVar6;
      if ((int)lVar9 == -1) goto LAB_001fb834;
    }
    lVar9 = lVar9 + -1;
  } while ((int)lVar9 != -1);
LAB_001fb834:
  CRYPTO_free(__s);
  return 1;
}

