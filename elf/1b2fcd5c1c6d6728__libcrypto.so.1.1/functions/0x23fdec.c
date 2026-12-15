// 功能：功能未能确认；可见对 BIO_read、CRYPTO_malloc 的调用。
// rea decompile_all
// name: b2i_PVK_bio
// address: 0x23fdec
// body: available
// range: 0x23fdec-0x23ffab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * b2i_PVK_bio(BIO *in,undefined1 *cb,void *u)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *data;
  int func;
  undefined1 **ppuVar5;
  EVP_PKEY *pEVar6;
  undefined1 *local_20;
  undefined1 auStack_18 [24];
  
  iVar1 = BIO_read(in,auStack_18,0x18);
  if (iVar1 == 0x18) {
    ppuVar5 = &local_20;
    local_20 = auStack_18;
    iVar1 = FUN_0023e91c(ppuVar5);
    if (iVar1 == -0x4f4a0ee2) {
      local_20 = local_20 + 4;
      FUN_0023e91c(ppuVar5);
      iVar1 = FUN_0023e91c(ppuVar5);
      uVar2 = FUN_0023e91c(ppuVar5);
      uVar3 = FUN_0023e91c(ppuVar5);
      if (0x19000 < uVar3) {
        return (EVP_PKEY *)0x0;
      }
      if (0x2800 < uVar2) {
        return (EVP_PKEY *)0x0;
      }
      if ((iVar1 == 0) || (uVar2 != 0)) {
        iVar1 = uVar2 + uVar3;
        data = CRYPTO_malloc(iVar1,"crypto/pem/pvkfmt.c",0x2fa);
        if (data != (void *)0x0) {
          iVar4 = BIO_read(in,data,iVar1);
          if (iVar4 == iVar1) {
            pEVar6 = (EVP_PKEY *)FUN_0023fb0c(data,uVar2,uVar3,cb,u);
          }
          else {
            pEVar6 = (EVP_PKEY *)0x0;
            ERR_put_error(9,0x80,0x7c,"crypto/pem/pvkfmt.c",0x301);
          }
          CRYPTO_clear_free(data,iVar1,"crypto/pem/pvkfmt.c",0x307);
          return pEVar6;
        }
        iVar4 = 0x2fc;
        iVar1 = 0x41;
        goto LAB_0023fe3c;
      }
      iVar4 = 0x286;
      iVar1 = 0x79;
    }
    else {
      iVar4 = 0x275;
      iVar1 = 0x74;
    }
    func = 0x88;
  }
  else {
    iVar4 = 0x2f2;
    iVar1 = 0x7c;
LAB_0023fe3c:
    func = 0x80;
  }
  ERR_put_error(9,func,iVar1,"crypto/pem/pvkfmt.c",iVar4);
  return (EVP_PKEY *)0x0;
}

