// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002a2fa4
// address: 0x2a2fa4
// body: available
// range: 0x2a2fa4-0x2a2fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002a2fa4(PKCS8_PRIV_KEY_INFO *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  EC_GROUP *group;
  ASN1_OBJECT *a;
  uchar *penc;
  ASN1_OBJECT *aobj;
  undefined8 *puVar5;
  uchar *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  puVar5 = *(undefined8 **)(param_2 + 0x20);
  uStack_38 = *puVar5;
  uStack_30 = puVar5[1];
  uStack_28 = puVar5[2];
  uStack_20 = puVar5[3];
  uStack_18 = puVar5[4];
  uStack_10 = puVar5[5];
  uStack_8 = puVar5[6];
  group = EC_KEY_get0_group((EC_KEY *)&uStack_38);
  if (group == (EC_GROUP *)0x0) {
    ERR_put_error(0x10,0xdf,0x7c,"ec_ameth.c",0x51);
  }
  else {
    iVar1 = EC_GROUP_get_asn1_flag(group);
    if ((iVar1 != 0) && (iVar1 = EC_GROUP_get_curve_name(group), iVar1 != 0)) {
      a = OBJ_nid2obj(iVar1);
      iVar1 = 6;
LAB_002a3028:
      uVar3 = EC_KEY_get_enc_flags((EC_KEY *)&uStack_38);
      EC_KEY_set_enc_flags((EC_KEY *)&uStack_38,uVar3 | 1);
      iVar2 = i2d_ECPrivateKey((EC_KEY *)&uStack_38,(uchar **)0x0);
      if (iVar2 == 0) {
        ERR_put_error(0x10,0xd6,0x10,"ec_ameth.c",0x149);
        return 0;
      }
      penc = CRYPTO_malloc(iVar2,"ec_ameth.c",0x14c);
      if (penc == (uchar *)0x0) {
        iVar2 = 0x14e;
        iVar1 = 0x41;
      }
      else {
        puStack_40 = penc;
        iVar4 = i2d_ECPrivateKey((EC_KEY *)&uStack_38,&puStack_40);
        if (iVar4 != 0) {
          aobj = OBJ_nid2obj(0x198);
          iVar1 = PKCS8_pkey_set0(param_1,aobj,0,iVar1,a,penc,iVar2);
          if (iVar1 == 0) {
            CRYPTO_free(penc);
            return 0;
          }
          return 1;
        }
        CRYPTO_free(penc);
        iVar1 = 0x10;
        iVar2 = 0x154;
      }
      ERR_put_error(0x10,0xd6,iVar1,"ec_ameth.c",iVar2);
      return 0;
    }
    a = (ASN1_OBJECT *)ASN1_STRING_new();
    if (a != (ASN1_OBJECT *)0x0) {
      iVar2 = i2d_ECParameters((EC_KEY *)&uStack_38,(uchar **)&a->ln);
      *(int *)&a->sn = iVar2;
      iVar1 = 0x10;
      if (0 < iVar2) goto LAB_002a3028;
      ASN1_STRING_free((ASN1_STRING *)a);
      ERR_put_error(0x10,0xdf,0x10,"ec_ameth.c",99);
    }
  }
  ERR_put_error(0x10,0xd6,0x8e,"ec_ameth.c",0x13a);
  return 0;
}

