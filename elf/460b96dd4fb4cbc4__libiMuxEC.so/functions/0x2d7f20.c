// 功能：功能未能确认；可见对 EC_POINT_point2oct、CRYPTO_malloc 的调用。
// rea decompile_all
// name: EC_POINT_point2hex
// address: 0x2d7f20
// body: available
// range: 0x2d7f20-0x2d804b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * EC_POINT_point2hex(EC_GROUP *param_1,EC_POINT *param_2,point_conversion_form_t form,
                         BN_CTX *param_4)

{
  char cVar1;
  size_t len;
  byte *buf;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar6;
  byte *pbVar5;
  
  len = EC_POINT_point2oct(param_1,param_2,form,(uchar *)0x0,0,param_4);
  if (len != 0) {
    buf = CRYPTO_malloc((int)len,"ec_print.c",0x8a);
    if (buf != (byte *)0x0) {
      sVar2 = EC_POINT_point2oct(param_1,param_2,form,buf,len,param_4);
      if (sVar2 == 0) {
        pcVar3 = (char *)0x0;
        CRYPTO_free(buf);
      }
      else {
        pcVar3 = CRYPTO_malloc(((int)len + 1) * 2,"ec_print.c",0x92);
        if (pcVar3 == (char *)0x0) {
          CRYPTO_free(buf);
        }
        else {
          pcVar4 = pcVar3;
          pbVar6 = buf;
          do {
            pbVar5 = pbVar6 + 1;
            cVar1 = "0123456789ABCDEF"[(ulong)*pbVar6 & 0xf];
            *pcVar4 = "0123456789ABCDEF"[(int)(uint)*pbVar6 >> 4];
            pcVar4[1] = cVar1;
            pcVar4 = pcVar4 + 2;
            pbVar6 = pbVar5;
          } while (pbVar5 != buf + len);
          pcVar3[len * 2] = '\0';
          CRYPTO_free(buf);
        }
      }
      return pcVar3;
    }
  }
  return (char *)0x0;
}

