// 功能：功能未能确认；可见对 CRYPTO_strdup、X509V3_add_value 的调用。
// rea decompile_all
// name: X509V3_parse_list
// address: 0x28ffbc
// body: available
// range: 0x28ffbc-0x29019b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_CONF_VALUE * X509V3_parse_list(char *line)

{
  byte bVar1;
  byte *ptr;
  char *pcVar2;
  int reason;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *name;
  stack_st_CONF_VALUE *local_8;
  
  local_8 = (stack_st_CONF_VALUE *)0x0;
  ptr = (byte *)CRYPTO_strdup(line,"crypto/x509v3/v3_utl.c",0x127);
  if (ptr != (byte *)0x0) {
    name = (char *)0x0;
    iVar3 = 1;
    pbVar4 = ptr;
    pbVar5 = ptr;
    do {
      bVar1 = *pbVar4;
      if ((bVar1 < 0xe) && ((0x2401UL >> ((ulong)bVar1 & 0x3f) & 1) != 0)) {
        if (iVar3 != 2) {
          name = (char *)FUN_0028ef00(pbVar5);
          if (name != (char *)0x0) {
            pcVar2 = (char *)0x0;
LAB_00290164:
            X509V3_add_value(name,pcVar2,&local_8);
            CRYPTO_free(ptr);
            return local_8;
          }
          iVar3 = 0x168;
          goto LAB_00290090;
        }
        pcVar2 = (char *)FUN_0028ef00(pbVar5);
        if (pcVar2 != (char *)0x0) goto LAB_00290164;
        iVar3 = 0x161;
LAB_002900f4:
        reason = 0x6d;
        goto LAB_00290000;
      }
      if (iVar3 == 2) {
        if (bVar1 == 0x2c) {
          *pbVar4 = 0;
          pcVar2 = (char *)FUN_0028ef00(pbVar5);
          if (pcVar2 == (char *)0x0) {
            iVar3 = 0x152;
            goto LAB_002900f4;
          }
          X509V3_add_value(name,pcVar2,&local_8);
          pbVar5 = pbVar4 + 1;
          iVar3 = 1;
          name = (char *)0x0;
        }
      }
      else if (bVar1 == 0x3a) {
        *pbVar4 = 0;
        name = (char *)FUN_0028ef00(pbVar5);
        if (name == (char *)0x0) goto code_r0x0029008c;
        pbVar5 = pbVar4 + 1;
        iVar3 = 2;
      }
      else {
        if (bVar1 == 0x2c) {
          *pbVar4 = 0;
          name = (char *)FUN_0028ef00(pbVar5);
          if (name == (char *)0x0) {
            iVar3 = 0x144;
            goto LAB_00290090;
          }
          pbVar5 = pbVar4 + 1;
          X509V3_add_value(name,(char *)0x0,&local_8);
        }
        iVar3 = 1;
      }
      pbVar4 = pbVar4 + 1;
    } while( true );
  }
  iVar3 = 0x129;
  reason = 0x41;
LAB_00290000:
  ERR_put_error(0x22,0x6d,reason,"crypto/x509v3/v3_utl.c",iVar3);
  CRYPTO_free(ptr);
  OPENSSL_sk_pop_free(local_8,X509V3_conf_free);
  return (stack_st_CONF_VALUE *)0x0;
code_r0x0029008c:
  iVar3 = 0x13a;
LAB_00290090:
  reason = 0x6c;
  goto LAB_00290000;
}

