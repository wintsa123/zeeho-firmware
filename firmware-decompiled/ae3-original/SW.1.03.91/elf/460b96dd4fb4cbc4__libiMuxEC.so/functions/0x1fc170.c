// 功能：功能未能确认；可见对 CRYPTO_lock、sk_find 的调用。
// rea decompile_all
// name: ssl_cipher_get_evp
// address: 0x1fc170
// body: available
// range: 0x1fc170-0x1fc58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ssl_cipher_get_evp(int *param_1,long *param_2,long *param_3,int *param_4,undefined4 *param_5,
                  undefined8 *param_6)

{
  _STACK *st;
  int iVar1;
  ulong uVar2;
  EVP_CIPHER *pEVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int local_18 [6];
  
  lVar7 = *(long *)(param_1 + 0x38);
  if (lVar7 == 0) {
    return 0;
  }
  if (param_6 == (undefined8 *)0x0) {
LAB_001fc21c:
    if (param_2 == (long *)0x0 || param_3 == (long *)0x0) {
      return 0;
    }
  }
  else {
    CRYPTO_lock(5,0x10,"ssl_ciph.c",0x1db);
    if (DAT_0035e7f0 == (_STACK *)0x0) {
      FUN_001fb5c0();
    }
    else {
      CRYPTO_lock(6,0x10,"ssl_ciph.c",0x1fb);
    }
    st = DAT_0035e7f0;
    local_18[0] = param_1[0x36];
    *param_6 = 0;
    if (st != (_STACK *)0x0) {
      iVar1 = sk_find(st,local_18);
      if (iVar1 < 0) {
        *param_6 = 0;
      }
      else {
        pvVar4 = sk_value(DAT_0035e7f0,iVar1);
        *param_6 = pvVar4;
      }
      goto LAB_001fc21c;
    }
    if (param_2 == (long *)0x0 || param_3 == (long *)0x0) {
      return 0;
    }
  }
  uVar2 = *(ulong *)(lVar7 + 0x28);
  if (uVar2 == 0x40) {
    iVar1 = 6;
LAB_001fc390:
    pEVar3 = (EVP_CIPHER *)(&DAT_0035e800)[iVar1];
    *param_2 = (long)pEVar3;
LAB_001fc3a4:
    lVar6 = *(long *)(lVar7 + 0x30);
    uVar2 = lVar6 - 1;
    if (0x1f < uVar2) goto LAB_001fc274;
LAB_001fc3b4:
    lVar5 = (long)(char)(&DAT_002f2840)[uVar2];
    if (5 < (byte)(&DAT_002f2840)[uVar2]) goto LAB_001fc274;
    lVar6 = (&DAT_0035e870)[lVar5];
    *param_3 = lVar6;
    if (param_4 != (int *)0x0) {
      *param_4 = *(int *)(&DAT_003570e0 + lVar5 * 4);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = (&DAT_0035e8a0)[lVar5];
    }
    if (pEVar3 == (EVP_CIPHER *)0x0) {
      return 0;
    }
    if (lVar6 == 0) goto LAB_001fc294;
  }
  else {
    if (0x40 < uVar2) {
      if (uVar2 == 0x400) {
        iVar1 = 10;
      }
      else if (uVar2 < 0x401) {
        if (uVar2 == 0x100) {
          iVar1 = 8;
        }
        else if (uVar2 == 0x200) {
          iVar1 = 9;
        }
        else {
          if (uVar2 != 0x80) goto LAB_001fc25c;
          iVar1 = 7;
        }
      }
      else if (uVar2 == 0x1000) {
        iVar1 = 0xc;
      }
      else if (uVar2 == 0x2000) {
        iVar1 = 0xd;
      }
      else {
        if (uVar2 != 0x800) goto LAB_001fc25c;
        iVar1 = 0xb;
      }
      goto LAB_001fc390;
    }
    if (uVar2 == 4) {
      iVar1 = 2;
      goto LAB_001fc390;
    }
    if (4 < uVar2) {
      if (uVar2 == 0x10) {
        iVar1 = 4;
        goto LAB_001fc390;
      }
      if (uVar2 != 0x20) {
        if (uVar2 != 8) goto LAB_001fc25c;
        iVar1 = 3;
        goto LAB_001fc390;
      }
      pEVar3 = EVP_enc_null();
      *param_2 = (long)pEVar3;
      goto LAB_001fc3a4;
    }
    if (uVar2 == 1) {
      iVar1 = 0;
      goto LAB_001fc390;
    }
    iVar1 = 1;
    if (uVar2 == 2) goto LAB_001fc390;
LAB_001fc25c:
    lVar6 = *(long *)(lVar7 + 0x30);
    pEVar3 = (EVP_CIPHER *)0x0;
    *param_2 = 0;
    uVar2 = lVar6 - 1;
    if (uVar2 < 0x20) goto LAB_001fc3b4;
LAB_001fc274:
    *param_3 = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (lVar6 == 0x40) {
      param_4 = (int *)0x0;
    }
    if (pEVar3 == (EVP_CIPHER *)0x0) {
      return 0;
    }
LAB_001fc294:
    uVar2 = EVP_CIPHER_flags(pEVar3);
    if (((uint)uVar2 >> 0x15 & 1) == 0) {
      return 0;
    }
  }
  if ((param_4 != (int *)0x0) && (*param_4 == 0)) {
    return 0;
  }
  if (*param_1 == 0x300 || *param_1 >> 8 != 3) {
    return 1;
  }
  lVar6 = *(long *)(lVar7 + 0x28);
  if (lVar6 == 4) {
    if (*(long *)(lVar7 + 0x30) != 1) {
      return 1;
    }
    pEVar3 = EVP_get_cipherbyname("RC4-HMAC-MD5");
    if (pEVar3 != (EVP_CIPHER *)0x0) goto LAB_001fc47c;
    lVar6 = *(long *)(lVar7 + 0x28);
  }
  if (lVar6 == 0x40) {
    lVar6 = *(long *)(lVar7 + 0x30);
    if (lVar6 == 2) {
      pEVar3 = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA1");
      if (pEVar3 != (EVP_CIPHER *)0x0) goto LAB_001fc47c;
      if (*(long *)(lVar7 + 0x28) == 0x80) goto LAB_001fc458;
      if (*(long *)(lVar7 + 0x28) != 0x40) {
        return 1;
      }
      lVar6 = *(long *)(lVar7 + 0x30);
    }
LAB_001fc500:
    if (lVar6 != 0x10) {
      return 1;
    }
    pEVar3 = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA256");
    if (pEVar3 != (EVP_CIPHER *)0x0) goto LAB_001fc47c;
    lVar6 = *(long *)(lVar7 + 0x28);
LAB_001fc51c:
    if (lVar6 != 0x80) {
      return 1;
    }
    lVar6 = *(long *)(lVar7 + 0x30);
  }
  else {
    if (lVar6 != 0x80) {
      return 1;
    }
LAB_001fc458:
    lVar6 = *(long *)(lVar7 + 0x30);
    if (lVar6 == 2) {
      pEVar3 = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA1");
      if (pEVar3 != (EVP_CIPHER *)0x0) goto LAB_001fc47c;
      lVar6 = *(long *)(lVar7 + 0x28);
      if (lVar6 == 0x40) {
        lVar6 = *(long *)(lVar7 + 0x30);
        goto LAB_001fc500;
      }
      goto LAB_001fc51c;
    }
  }
  if ((lVar6 != 0x10) ||
     (pEVar3 = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA256"), pEVar3 == (EVP_CIPHER *)0x0)) {
    return 1;
  }
LAB_001fc47c:
  *param_2 = (long)pEVar3;
  *param_3 = 0;
  return 1;
}

