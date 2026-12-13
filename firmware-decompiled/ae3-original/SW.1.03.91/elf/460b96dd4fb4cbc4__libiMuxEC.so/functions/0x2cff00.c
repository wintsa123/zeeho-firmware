// 功能：功能未能确认；可见对 OBJ_nid2sn、EVP_get_cipherbyname 的调用。
// rea decompile_all
// name: CMS_add_standard_smimecap
// address: 0x2cff00
// body: available
// range: 0x2cff00-0x2d0063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_add_standard_smimecap(stack_st_X509_ALGOR **smcap)

{
  int iVar1;
  char *pcVar2;
  EVP_CIPHER *pEVar3;
  EVP_MD *pEVar4;
  
  pcVar2 = OBJ_nid2sn(0x1ab);
  pEVar3 = EVP_get_cipherbyname(pcVar2);
  if ((pEVar3 == (EVP_CIPHER *)0x0) || (iVar1 = CMS_add_simple_smimecap(smcap,0x1ab,-1), iVar1 != 0)
     ) {
    pcVar2 = OBJ_nid2sn(0x329);
    pEVar4 = EVP_get_digestbyname(pcVar2);
    if ((pEVar4 == (EVP_MD *)0x0) || (iVar1 = CMS_add_simple_smimecap(smcap,0x329,-1), iVar1 != 0))
    {
      pcVar2 = OBJ_nid2sn(0x32d);
      pEVar3 = EVP_get_cipherbyname(pcVar2);
      if ((pEVar3 == (EVP_CIPHER *)0x0) ||
         (iVar1 = CMS_add_simple_smimecap(smcap,0x32d,-1), iVar1 != 0)) {
        pcVar2 = OBJ_nid2sn(0x1a7);
        pEVar3 = EVP_get_cipherbyname(pcVar2);
        if ((pEVar3 == (EVP_CIPHER *)0x0) ||
           (iVar1 = CMS_add_simple_smimecap(smcap,0x1a7,-1), iVar1 != 0)) {
          pcVar2 = OBJ_nid2sn(0x1a3);
          pEVar3 = EVP_get_cipherbyname(pcVar2);
          if ((pEVar3 == (EVP_CIPHER *)0x0) ||
             (iVar1 = CMS_add_simple_smimecap(smcap,0x1a3,-1), iVar1 != 0)) {
            pcVar2 = OBJ_nid2sn(0x2c);
            pEVar3 = EVP_get_cipherbyname(pcVar2);
            if ((pEVar3 == (EVP_CIPHER *)0x0) ||
               (iVar1 = CMS_add_simple_smimecap(smcap,0x2c,-1), iVar1 != 0)) {
              pcVar2 = OBJ_nid2sn(0x25);
              pEVar3 = EVP_get_cipherbyname(pcVar2);
              if ((((pEVar3 == (EVP_CIPHER *)0x0) ||
                   (iVar1 = CMS_add_simple_smimecap(smcap,0x25,0x80), iVar1 != 0)) &&
                  (iVar1 = FUN_002cfeb0(smcap,0x25,0x40), iVar1 != 0)) &&
                 (iVar1 = FUN_002cfeb0(smcap,0x1f,0xffffffff), iVar1 != 0)) {
                iVar1 = FUN_002cfeb0(smcap,0x25,0x28);
                return (uint)(iVar1 != 0);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

