// 功能：功能未能确认；可见对 ecLog、RSA_size 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::decryptData
// address: 0x2506d0
// body: available
// range: 0x2506d0-0x25084f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::decryptData(void const*, int, void*, int&) */

undefined8 __thiscall
CarbitECSDK::LicenseManager::decryptData
          (LicenseManager *this,void *param_1,int param_2,void *param_3,int *param_4)

{
  int flen;
  int iVar1;
  int iVar2;
  uchar *to;
  undefined8 uVar3;
  RSA *rsa;
  
  rsa = *(RSA **)(this + 0x28);
  if (rsa == (RSA *)0x0) {
    uVar3 = 0xfffffffd;
    ecLog(1,4,"ERROR","[LicenseManager]decryptData: no rsa");
  }
  else {
    iVar1 = RSA_size(rsa);
    to = calloc((long)(iVar1 + 1),1);
    if (to == (uchar *)0x0) {
      ecLog(1,4,"ERROR","[LicenseManager]decryptData: decData is NULL");
      return 0xfffffffd;
    }
    *param_4 = 0;
    while (0 < param_2) {
      flen = param_2;
      if (iVar1 < param_2) {
        flen = iVar1;
      }
      iVar2 = RSA_public_decrypt(flen,param_1,to,rsa,1);
      param_2 = param_2 - flen;
      if (iVar2 < 0) {
        ecLog(1,4,"ERROR","[LicenseManager]decryptData: decrypt failed");
        uVar3 = 0xfffffffd;
        goto LAB_002507b8;
      }
      param_1 = (void *)((long)param_1 + (long)flen);
      memcpy((void *)((long)param_3 + (long)*param_4),to,(long)iVar2);
      *param_4 = *param_4 + iVar2;
    }
    uVar3 = 0;
LAB_002507b8:
    free(to);
  }
  return uVar3;
}

