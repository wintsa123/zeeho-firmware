// 功能：功能未能确认；可见对 ERR_put_error、sk_num 的调用。
// rea decompile_all
// name: FUN_002655b8
// address: 0x2655b8
// body: available
// range: 0x2655b8-0x26585f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002655b8(long *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  size_t sVar6;
  long *data;
  _STACK *p_Var7;
  int iVar8;
  ulong uVar9;
  char *__s2;
  char *pcVar10;
  
  if ((param_2 == (char *)0x0) || (cVar2 = *param_2, __s2 = param_2, cVar2 == '\0')) {
    ERR_put_error(0xb,100,0x71,"by_dir.c",0xcc);
    return 0;
  }
  do {
    pcVar1 = param_2 + 1;
    if (cVar2 == ':' || cVar2 == '\0') {
      uVar9 = (long)param_2 - (long)__s2;
      iVar4 = (int)uVar9;
      if (iVar4 != 0) {
        iVar8 = 0;
        iVar3 = sk_num((_STACK *)*param_1);
        if (0 < iVar3) {
          do {
            puVar5 = sk_value((_STACK *)*param_1,iVar8);
            pcVar10 = (char *)*puVar5;
            sVar6 = strlen(pcVar10);
            if ((sVar6 == (long)iVar4) &&
               (iVar3 = strncmp(pcVar10,__s2,uVar9 & 0xffffffff), iVar3 == 0)) break;
            iVar8 = iVar8 + 1;
            iVar3 = sk_num((_STACK *)*param_1);
          } while (iVar8 < iVar3);
        }
        iVar3 = sk_num((_STACK *)*param_1);
        if (iVar3 <= iVar8) {
          if (*param_1 == 0) {
            p_Var7 = sk_new_null();
            *param_1 = (long)p_Var7;
            if (p_Var7 == (_STACK *)0x0) {
              ERR_put_error(0xb,100,0x41,"by_dir.c",0xe5);
              return 0;
            }
          }
          data = CRYPTO_malloc(0x18,"by_dir.c",0xe9);
          if (data == (long *)0x0) {
            return 0;
          }
          *(undefined4 *)(data + 1) = param_3;
          p_Var7 = sk_new(FUN_00264e70);
          data[2] = (long)p_Var7;
          pcVar10 = CRYPTO_malloc(iVar4 + 1,"by_dir.c",0xee);
          *data = (long)pcVar10;
          if (pcVar10 != (char *)0x0) {
            if (data[2] != 0) {
              strncpy(pcVar10,__s2,uVar9 & 0xffffffff);
              *(undefined1 *)(*data + (long)iVar4) = 0;
              iVar4 = sk_push((_STACK *)*param_1,data);
              if (iVar4 == 0) {
                if ((void *)*data != (void *)0x0) {
                  CRYPTO_free((void *)*data);
                }
                if ((_STACK *)data[2] != (_STACK *)0x0) {
                  sk_pop_free((_STACK *)data[2],CRYPTO_free);
                }
                goto LAB_002657f8;
              }
              goto LAB_00265704;
            }
            CRYPTO_free(pcVar10);
          }
          if ((_STACK *)data[2] != (_STACK *)0x0) {
            sk_pop_free((_STACK *)data[2],CRYPTO_free);
          }
LAB_002657f8:
          CRYPTO_free(data);
          return 0;
        }
LAB_00265704:
        cVar2 = *param_2;
      }
      if (cVar2 == '\0') {
        return 1;
      }
      __s2 = pcVar1;
    }
    cVar2 = *pcVar1;
    param_2 = pcVar1;
  } while( true );
}

