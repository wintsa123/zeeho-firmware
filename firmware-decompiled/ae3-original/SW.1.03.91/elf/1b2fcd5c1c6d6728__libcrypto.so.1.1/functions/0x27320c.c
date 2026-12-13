// 功能：功能未能确认；可见对 ERR_put_error、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0027320c
// address: 0x27320c
// body: available
// range: 0x27320c-0x2733e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0027320c(long *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  size_t sVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *__s;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar2 = 0xa0;
    iVar3 = 0x71;
LAB_0027324c:
    ERR_put_error(0xb,100,iVar3,"crypto/x509/by_dir.c",iVar2);
LAB_00273258:
    uVar9 = 0;
  }
  else {
    pcVar8 = param_2;
    do {
      if (*pcVar8 == ':' || *pcVar8 == '\0') {
        __n = (long)pcVar8 - (long)param_2;
        if (__n != 0) {
          for (iVar3 = 0; iVar2 = OPENSSL_sk_num(*param_1), iVar3 < iVar2; iVar3 = iVar3 + 1) {
            puVar4 = (undefined8 *)OPENSSL_sk_value(*param_1,iVar3);
            __s = (char *)*puVar4;
            sVar5 = strlen(__s);
            if ((__n == sVar5) && (iVar2 = strncmp(__s,param_2,__n), iVar2 == 0)) break;
          }
          iVar2 = OPENSSL_sk_num(*param_1);
          if (iVar2 <= iVar3) {
            if (*param_1 == 0) {
              lVar6 = OPENSSL_sk_new_null();
              *param_1 = lVar6;
              if (lVar6 != 0) goto LAB_00273348;
              iVar2 = 0xb9;
            }
            else {
LAB_00273348:
              plVar7 = CRYPTO_malloc(0x18,"crypto/x509/by_dir.c",0xbd);
              if (plVar7 != (long *)0x0) {
                *(undefined4 *)(plVar7 + 1) = param_3;
                lVar6 = OPENSSL_sk_new(&LAB_00272c80);
                plVar7[2] = lVar6;
                lVar6 = CRYPTO_strndup(param_2,__n,"crypto/x509/by_dir.c",0xc4);
                *plVar7 = lVar6;
                if ((lVar6 != 0) && (plVar7[2] != 0)) {
                  iVar3 = OPENSSL_sk_push(*param_1,plVar7);
                  if (iVar3 == 0) {
                    FUN_002730ac(plVar7);
                    ERR_put_error(0xb,100,0x41,"crypto/x509/by_dir.c",0xcb);
                    return 0;
                  }
                  goto LAB_00273308;
                }
                FUN_002730ac(plVar7);
                goto LAB_00273258;
              }
              iVar2 = 0xbf;
            }
            iVar3 = 0x41;
            goto LAB_0027324c;
          }
        }
LAB_00273308:
        param_2 = pcVar8 + 1;
      }
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar9 = 1;
  }
  return uVar9;
}

