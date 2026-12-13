// 功能：功能未能确认；可见对 strchr、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002cb4f8
// address: 0x2cb4f8
// body: available
// range: 0x2cb4f8-0x2cb6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002cb4f8(long param_1,long param_2,undefined8 param_3,byte *param_4,char *param_5,
                int param_6,int param_7,long param_8)

{
  int iVar1;
  char *pcVar2;
  int *ptr;
  _STACK *st;
  uint __c;
  byte *pbVar3;
  
  if (param_4 == (byte *)0x0) {
    iVar1 = 0xc4;
  }
  else {
    if (param_5 != (char *)0x0) {
      __c = (uint)*param_4;
      pbVar3 = param_4;
      if (*param_4 != 0) {
        do {
          while (pcVar2 = strchr(param_5,__c), pcVar2 != (char *)0x0) {
            ERR_put_error(0x28,0x6c,0x68,"ui_lib.c",0xcb);
            pbVar3 = pbVar3 + 1;
            __c = (uint)*pbVar3;
            if (__c == 0) goto LAB_002cb564;
          }
          pbVar3 = pbVar3 + 1;
          __c = (uint)*pbVar3;
        } while (__c != 0);
      }
LAB_002cb564:
      if (param_2 == 0) {
        ERR_put_error(0x28,0x6d,0x43,"ui_lib.c",0x8f);
      }
      else {
        if (param_8 != 0) {
          ptr = CRYPTO_malloc(0x40,"ui_lib.c",0x93);
          if (ptr == (int *)0x0) {
            return -1;
          }
          st = *(_STACK **)(param_1 + 8);
          *ptr = 3;
          *(long *)(ptr + 2) = param_2;
          ptr[4] = param_7;
          *(long *)(ptr + 6) = param_8;
          ptr[0xe] = param_6;
          if (st == (_STACK *)0x0) {
            st = sk_new_null();
            *(_STACK **)(param_1 + 8) = st;
            if (st == (_STACK *)0x0) {
              if (((ptr[0xe] & 1U) != 0) && (CRYPTO_free(*(void **)(ptr + 2)), *ptr == 3)) {
                CRYPTO_free(*(void **)(ptr + 8));
                CRYPTO_free(*(void **)(ptr + 10));
                CRYPTO_free(*(void **)(ptr + 0xc));
              }
              CRYPTO_free(ptr);
              return -1;
            }
          }
          *(undefined8 *)(ptr + 8) = param_3;
          *(byte **)(ptr + 10) = param_4;
          *(char **)(ptr + 0xc) = param_5;
          iVar1 = sk_push(st,ptr);
          return iVar1 - (uint)(iVar1 < 1);
        }
        ERR_put_error(0x28,0x6d,0x69,"ui_lib.c",0x92);
      }
      return -1;
    }
    iVar1 = 0xc6;
  }
  ERR_put_error(0x28,0x6c,0x43,"ui_lib.c",iVar1);
  return -1;
}

