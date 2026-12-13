// 功能：功能未能确认；可见对 ERR_put_error、EC_KEY_priv2buf 的调用。
// rea decompile_all
// name: i2d_ECPrivateKey
// address: 0x1d9760
// body: available
// range: 0x1d9760-0x1d9957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2d_ECPrivateKey(EC_KEY *key,uchar **out)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ASN1_BIT_STRING *pAVar4;
  ASN1_STRING *str;
  int reason;
  undefined4 *puVar5;
  long lVar6;
  void *local_10;
  void *local_8;
  
  local_10 = (void *)0x0;
  local_8 = (void *)0x0;
  if (((key == (EC_KEY *)0x0) || (*(long *)(key + 0x18) == 0)) ||
     (((*(uint *)(key + 0x30) >> 1 & 1) == 0 && (*(long *)(key + 0x20) == 0)))) {
    puVar5 = (undefined4 *)0x0;
    ERR_put_error(0x10,0xc0,0x43,"crypto/ec/ec_asn1.c",0x3d5);
LAB_001d97bc:
    lVar6 = 0;
  }
  else {
    puVar5 = (undefined4 *)FUN_001d8690();
    if (puVar5 == (undefined4 *)0x0) {
      ERR_put_error(0x10,0xc0,0x41,"crypto/ec/ec_asn1.c",0x3da);
      goto LAB_001d97bc;
    }
    *puVar5 = *(undefined4 *)(key + 0x10);
    lVar6 = EC_KEY_priv2buf(key,&local_10);
    if (lVar6 != 0) {
      ASN1_STRING_set0(*(ASN1_STRING **)(puVar5 + 2),local_10,(int)lVar6);
      local_10 = (void *)0x0;
      if ((*(uint *)(key + 0x30) & 1) == 0) {
        lVar3 = EC_GROUP_get_ecpkparameters(*(undefined8 *)(key + 0x18),*(undefined8 *)(puVar5 + 4))
        ;
        *(long *)(puVar5 + 4) = lVar3;
        if (lVar3 == 0) {
          iVar2 = 0x3ee;
          goto LAB_001d985c;
        }
      }
      if ((*(uint *)(key + 0x30) >> 1 & 1) == 0) {
        pAVar4 = ASN1_BIT_STRING_new();
        *(ASN1_BIT_STRING **)(puVar5 + 6) = pAVar4;
        if (pAVar4 == (ASN1_BIT_STRING *)0x0) {
          iVar2 = 0x3f6;
          reason = 0x41;
          goto LAB_001d98d0;
        }
        lVar3 = EC_KEY_key2buf(key,*(undefined4 *)(key + 0x34),&local_8,0);
        if (lVar3 == 0) {
          iVar2 = 0x3fd;
          goto LAB_001d985c;
        }
        str = *(ASN1_STRING **)(puVar5 + 6);
        str->flags = str->flags & 0xfffffffffffffff0U | 8;
        ASN1_STRING_set0(str,local_8,(int)lVar3);
        local_8 = (void *)0x0;
      }
      iVar2 = FUN_001d8680(puVar5,out);
      if (iVar2 == 0) {
        bVar1 = false;
        ERR_put_error(0x10,0xc0,0x10,"crypto/ec/ec_asn1.c",0x408);
      }
      else {
        bVar1 = true;
      }
      goto LAB_001d97c8;
    }
    iVar2 = 0x3e3;
LAB_001d985c:
    reason = 0x10;
LAB_001d98d0:
    ERR_put_error(0x10,0xc0,reason,"crypto/ec/ec_asn1.c",iVar2);
  }
  bVar1 = false;
  iVar2 = 0;
LAB_001d97c8:
  CRYPTO_clear_free(local_10,lVar6,"crypto/ec/ec_asn1.c",0x40d);
  CRYPTO_free(local_8);
  FUN_001d86a0(puVar5);
  if (!bVar1) {
    iVar2 = 0;
  }
  return iVar2;
}

