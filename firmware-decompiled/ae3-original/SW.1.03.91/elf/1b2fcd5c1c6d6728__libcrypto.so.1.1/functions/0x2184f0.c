// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_002184f0
// address: 0x2184f0
// body: available
// range: 0x2184f0-0x21888b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002184f0(long *param_1,undefined4 param_2,int param_3,long *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  char *pcVar6;
  uint uVar7;
  long lVar8;
  
  lVar4 = EVP_CIPHER_CTX_get_cipher_data();
  switch(param_2) {
  case 0:
    lVar8 = *param_1;
    *(undefined8 *)(lVar4 + 0xf8) = 0;
    *(undefined4 *)(lVar4 + 0x2c0) = *(undefined4 *)(lVar8 + 0xc);
    *(long **)(lVar4 + 0x2b8) = param_1 + 5;
    *(undefined8 *)(lVar4 + 0x2c4) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x2cc) = 0xffffffff;
    break;
  default:
    return 0xffffffff;
  case 8:
    lVar8 = EVP_CIPHER_CTX_get_cipher_data(param_4);
    if (*(long *)(lVar4 + 0x280) != 0) {
      if (*(long *)(lVar4 + 0x280) != lVar4) {
        return 0;
      }
      *(long *)(lVar8 + 0x280) = lVar8;
    }
    if (*(long **)(lVar4 + 0x2b8) == param_1 + 5) {
      *(long **)(lVar8 + 0x2b8) = param_4 + 5;
      return 1;
    }
    param_4 = CRYPTO_malloc(*(int *)(lVar4 + 0x2c0),"crypto/evp/e_aes.c",0xb76);
    *(long **)(lVar8 + 0x2b8) = param_4;
    if (param_4 == (long *)0x0) {
      iVar3 = 0xb77;
LAB_002185e4:
      ERR_put_error(6,0xc4,0x41,"crypto/evp/e_aes.c",iVar3);
      return 0;
    }
    param_3 = *(int *)(lVar4 + 0x2c0);
    param_1 = *(long **)(lVar4 + 0x2b8);
    goto LAB_00218654;
  case 9:
    if (param_3 < 1) {
      return 0;
    }
    if ((0x10 < param_3) && (*(int *)(lVar4 + 0x2c0) < param_3)) {
      if (*(long **)(lVar4 + 0x2b8) != param_1 + 5) {
        CRYPTO_free(*(long **)(lVar4 + 0x2b8));
      }
      pvVar5 = CRYPTO_malloc(param_3,"crypto/evp/e_aes.c",0xb11);
      *(void **)(lVar4 + 0x2b8) = pvVar5;
      if (pvVar5 == (void *)0x0) {
        iVar3 = 0xb12;
        goto LAB_002185e4;
      }
    }
    *(int *)(lVar4 + 0x2c0) = param_3;
    break;
  case 0x10:
    if (0xf < param_3 - 1U) {
      return 0;
    }
    if ((int)param_1[2] == 0) {
      return 0;
    }
    if (*(int *)(lVar4 + 0x2c4) < 0) {
      return 0;
    }
    param_1 = param_1 + 7;
LAB_00218654:
    memcpy(param_4,param_1,(long)param_3);
    break;
  case 0x11:
    if (0xf < param_3 - 1U) {
      return 0;
    }
    if ((int)param_1[2] != 0) {
      return 0;
    }
    memcpy(param_1 + 7,param_4,(long)param_3);
    *(int *)(lVar4 + 0x2c4) = param_3;
    break;
  case 0x12:
    if (param_3 == -1) {
      memcpy(*(void **)(lVar4 + 0x2b8),param_4,(long)*(int *)(lVar4 + 0x2c0));
    }
    else {
      if (param_3 < 4) {
        return 0;
      }
      if (*(int *)(lVar4 + 0x2c0) - param_3 < 8) {
        return 0;
      }
      memcpy(*(void **)(lVar4 + 0x2b8),param_4,(long)param_3);
      if (((int)param_1[2] != 0) &&
         (iVar3 = RAND_bytes((uchar *)(*(long *)(lVar4 + 0x2b8) + (long)param_3),
                             *(int *)(lVar4 + 0x2c0) - param_3), iVar3 < 1)) {
        return 0;
      }
    }
    *(undefined4 *)(lVar4 + 0x2c8) = 1;
    return 1;
  case 0x13:
    if (*(int *)(lVar4 + 0x2c8) == 0) {
      return 0;
    }
    if (*(int *)(lVar4 + 0xf8) == 0) {
      return 0;
    }
    CRYPTO_gcm128_setiv(lVar4 + 0x100,*(undefined8 *)(lVar4 + 0x2b8),(long)*(int *)(lVar4 + 0x2c0));
    if ((param_3 < 1) || (*(int *)(lVar4 + 0x2c0) < param_3)) {
      param_3 = *(int *)(lVar4 + 0x2c0);
    }
    memcpy(param_4,(void *)(*(long *)(lVar4 + 0x2b8) +
                           ((long)*(int *)(lVar4 + 0x2c0) - (long)param_3)),(long)param_3);
    iVar3 = *(int *)(lVar4 + 0x2c0);
    lVar8 = *(long *)(lVar4 + 0x2b8);
    pcVar6 = (char *)(lVar8 + (long)iVar3 + -1);
    do {
      cVar1 = *pcVar6;
      *pcVar6 = cVar1 + '\x01';
      if ((char)(cVar1 + '\x01') != '\0') break;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)(lVar8 + iVar3 + -9));
    goto LAB_00218760;
  case 0x16:
    if (param_3 != 0xd) {
      return 0;
    }
    param_1[7] = *param_4;
    *(undefined8 *)((long)param_1 + 0x3d) = *(undefined8 *)((long)param_4 + 5);
    *(undefined4 *)(lVar4 + 0x2cc) = 0xd;
    uVar2 = (uint)(*(ushort *)((long)param_1 + 0x43) >> 8) |
            (*(ushort *)((long)param_1 + 0x43) & 0xff00ff) << 8;
    if (uVar2 < 8) {
      return 0;
    }
    uVar7 = uVar2 - 8;
    if ((int)param_1[2] == 0) {
      if (uVar7 < 0x10) {
        return 0;
      }
      uVar7 = uVar2 - 0x18;
    }
    *(char *)((long)param_1 + 0x43) = (char)(uVar7 >> 8);
    *(char *)((long)param_1 + 0x44) = (char)uVar7;
    return 0x10;
  case 0x18:
    if (((*(int *)(lVar4 + 0x2c8) == 0) || (*(int *)(lVar4 + 0xf8) == 0)) || ((int)param_1[2] != 0))
    {
      return 0;
    }
    memcpy((void *)(*(long *)(lVar4 + 0x2b8) + ((long)*(int *)(lVar4 + 0x2c0) - (long)param_3)),
           param_4,(long)param_3);
    CRYPTO_gcm128_setiv(lVar4 + 0x100,*(undefined8 *)(lVar4 + 0x2b8),(long)*(int *)(lVar4 + 0x2c0));
LAB_00218760:
    *(undefined4 *)(lVar4 + 0xfc) = 1;
    return 1;
  }
  return 1;
}

