// 功能：功能未能确认；可见对 ERR_put_error、RSA_size 的调用。
// rea decompile_all
// name: RSA_sign
// address: 0x256278
// body: available
// range: 0x256278-0x2563a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_sign(int type,uchar *m,uint m_length,uchar *sigret,uint *siglen,RSA *rsa)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int local_c;
  uchar *local_8;
  
  pcVar3 = *(code **)(rsa->version + 0x58);
  local_c = 0;
  local_8 = (uchar *)0x0;
  if (pcVar3 != (code *)0x0) {
    iVar1 = (*pcVar3)();
    return iVar1;
  }
  if (type == 0x72) {
    if (m_length != 0x24) {
      ERR_put_error(4,0x75,0x83,"crypto/rsa/rsa_sign.c",0x58);
      return 0;
    }
    local_c = 0x24;
LAB_00256308:
    iVar1 = RSA_size(rsa);
    if (local_c < iVar1 + -10) {
      uVar2 = RSA_private_encrypt(local_c,m,sigret,rsa,1);
      if (0 < (int)uVar2) {
        iVar1 = 1;
        *siglen = uVar2;
        goto LAB_0025635c;
      }
    }
    else {
      ERR_put_error(4,0x75,0x70,"crypto/rsa/rsa_sign.c",100);
    }
  }
  else {
    iVar1 = FUN_002561a0(&local_8,&local_c,type,m,m_length);
    if (iVar1 != 0) {
      m = local_8;
      goto LAB_00256308;
    }
  }
  iVar1 = 0;
LAB_0025635c:
  CRYPTO_clear_free(local_8,(long)local_c,"crypto/rsa/rsa_sign.c",0x70);
  return iVar1;
}

