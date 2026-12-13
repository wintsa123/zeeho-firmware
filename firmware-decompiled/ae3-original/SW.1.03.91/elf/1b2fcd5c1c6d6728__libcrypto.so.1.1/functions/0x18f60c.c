// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: BIO_parse_hostserv
// address: 0x18f60c
// body: available
// range: 0x18f60c-0x18f7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 BIO_parse_hostserv(char *param_1,long *param_2,long *param_3,int param_4)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  int reason;
  int line;
  size_t sVar5;
  size_t sVar6;
  
  if (*param_1 == '[') {
    pcVar1 = strchr(param_1,0x5d);
    if (pcVar1 != (char *)0x0) {
      param_1 = param_1 + 1;
      sVar5 = (long)pcVar1 - (long)param_1;
      if (pcVar1[1] == '\0') {
        sVar6 = 0;
        pcVar1 = (char *)0x0;
        goto LAB_0018f6e0;
      }
      if (pcVar1[1] == ':') {
        sVar2 = strlen(pcVar1 + 2);
        pcVar1 = pcVar1 + 2;
        pcVar3 = param_1;
        goto LAB_0018f670;
      }
    }
  }
  else {
    pcVar1 = strrchr(param_1,0x3a);
    pcVar3 = strchr(param_1,0x3a);
    if (pcVar1 != pcVar3) {
      line = 0x220;
      reason = 0x81;
      goto LAB_0018f7c4;
    }
    if (pcVar1 == (char *)0x0) {
      sVar2 = strlen(param_1);
      if (param_4 == 0) {
        sVar6 = 0;
        pcVar1 = (char *)0x0;
        sVar5 = sVar2;
        goto LAB_0018f6e0;
      }
      sVar5 = 0;
      pcVar3 = (char *)0x0;
    }
    else {
      sVar5 = (long)pcVar1 - (long)param_1;
      sVar2 = strlen(pcVar1 + 1);
      pcVar1 = pcVar1 + 1;
      pcVar3 = param_1;
LAB_0018f670:
      param_1 = pcVar1;
    }
    pcVar1 = strchr(param_1,0x3a);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = param_1;
      param_1 = pcVar3;
      sVar6 = sVar2;
LAB_0018f6e0:
      if (param_1 == (char *)0x0 || param_2 == (long *)0x0) {
LAB_0018f708:
        if (pcVar1 == (char *)0x0 || param_3 == (long *)0x0) {
          return 1;
        }
        if ((sVar6 == 0) || ((sVar6 == 1 && (*pcVar1 == '*')))) {
          *param_3 = 0;
          return 1;
        }
        lVar4 = CRYPTO_strndup(pcVar1,sVar6,"crypto/bio/b_addr.c",0x218);
        *param_3 = lVar4;
        if (lVar4 != 0) {
          return 1;
        }
      }
      else {
        if ((sVar5 == 0) || ((sVar5 == 1 && (*param_1 == '*')))) {
          *param_2 = 0;
          goto LAB_0018f708;
        }
        lVar4 = CRYPTO_strndup(param_1,sVar5,"crypto/bio/b_addr.c",0x20e);
        *param_2 = lVar4;
        if (lVar4 != 0) goto LAB_0018f708;
      }
      line = 0x226;
      reason = 0x41;
      goto LAB_0018f7c4;
    }
  }
  line = 0x223;
  reason = 0x82;
LAB_0018f7c4:
  ERR_put_error(0x20,0x88,reason,"crypto/bio/b_addr.c",line);
  return 0;
}

