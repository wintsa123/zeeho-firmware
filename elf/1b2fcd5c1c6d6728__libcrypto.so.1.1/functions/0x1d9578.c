// 功能：功能未能确认；可见对 ERR_put_error、EC_KEY_new 的调用。
// rea decompile_all
// name: d2i_ECPrivateKey
// address: 0x1d9578
// body: available
// range: 0x1d9578-0x1d975f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_KEY * d2i_ECPrivateKey(EC_KEY **key,uchar **in,long len)

{
  int iVar1;
  uchar *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  EC_POINT *pEVar5;
  int line;
  EC_KEY *key_00;
  ASN1_STRING *x;
  
  puVar2 = *in;
  puVar3 = (undefined4 *)FUN_001d8670(0);
  if (puVar3 == (undefined4 *)0x0) {
    ERR_put_error(0x10,0x92,0x10,"crypto/ec/ec_asn1.c",899);
    return (EC_KEY *)0x0;
  }
  if (((key == (EC_KEY **)0x0) || (key_00 = *key, key_00 == (EC_KEY *)0x0)) &&
     (key_00 = EC_KEY_new(), key_00 == (EC_KEY *)0x0)) {
    line = 0x389;
    iVar1 = 0x41;
  }
  else {
    if (*(long *)(puVar3 + 4) != 0) {
      EC_GROUP_clear_free(*(EC_GROUP **)(key_00 + 0x18));
      uVar4 = EC_GROUP_new_from_ecpkparameters(*(undefined8 *)(puVar3 + 4));
      *(undefined8 *)(key_00 + 0x18) = uVar4;
    }
    if (*(long *)(key_00 + 0x18) == 0) {
      line = 0x395;
    }
    else {
      x = *(ASN1_STRING **)(puVar3 + 2);
      *(undefined4 *)(key_00 + 0x10) = *puVar3;
      if (x == (ASN1_STRING *)0x0) {
        line = 0x3a1;
        iVar1 = 0x7d;
        goto LAB_001d95fc;
      }
      uVar4 = ASN1_STRING_get0_data(x);
      iVar1 = ASN1_STRING_length(x);
      iVar1 = EC_KEY_oct2priv(key_00,uVar4,(long)iVar1);
      if (iVar1 == 0) goto LAB_001d9608;
      EC_POINT_clear_free(*(EC_POINT **)(key_00 + 0x20));
      pEVar5 = EC_POINT_new(*(EC_GROUP **)(key_00 + 0x18));
      *(EC_POINT **)(key_00 + 0x20) = pEVar5;
      if (pEVar5 == (EC_POINT *)0x0) {
        line = 0x3a8;
      }
      else {
        if (*(long *)(puVar3 + 6) == 0) {
          if ((*(code **)(**(long **)(key_00 + 0x18) + 0x160) == (code *)0x0) ||
             (iVar1 = (**(code **)(**(long **)(key_00 + 0x18) + 0x160))(key_00), iVar1 == 0))
          goto LAB_001d9608;
          *(uint *)(key_00 + 0x30) = *(uint *)(key_00 + 0x30) | 2;
LAB_001d9730:
          if (key != (EC_KEY **)0x0) {
            *key = key_00;
          }
          FUN_001d86a0(puVar3);
          *in = puVar2;
          return key_00;
        }
        uVar4 = ASN1_STRING_get0_data();
        iVar1 = ASN1_STRING_length(*(ASN1_STRING **)(puVar3 + 6));
        iVar1 = EC_KEY_oct2key(key_00,uVar4,(long)iVar1,0);
        if (iVar1 != 0) goto LAB_001d9730;
        line = 0x3b3;
      }
    }
    iVar1 = 0x10;
  }
LAB_001d95fc:
  ERR_put_error(0x10,0x92,iVar1,"crypto/ec/ec_asn1.c",line);
LAB_001d9608:
  if ((key == (EC_KEY **)0x0) || (*key != key_00)) {
    EC_KEY_free(key_00);
  }
  FUN_001d86a0(puVar3);
  return (EC_KEY *)0x0;
}

