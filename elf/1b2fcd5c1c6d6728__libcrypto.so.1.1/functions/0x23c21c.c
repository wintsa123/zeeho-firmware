// 功能：功能未能确认；可见对 strncmp、strspn 的调用。
// rea decompile_all
// name: PEM_get_EVP_CIPHER_INFO
// address: 0x23c21c
// body: available
// range: 0x23c21c-0x23c50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_get_EVP_CIPHER_INFO(char *header,EVP_CIPHER_INFO *cipher)

{
  char *__s;
  char cVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  EVP_CIPHER *cipher_00;
  int iVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  
  cipher->cipher = (EVP_CIPHER *)0x0;
  cipher->iv[0] = '\0';
  cipher->iv[1] = '\0';
  cipher->iv[2] = '\0';
  cipher->iv[3] = '\0';
  cipher->iv[4] = '\0';
  cipher->iv[5] = '\0';
  cipher->iv[6] = '\0';
  cipher->iv[7] = '\0';
  cipher->iv[8] = '\0';
  cipher->iv[9] = '\0';
  cipher->iv[10] = '\0';
  cipher->iv[0xb] = '\0';
  cipher->iv[0xc] = '\0';
  cipher->iv[0xd] = '\0';
  cipher->iv[0xe] = '\0';
  cipher->iv[0xf] = '\0';
  if (((header == (char *)0x0) || (*header == '\0')) || (*header == '\n')) {
    return 1;
  }
  iVar3 = strncmp(header,"Proc-Type:",10);
  if (iVar3 != 0) {
    iVar4 = 0x1f0;
    iVar3 = 0x6b;
    goto LAB_0023c2b0;
  }
  pcVar10 = header + 10;
  sVar5 = strspn(pcVar10," \t");
  if (pcVar10[sVar5] != '4') {
    return 0;
  }
  if (pcVar10[sVar5 + 1] != ',') {
    return 0;
  }
  pcVar10 = pcVar10 + sVar5 + 2;
  sVar5 = strspn(pcVar10," \t");
  iVar3 = strncmp(pcVar10 + sVar5,"ENCRYPTED",9);
  if (iVar3 == 0) {
    pcVar10 = pcVar10 + sVar5 + 9;
    sVar5 = strspn(pcVar10," \t\r\n");
    if (sVar5 == 0) goto LAB_0023c338;
    sVar5 = strspn(pcVar10," \t\r");
    if (pcVar10[sVar5] == '\n') {
      iVar3 = strncmp(pcVar10 + sVar5 + 1,"DEK-Info:",9);
      if (iVar3 != 0) {
        iVar4 = 0x20c;
        iVar3 = 0x69;
LAB_0023c2b0:
        ERR_put_error(9,0x6b,iVar3,"crypto/pem/pem_lib.c",iVar4);
        return 0;
      }
      sVar6 = strspn(pcVar10 + sVar5 + 10," \t");
      pcVar10 = pcVar10 + sVar5 + 10 + sVar6;
      sVar5 = strcspn(pcVar10," \t,");
      cVar1 = pcVar10[sVar5];
      pcVar10[sVar5] = '\0';
      __s = pcVar10 + sVar5;
      cipher_00 = EVP_get_cipherbyname(pcVar10);
      cipher->cipher = cipher_00;
      pcVar10[sVar5] = cVar1;
      sVar5 = strspn(__s," \t");
      if (cipher_00 != (EVP_CIPHER *)0x0) {
        pcVar10 = __s + sVar5;
        iVar3 = EVP_CIPHER_iv_length(cipher_00);
        if (iVar3 < 1) {
          if ((iVar3 == 0) && (__s[sVar5] == ',')) {
            iVar4 = 0x227;
            iVar3 = 0x82;
            goto LAB_0023c2b0;
          }
        }
        else {
          if (__s[sVar5] != ',') {
            iVar4 = 0x224;
            iVar3 = 0x81;
            goto LAB_0023c348;
          }
          pcVar10 = pcVar10 + 1;
        }
        iVar3 = EVP_CIPHER_iv_length(cipher_00);
        for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
          cipher->iv[lVar8] = '\0';
        }
        uVar9 = 0;
        while( true ) {
          if (iVar3 * 2 <= (int)uVar9) {
            return 1;
          }
          iVar4 = OPENSSL_hexchar2int(pcVar10[uVar9]);
          if (iVar4 < 0) break;
          iVar7 = (int)uVar9 >> 1;
          uVar2 = uVar9 & 1;
          uVar9 = uVar9 + 1;
          cipher->iv[iVar7] = cipher->iv[iVar7] | (byte)(iVar4 << ((ulong)(uVar2 == 0) << 2));
        }
        iVar4 = 0x23d;
        iVar3 = 0x67;
        iVar7 = 0x65;
        goto LAB_0023c34c;
      }
      iVar4 = 0x21f;
      iVar3 = 0x72;
    }
    else {
      iVar4 = 0x203;
      iVar3 = 0x70;
    }
  }
  else {
LAB_0023c338:
    iVar4 = 0x1fd;
    iVar3 = 0x6a;
  }
LAB_0023c348:
  iVar7 = 0x6b;
LAB_0023c34c:
  ERR_put_error(9,iVar7,iVar3,"crypto/pem/pem_lib.c",iVar4);
  return 0;
}

