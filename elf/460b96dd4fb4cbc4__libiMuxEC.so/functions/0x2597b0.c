// 功能：功能未能确认；可见对 strncmp、ERR_put_error 的调用。
// rea decompile_all
// name: PEM_get_EVP_CIPHER_INFO
// address: 0x2597b0
// body: available
// range: 0x2597b0-0x259a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_get_EVP_CIPHER_INFO(char *header,EVP_CIPHER_INFO *cipher)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  EVP_CIPHER *pEVar5;
  ulong uVar6;
  int iVar7;
  uchar *__s;
  int iVar8;
  char *__s1;
  char *pcVar9;
  
  __s = cipher->iv;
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
  if ((header == (char *)0x0) || (*header == '\0' || *header == '\n')) {
LAB_002597e0:
    iVar8 = 1;
  }
  else {
    iVar4 = strncmp(header,"Proc-Type: ",0xb);
    if (iVar4 != 0) {
      ERR_put_error(9,0x6b,0x6b,"pem_lib.c",0x1ee);
      return 0;
    }
    if (header[0xb] != '4') {
      return 0;
    }
    if (header[0xc] != ',') {
      return 0;
    }
    __s1 = header + 0xd;
    iVar4 = strncmp(__s1,"ENCRYPTED",9);
    if (iVar4 != 0) {
      ERR_put_error(9,0x6b,0x6a,"pem_lib.c",0x1f9);
      return 0;
    }
    cVar2 = header[0xd];
    if (cVar2 != '\0' && cVar2 != '\n') {
      do {
        __s1 = __s1 + 1;
        cVar2 = *__s1;
      } while (cVar2 != '\0' && cVar2 != '\n');
    }
    if (cVar2 == '\0') {
      iVar7 = 0x1fe;
      iVar4 = 0x70;
    }
    else {
      iVar4 = strncmp(__s1 + 1,"DEK-Info: ",10);
      pcVar9 = __s1 + 0xb;
      if (iVar4 == 0) {
        while( true ) {
          cVar2 = *pcVar9;
          if ((cVar2 != '-' && 0x19 < (byte)(cVar2 + 0xbfU)) && (9 < (byte)(cVar2 - 0x30U))) break;
          pcVar9 = pcVar9 + 1;
        }
        *pcVar9 = '\0';
        pEVar5 = EVP_get_cipherbyname(__s1 + 0xb);
        cipher->cipher = pEVar5;
        *pcVar9 = cVar2;
        if (pEVar5 == (EVP_CIPHER *)0x0) {
          ERR_put_error(9,0x6b,0x72,"pem_lib.c",0x21c);
          return 0;
        }
        iVar4 = pEVar5->iv_len;
        if (0 < iVar4) {
          memset(__s,0,(ulong)(iVar4 - 1) + 1);
        }
        iVar4 = iVar4 * 2;
        uVar6 = 0;
        if (0 < iVar4) {
          do {
            while( true ) {
              cVar2 = pcVar9[uVar6 + 1];
              bVar3 = cVar2 - 0x30;
              if (9 < (byte)(cVar2 - 0x30U)) {
                if ((byte)(cVar2 + 0xbfU) < 6) {
                  bVar3 = cVar2 - 0x37;
                }
                else {
                  if (5 < (byte)(cVar2 + 0x9fU)) {
                    ERR_put_error(9,0x65,0x67,"pem_lib.c",0x236);
                    return 0;
                  }
                  bVar3 = cVar2 + 0xa9;
                }
              }
              iVar7 = (int)uVar6 >> 1;
              uVar1 = uVar6 + 1;
              if ((uVar6 & 1) != 0) break;
              __s[iVar7] = __s[iVar7] | bVar3 << 4;
              uVar6 = uVar1;
              if (iVar4 <= (int)uVar1) goto LAB_002597e0;
            }
            __s[iVar7] = __s[iVar7] | bVar3;
            uVar6 = uVar1;
          } while ((int)uVar1 < iVar4);
        }
        goto LAB_002597e0;
      }
      iVar7 = 0x203;
      iVar4 = 0x69;
    }
    iVar8 = 0;
    ERR_put_error(9,0x6b,iVar4,"pem_lib.c",iVar7);
  }
  return iVar8;
}

