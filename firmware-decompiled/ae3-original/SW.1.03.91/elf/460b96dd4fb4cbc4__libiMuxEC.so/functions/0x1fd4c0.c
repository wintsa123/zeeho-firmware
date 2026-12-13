// 功能：功能未能确认；可见对 CRYPTO_malloc、BIO_snprintf 的调用。
// rea decompile_all
// name: SSL_CIPHER_description
// address: 0x1fd4c0
// body: available
// range: 0x1fd4c0-0x1fda87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * SSL_CIPHER_description(SSL_CIPHER *param_1,char *buf,int size)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  ulong uVar6;
  size_t param1;
  int iVar7;
  ulong uVar8;
  int iVar9;
  char *param9;
  char *param4;
  char *param5;
  char *param7;
  char *param6;
  char *param8;
  
  uVar8 = param_1->algo_strength;
  uVar1 = param_1->algorithm_mkey;
  uVar3 = param_1->algorithm_auth;
  uVar6 = param_1->algorithm_enc;
  uVar2 = param_1->algorithm_mac;
  uVar4 = param_1->algorithm_ssl;
  if (((uint)uVar8 >> 3 & 1) == 0) {
    iVar7 = 7;
    if (uVar6 == 1) {
      iVar7 = 8;
    }
    bVar5 = false;
    iVar9 = 0x400;
    param9 = "";
    if ((uVar8 & 2) != 0) {
      param9 = " export";
    }
    if ((uVar4 & 1) != 0) goto LAB_001fd564;
LAB_001fd520:
    if (((uint)uVar4 >> 1 & 1) == 0) {
      param4 = "unknown";
      if ((uVar4 & 4) != 0) {
        param4 = "TLSv1.2";
      }
    }
    else {
      param4 = "SSLv3";
    }
  }
  else {
    bVar5 = true;
    iVar9 = 0x200;
    iVar7 = 5;
    param9 = "";
    if ((uVar8 & 2) != 0) {
      param9 = " export";
    }
    if ((uVar4 & 1) == 0) goto LAB_001fd520;
LAB_001fd564:
    param4 = "SSLv2";
  }
  if (uVar1 == 0x20) {
    param5 = "ECDH/RSA";
  }
  else if (uVar1 < 0x21) {
    if (uVar1 == 4) {
      param5 = "DH/DSS";
    }
    else if (uVar1 < 5) {
      if (uVar1 == 1) {
        if ((uVar8 & 2) == 0) {
          param5 = "RSA";
        }
        else {
          param5 = "RSA(1024)";
          if (iVar9 == 0x200) {
            param5 = "RSA(512)";
          }
        }
      }
      else {
        param5 = "DH/RSA";
        if (uVar1 != 2) goto LAB_001fd6bc;
      }
    }
    else if (uVar1 == 8) {
      if ((uVar8 & 2) == 0) {
        param5 = "DH";
      }
      else {
        param5 = "DH(1024)";
        if (iVar9 == 0x200) {
          param5 = "DH(512)";
        }
      }
    }
    else {
      param5 = "KRB5";
      if (uVar1 != 0x10) goto LAB_001fd6bc;
    }
  }
  else if (uVar1 == 0x100) {
    param5 = "PSK";
  }
  else if (uVar1 < 0x101) {
    if (uVar1 == 0x40) {
      param5 = "ECDH/ECDSA";
    }
    else {
      param5 = "ECDH";
      if (uVar1 != 0x80) goto LAB_001fd6bc;
    }
  }
  else if (uVar1 == 0x200) {
    param5 = "GOST";
  }
  else {
    param5 = "SRP";
    if (uVar1 != 0x400) {
LAB_001fd6bc:
      param5 = "unknown";
    }
  }
  if (uVar3 == 0x20) {
    param6 = "KRB5";
  }
  else if (uVar3 < 0x21) {
    if (uVar3 == 4) {
      param6 = "None";
    }
    else if (uVar3 < 5) {
      if (uVar3 == 1) {
        param6 = "RSA";
      }
      else {
        param6 = "DSS";
        if (uVar3 != 2) goto LAB_001fd74c;
      }
    }
    else if (uVar3 == 8) {
      param6 = "DH";
    }
    else {
      param6 = "ECDH";
      if (uVar3 != 0x10) goto LAB_001fd74c;
    }
  }
  else if (uVar3 == 0x100) {
    param6 = "GOST94";
  }
  else if (uVar3 < 0x101) {
    if (uVar3 == 0x40) {
      param6 = "ECDSA";
    }
    else {
      param6 = "PSK";
      if (uVar3 != 0x80) goto LAB_001fd74c;
    }
  }
  else if (uVar3 == 0x200) {
    param6 = "GOST01";
  }
  else {
    param6 = "SRP";
    if (uVar3 != 0x400) {
LAB_001fd74c:
      param6 = "unknown";
    }
  }
  if (uVar6 == 0x40) {
    param7 = "AES(128)";
  }
  else if (uVar6 < 0x41) {
    if (uVar6 == 4) {
      if ((uVar8 & 2) == 0) {
        param7 = "RC4(128)";
        if ((param_1->algorithm2 & 2) != 0) {
          param7 = "RC4(64)";
        }
      }
      else {
        param7 = "RC4(56)";
        if (iVar7 == 5) {
          param7 = "RC4(40)";
        }
      }
    }
    else if (uVar6 < 5) {
      if (uVar6 == 1) {
        param7 = "DES(56)";
        if ((uVar8 & 2) != 0 && bVar5) {
          param7 = "DES(40)";
        }
      }
      else {
        param7 = "3DES(168)";
        if (uVar6 != 2) {
LAB_001fd600:
          param7 = "unknown";
        }
      }
    }
    else if (uVar6 == 0x10) {
      param7 = "IDEA(128)";
    }
    else if (uVar6 == 0x20) {
      param7 = "None";
    }
    else {
      if (uVar6 != 8) goto LAB_001fd600;
      if ((uVar8 & 2) == 0) {
        param7 = "RC2(128)";
      }
      else {
        param7 = "RC2(56)";
        if (iVar7 == 5) {
          param7 = "RC2(40)";
        }
      }
    }
  }
  else if (uVar6 == 0x400) {
    param7 = "GOST89(256)";
  }
  else if (uVar6 < 0x401) {
    if (uVar6 == 0x100) {
      param7 = "Camellia(128)";
    }
    else if (uVar6 == 0x200) {
      param7 = "Camellia(256)";
    }
    else {
      if (uVar6 != 0x80) goto LAB_001fd600;
      param7 = "AES(256)";
    }
  }
  else if (uVar6 == 0x1000) {
    param7 = "AESGCM(128)";
  }
  else if (uVar6 == 0x2000) {
    param7 = "AESGCM(256)";
  }
  else {
    if (uVar6 != 0x800) goto LAB_001fd600;
    param7 = "SEED(128)";
  }
  if (uVar2 == 8) {
    param8 = "GOST89";
    goto joined_r0x001fd638;
  }
  if (uVar2 < 9) {
    if (uVar2 == 2) {
      param8 = "SHA1";
      goto joined_r0x001fd638;
    }
    if (uVar2 == 4) {
      param8 = "GOST94";
      goto joined_r0x001fd638;
    }
    if (uVar2 == 1) {
      param8 = "MD5";
      goto joined_r0x001fd638;
    }
  }
  else {
    if (uVar2 == 0x20) {
      param8 = "SHA384";
      goto joined_r0x001fd638;
    }
    if (uVar2 == 0x40) {
      param8 = "AEAD";
      goto joined_r0x001fd638;
    }
    if (uVar2 == 0x10) {
      param8 = "SHA256";
      goto joined_r0x001fd638;
    }
  }
  param8 = "unknown";
joined_r0x001fd638:
  if (buf == (char *)0x0) {
    buf = CRYPTO_malloc(0x80,"ssl_ciph.c",0x74b);
    param1 = 0x80;
    if (buf == (char *)0x0) {
      return "OPENSSL_malloc Error";
    }
  }
  else {
    if (size < 0x80) {
      return "Buffer too small";
    }
    param1 = (size_t)size;
  }
  BIO_snprintf(buf,param1,"%-23s %s Kx=%-8s Au=%-4s Enc=%-9s Mac=%-4s%s\n",param_1->name,param4,
               param5,param6,param7,param8,param9);
  return buf;
}

