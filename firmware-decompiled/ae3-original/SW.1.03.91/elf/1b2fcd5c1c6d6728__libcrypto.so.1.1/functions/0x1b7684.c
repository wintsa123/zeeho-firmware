// 功能：功能未能确认；可见对 ERR_put_error、BIO_read 的调用。
// rea decompile_all
// name: FUN_001b7684
// address: 0x1b7684
// body: available
// range: 0x1b7684-0x1b77b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b7684(BIO *param_1,BIO *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  BIO *b;
  long lVar3;
  undefined4 uVar4;
  undefined1 auStack_1000 [4096];
  
  b = (BIO *)FUN_001b7630(param_1,param_3);
  if (b == (BIO *)0x0) {
    ERR_put_error(0x2e,0x6b,0x41,"crypto/cms/cms_smime.c",0x29);
  }
  else {
    do {
      iVar1 = BIO_read(param_2,auStack_1000,0x1000);
      if (iVar1 < 1) {
        iVar2 = BIO_method_type(param_2);
        if (((iVar2 != 0x20a) || (lVar3 = BIO_ctrl(param_2,0x71,0,(void *)0x0), lVar3 != 0)) &&
           (iVar1 == 0)) {
          if (((param_3 & 1) == 0) || (iVar1 = SMIME_text(b,param_1), iVar1 != 0)) {
            uVar4 = 1;
          }
          else {
            ERR_put_error(0x2e,0x6b,0x8c,"crypto/cms/cms_smime.c",0x40);
            uVar4 = 0;
          }
          goto LAB_001b771c;
        }
        break;
      }
      iVar2 = BIO_write(b,auStack_1000,iVar1);
    } while (iVar2 == iVar1);
  }
  uVar4 = 0;
LAB_001b771c:
  if (param_1 != b) {
    BIO_free(b);
  }
  return uVar4;
}

