// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_CIPHER_description
// address: 0x12e294
// body: available
// range: 0x12e294-0x12e787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * SSL_CIPHER_description(SSL_CIPHER *param_1,char *buf,int size)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *param4;
  char *param8;
  char *param5;
  char *param6;
  char *param7;
  
  if (buf == (char *)0x0) {
    size = 0x80;
    buf = CRYPTO_malloc(0x80,"ssl/ssl_ciph.c",0x66b);
    if (buf == (char *)0x0) {
      ERR_put_error(0x14,0x272,0x41,"ssl/ssl_ciph.c",0x66c);
      return (char *)0x0;
    }
  }
  else if (size < 0x80) {
    return (char *)0x0;
  }
  uVar1 = *(uint *)((long)&param_1->algorithm_mkey + 4);
  uVar3 = (uint)param_1->algorithm_auth;
  uVar2 = *(uint *)((long)&param_1->algorithm_auth + 4);
  uVar4 = (uint)param_1->algorithm_enc;
  param4 = (char *)FUN_001338c8(*(undefined4 *)((long)&param_1->algorithm_enc + 4));
  if (uVar1 == 8) {
    param5 = "PSK";
  }
  else if (uVar1 < 9) {
    if (uVar1 == 1) {
      param5 = "RSA";
    }
    else if (uVar1 == 0) {
      param5 = "any";
    }
    else if (uVar1 == 2) {
      param5 = "DH";
    }
    else {
      if (uVar1 != 4) goto LAB_0012e35c;
      param5 = "ECDH";
    }
  }
  else if (uVar1 == 0x40) {
    param5 = "RSAPSK";
  }
  else if (uVar1 < 0x41) {
    if (uVar1 == 0x10) {
      param5 = "GOST";
    }
    else if (uVar1 == 0x20) {
      param5 = "SRP";
    }
    else {
LAB_0012e35c:
      param5 = "unknown";
    }
  }
  else if (uVar1 == 0x80) {
    param5 = "ECDHEPSK";
  }
  else {
    if (uVar1 != 0x100) goto LAB_0012e35c;
    param5 = "DHEPSK";
  }
  if (uVar3 == 8) {
    param6 = "ECDSA";
  }
  else if (uVar3 < 9) {
    if (uVar3 == 1) {
      param6 = "RSA";
    }
    else if (uVar3 == 0) {
      param6 = "any";
    }
    else if (uVar3 == 2) {
      param6 = "DSS";
    }
    else {
      if (uVar3 != 4) goto LAB_0012e3dc;
      param6 = "None";
    }
  }
  else if (uVar3 == 0x20) {
    param6 = "GOST01";
  }
  else if (uVar3 < 0x21) {
    if (uVar3 == 0x10) {
      param6 = "PSK";
    }
    else {
LAB_0012e3dc:
      param6 = "unknown";
    }
  }
  else if (uVar3 == 0x40) {
    param6 = "SRP";
  }
  else {
    if (uVar3 != 0xa0) goto LAB_0012e3dc;
    param6 = "GOST12";
  }
  if (uVar2 == 0x400) {
LAB_0012e5cc:
    param7 = "GOST89(256)";
  }
  else if (uVar2 < 0x401) {
    if (uVar2 == 0x10) {
      param7 = "IDEA(128)";
    }
    else if (uVar2 < 0x11) {
      if (uVar2 == 2) {
        param7 = "3DES(168)";
      }
      else if (uVar2 < 3) {
        if (uVar2 == 1) {
          param7 = "DES(56)";
        }
        else {
LAB_0012e4ac:
          param7 = "unknown";
        }
      }
      else if (uVar2 == 4) {
        param7 = "RC4(128)";
      }
      else {
        if (uVar2 != 8) goto LAB_0012e4ac;
        param7 = "RC2(128)";
      }
    }
    else if (uVar2 == 0x80) {
      param7 = "AES(256)";
    }
    else if (uVar2 < 0x81) {
      if (uVar2 == 0x20) {
        param7 = "None";
      }
      else {
        if (uVar2 != 0x40) goto LAB_0012e4ac;
        param7 = "AES(128)";
      }
    }
    else if (uVar2 == 0x100) {
      param7 = "Camellia(128)";
    }
    else {
      if (uVar2 != 0x200) goto LAB_0012e4ac;
      param7 = "Camellia(256)";
    }
  }
  else if (uVar2 == 0x10000) {
    param7 = "AESCCM8(128)";
  }
  else if (uVar2 < 0x10001) {
    if (uVar2 == 0x2000) {
      param7 = "AESGCM(256)";
    }
    else if (uVar2 < 0x2001) {
      if (uVar2 == 0x800) {
        param7 = "SEED(128)";
      }
      else {
        if (uVar2 != 0x1000) goto LAB_0012e4ac;
        param7 = "AESGCM(128)";
      }
    }
    else if (uVar2 == 0x4000) {
      param7 = "AESCCM(128)";
    }
    else {
      if (uVar2 != 0x8000) goto LAB_0012e4ac;
      param7 = "AESCCM(256)";
    }
  }
  else if (uVar2 == 0x80000) {
    param7 = "CHACHA20/POLY1305(256)";
  }
  else if (uVar2 < 0x80001) {
    if (uVar2 != 0x20000) {
      if (uVar2 == 0x40000) goto LAB_0012e5cc;
      goto LAB_0012e4ac;
    }
    param7 = "AESCCM8(256)";
  }
  else if (uVar2 == 0x100000) {
    param7 = "ARIAGCM(128)";
  }
  else {
    if (uVar2 != 0x200000) goto LAB_0012e4ac;
    param7 = "ARIAGCM(256)";
  }
  if (uVar4 == 0x10) {
    param8 = "SHA256";
    goto LAB_0012e72c;
  }
  if (uVar4 < 0x11) {
    if (uVar4 == 2) {
      param8 = "SHA1";
      goto LAB_0012e72c;
    }
    if (uVar4 < 3) {
      if (uVar4 == 1) {
        param8 = "MD5";
        goto LAB_0012e72c;
      }
    }
    else {
      if (uVar4 == 4) {
        param8 = "GOST94";
        goto LAB_0012e72c;
      }
      if (uVar4 == 8) goto LAB_0012e6d4;
    }
  }
  else {
    if (uVar4 == 0x80) {
LAB_0012e718:
      param8 = "GOST2012";
      goto LAB_0012e72c;
    }
    if (uVar4 < 0x81) {
      if (uVar4 == 0x20) {
        param8 = "SHA384";
        goto LAB_0012e72c;
      }
      if (uVar4 == 0x40) {
        param8 = "AEAD";
        goto LAB_0012e72c;
      }
    }
    else {
      if (uVar4 == 0x100) {
LAB_0012e6d4:
        param8 = "GOST89";
        goto LAB_0012e72c;
      }
      if (uVar4 == 0x200) goto LAB_0012e718;
    }
  }
  param8 = "unknown";
LAB_0012e72c:
  BIO_snprintf(buf,(long)size,"%-23s %s Kx=%-8s Au=%-4s Enc=%-9s Mac=%-4s\n",param_1->name,param4,
               param5,param6,param7,param8);
  return buf;
}

