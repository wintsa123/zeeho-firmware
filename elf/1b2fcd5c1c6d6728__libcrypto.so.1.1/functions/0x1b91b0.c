// 功能：功能未能确认；可见对 BIO_next、BIO_get_data 的调用。
// rea decompile_all
// name: FUN_001b91b0
// address: 0x1b91b0
// body: available
// range: 0x1b91b0-0x1b9397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_001b91b0(BIO *param_1,long param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  BIO *b;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  b = BIO_next(param_1);
  if ((param_2 != 0 && param_3 != 0) && (lVar3 = BIO_get_data(param_1), *(int *)(lVar3 + 0x9c) == 0)
     ) {
    BIO_clear_flags(param_1,0xf);
    if (*(long *)(lVar3 + 0x80) == 0) {
      pvVar4 = CRYPTO_malloc(*(int *)(lVar3 + 0x88),"crypto/comp/c_zlib.c",0x1ba);
      *(void **)(lVar3 + 0x80) = pvVar4;
      if (pvVar4 == (void *)0x0) {
        ERR_put_error(0x29,0x66,0x41,"crypto/comp/c_zlib.c",0x1bd);
        return 0;
      }
      *(void **)(lVar3 + 0x90) = pvVar4;
      pcVar1 = DAT_0030ede8;
      *(undefined4 *)(lVar3 + 0x98) = 0;
      (*pcVar1)(lVar3 + 0xa8,*(undefined4 *)(lVar3 + 0xa0),"1.2.11",0x70);
      *(undefined8 *)(lVar3 + 0xc0) = *(undefined8 *)(lVar3 + 0x80);
      *(undefined4 *)(lVar3 + 200) = *(undefined4 *)(lVar3 + 0x88);
    }
    *(long *)(lVar3 + 0xa8) = param_2;
    *(int *)(lVar3 + 0xb0) = param_3;
    while( true ) {
      while (*(int *)(lVar3 + 0x98) != 0) {
        iVar2 = BIO_write(b,*(void **)(lVar3 + 0x90),*(int *)(lVar3 + 0x98));
        if (iVar2 < 1) {
          param_3 = param_3 - *(int *)(lVar3 + 0xb0);
          BIO_copy_next_retry(param_1);
          if (iVar2 == 0) {
            return param_3;
          }
          if (param_3 < 1) {
            param_3 = iVar2;
          }
          return param_3;
        }
        *(long *)(lVar3 + 0x90) = *(long *)(lVar3 + 0x90) + (long)iVar2;
        *(int *)(lVar3 + 0x98) = *(int *)(lVar3 + 0x98) - iVar2;
      }
      if (*(int *)(lVar3 + 0xb0) == 0) {
        return param_3;
      }
      *(undefined8 *)(lVar3 + 0x90) = *(undefined8 *)(lVar3 + 0x80);
      pcVar1 = DAT_0030edc0;
      *(undefined8 *)(lVar3 + 0xc0) = *(undefined8 *)(lVar3 + 0x80);
      *(undefined4 *)(lVar3 + 200) = *(undefined4 *)(lVar3 + 0x88);
      iVar2 = (*pcVar1)(lVar3 + 0xa8,0);
      if (iVar2 != 0) break;
      *(int *)(lVar3 + 0x98) = *(int *)(lVar3 + 0x88) - *(int *)(lVar3 + 200);
    }
    ERR_put_error(0x29,0x66,99,"crypto/comp/c_zlib.c",0x1e6);
    uVar5 = (*DAT_0030edf0)(iVar2);
    ERR_add_error_data(2,"zlib error:",uVar5);
  }
  return 0;
}

