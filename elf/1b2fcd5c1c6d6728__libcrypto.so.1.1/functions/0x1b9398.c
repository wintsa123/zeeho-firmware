// 功能：功能未能确认；可见对 BIO_next、BIO_get_data 的调用。
// rea decompile_all
// name: FUN_001b9398
// address: 0x1b9398
// body: available
// range: 0x1b9398-0x1b9547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b9398(BIO *param_1,long param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  BIO *b;
  long *plVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  b = BIO_next(param_1);
  if (param_2 == 0 || param_3 == 0) {
LAB_001b942c:
    param_3 = 0;
  }
  else {
    plVar4 = (long *)BIO_get_data(param_1);
    plVar1 = plVar4 + 2;
    BIO_clear_flags(param_1,0xf);
    if (*plVar4 == 0) {
      pvVar5 = CRYPTO_malloc((int)plVar4[1],"crypto/comp/c_zlib.c",0x17e);
      *plVar4 = (long)pvVar5;
      if (pvVar5 == (void *)0x0) {
        ERR_put_error(0x29,0x65,0x41,"crypto/comp/c_zlib.c",0x180);
        goto LAB_001b942c;
      }
      (*DAT_0030ede0)(plVar1,"1.2.11",0x70);
      plVar4[2] = *plVar4;
      *(undefined4 *)(plVar4 + 3) = 0;
    }
    plVar4[5] = param_2;
    *(int *)(plVar4 + 6) = param_3;
    do {
      while ((int)plVar4[3] == 0) {
        iVar2 = BIO_read(b,(void *)*plVar4,(int)plVar4[1]);
        if (iVar2 < 1) {
          param_3 = param_3 - (int)plVar4[6];
          BIO_copy_next_retry(param_1);
          if (iVar2 == 0) {
            return param_3;
          }
          if (param_3 < 1) {
            param_3 = iVar2;
          }
          return param_3;
        }
        *plVar1 = *plVar4;
        *(int *)(plVar4 + 3) = iVar2;
      }
      uVar3 = (*DAT_0030edc8)(plVar1,0);
      if (1 < uVar3) {
        ERR_put_error(0x29,0x65,100,"crypto/comp/c_zlib.c",400);
        uVar6 = (*DAT_0030edf0)(uVar3);
        ERR_add_error_data(2,"zlib error:",uVar6);
        goto LAB_001b942c;
      }
    } while ((uVar3 != 1) && ((int)plVar4[6] != 0));
    param_3 = param_3 - (int)plVar4[6];
  }
  return param_3;
}

