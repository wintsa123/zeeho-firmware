// 功能：功能未能确认；可见对 ERR_put_error、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: FUN_00136108
// address: 0x136108
// body: available
// range: 0x136108-0x13637f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00136108(undefined8 param_1,long *param_2,long *param_3,long *param_4,int param_5,
                int param_6)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  void *__src;
  undefined8 uVar11;
  ulong __n;
  char local_8;
  char acStack_7 [7];
  
  uVar8 = param_2[1];
  if (uVar8 == 0) {
    if (param_6 == 0) {
      iVar10 = 0x14bf;
      iVar3 = 0xb7;
LAB_00136168:
      ERR_put_error(0x14,0x207,iVar3,"ssl/ssl_lib.c",iVar10);
      return param_6;
    }
    uVar11 = 0x14bd;
    uVar9 = 0xb7;
    uVar7 = 0x2f;
LAB_00136150:
    FUN_0014345c(param_1,uVar7,0x207,uVar9,"ssl/ssl_lib.c",uVar11);
    return 0;
  }
  __n = (ulong)(int)((param_5 != 0) + 2);
  uVar2 = 0;
  if (__n != 0) {
    uVar2 = uVar8 / __n;
  }
  if (uVar8 != uVar2 * __n) {
    if (param_6 == 0) {
      iVar10 = 0x14c9;
      iVar3 = 0x97;
      goto LAB_00136168;
    }
    uVar11 = 0x14c6;
    uVar9 = 0x97;
    uVar7 = 0x32;
    goto LAB_00136150;
  }
  lVar4 = OPENSSL_sk_new_null();
  lVar5 = OPENSSL_sk_new_null();
  if (lVar4 == 0 || lVar5 == 0) {
    if (param_6 != 0) {
      uVar7 = 0x14d2;
      goto LAB_001362a4;
    }
    iVar3 = 0x14d4;
  }
  else {
    pcVar1 = &local_8;
    if (param_5 != 0) {
      pcVar1 = acStack_7;
    }
    do {
      uVar8 = param_2[1];
      if (uVar8 < __n) {
        if (uVar8 == 0) {
          if (param_3 == (long *)0x0) {
            OPENSSL_sk_free(lVar4);
          }
          else {
            *param_3 = lVar4;
          }
          if (param_4 == (long *)0x0) {
            OPENSSL_sk_free(lVar5);
          }
          else {
            *param_4 = lVar5;
          }
          return 1;
        }
        if (param_6 != 0) {
          uVar7 = 0x14f2;
          uVar11 = 0x10f;
          uVar9 = 0x32;
          goto LAB_001362b4;
        }
        iVar3 = 0x14f4;
        iVar10 = 0x10f;
        goto LAB_001362dc;
      }
      __src = (void *)*param_2;
      memcpy(&local_8,__src,__n);
      *param_2 = (long)__src + __n;
      param_2[1] = uVar8 - __n;
    } while ((((param_5 != 0) && (local_8 != '\0')) ||
             (piVar6 = (int *)FUN_0012ea6c(param_1,pcVar1,1), piVar6 == (int *)0x0)) ||
            (((*piVar6 == 0 || (iVar3 = OPENSSL_sk_push(lVar4,piVar6), iVar3 != 0)) &&
             ((*piVar6 != 0 || (iVar3 = OPENSSL_sk_push(lVar5,piVar6), iVar3 != 0))))));
    if (param_6 != 0) {
      uVar7 = 0x14e8;
LAB_001362a4:
      uVar11 = 0x41;
      uVar9 = 0x50;
LAB_001362b4:
      FUN_0014345c(param_1,uVar9,0x207,uVar11,"ssl/ssl_lib.c",uVar7);
      goto LAB_001362bc;
    }
    iVar3 = 0x14ea;
  }
  iVar10 = 0x41;
LAB_001362dc:
  ERR_put_error(0x14,0x207,iVar10,"ssl/ssl_lib.c",iVar3);
LAB_001362bc:
  OPENSSL_sk_free(lVar4);
  OPENSSL_sk_free(lVar5);
  return 0;
}

