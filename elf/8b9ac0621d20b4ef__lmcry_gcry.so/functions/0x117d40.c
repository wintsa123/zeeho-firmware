// 功能：功能未能确认；可见对 gcry_cipher_decrypt、strlen 的调用。
// rea decompile_all
// name: rsgcryDecrypt
// address: 0x117d40
// body: available
// range: 0x117d40-0x117e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rsgcryDecrypt(undefined8 *param_1,char *param_2,ulong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (param_1[7] != -1) {
    param_1[7] = param_1[7] - *param_3;
  }
  iVar1 = gcry_cipher_decrypt(*param_1,param_2,*param_3,0,0);
  if (iVar1 == 0) {
    sVar4 = strlen(param_2);
    if (param_2 + sVar4 != (char *)0x0) {
      uVar8 = *param_3;
      uVar6 = sVar4 & 0xffffffff;
      for (pcVar5 = param_2 + (sVar4 & 0xffffffff); (uint)((int)pcVar5 - (int)param_2) < (uint)uVar8
          ; pcVar5 = pcVar5 + 1) {
        uVar7 = uVar6;
        if (*pcVar5 != '\0') {
          uVar7 = (ulong)((int)uVar6 + 1);
          param_2[uVar6] = *pcVar5;
        }
        uVar6 = uVar7;
      }
      *param_3 = uVar6;
    }
    dbgprintf("libgcry: decrypted, bytesToBlkEnd %lld, buffer is now \'%50.50s\'\n",param_1[7],
              param_2);
    uVar2 = 0;
  }
  else {
    if (Debug != 0) {
      uVar2 = gcry_strsource();
      uVar3 = gcry_strerror(iVar1);
      dbgprintf("gcry_cipher_decrypt failed:  %s/%s\n",uVar2,uVar3);
    }
    uVar2 = 0xfffff448;
  }
  return uVar2;
}

