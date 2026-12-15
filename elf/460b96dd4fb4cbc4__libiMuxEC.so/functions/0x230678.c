// 功能：功能未能确认；可见对 BN_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: EC_GROUP_new_by_curve_name
// address: 0x230678
// body: available
// range: 0x230678-0x230b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_GROUP * EC_GROUP_new_by_curve_name(int nid)

{
  long lVar1;
  uchar *puVar2;
  int *piVar3;
  code *pcVar4;
  int nid_00;
  int iVar5;
  int iVar6;
  BN_CTX *ctx;
  BIGNUM *p;
  BIGNUM *a;
  BIGNUM *b;
  EC_METHOD *meth;
  EC_GROUP *group;
  EC_POINT *p_00;
  size_t sVar7;
  long lVar8;
  int iVar9;
  BIGNUM *order;
  BIGNUM *y;
  BIGNUM *x;
  
  if (nid < 1) {
    return (EC_GROUP *)0x0;
  }
  lVar8 = 0;
  do {
    lVar1 = lVar8 + 1;
    nid_00 = (&DAT_0033f9f0)[lVar8 * 8];
    if (nid_00 == nid) {
      piVar3 = (int *)(&PTR_DAT_0033f9f8)[lVar8 * 4];
      pcVar4 = (code *)(&DAT_0033fa00)[lVar8 * 4];
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        b = (BIGNUM *)0x0;
        ERR_put_error(0x10,0xaf,0x41,"ec_curve.c",0xbfb);
        a = (BIGNUM *)0x0;
        p = (BIGNUM *)0x0;
        group = (EC_GROUP *)0x0;
        goto LAB_002307c8;
      }
      iVar9 = piVar3[1];
      iVar6 = piVar3[2];
      puVar2 = (uchar *)((long)piVar3 + (long)iVar9 + 0x10U);
      p = BN_bin2bn(puVar2,iVar6,(BIGNUM *)0x0);
      if (p == (BIGNUM *)0x0) {
LAB_002307a0:
        a = (BIGNUM *)0x0;
LAB_002307a4:
        b = (BIGNUM *)0x0;
        group = (EC_GROUP *)0x0;
        ERR_put_error(0x10,0xaf,3,"ec_curve.c",0xc08);
LAB_002307c8:
        order = (BIGNUM *)0x0;
        EC_GROUP_free(group);
        group = (EC_GROUP *)0x0;
        x = (BIGNUM *)0x0;
        y = (BIGNUM *)0x0;
        if (ctx != (BN_CTX *)0x0) goto LAB_0023091c;
      }
      else {
        puVar2 = puVar2 + iVar6;
        a = BN_bin2bn(puVar2,iVar6,(BIGNUM *)0x0);
        if (a == (BIGNUM *)0x0) goto LAB_002307a0;
        puVar2 = puVar2 + iVar6;
        b = BN_bin2bn(puVar2,iVar6,(BIGNUM *)0x0);
        if (b == (BIGNUM *)0x0) goto LAB_002307a4;
        if (pcVar4 != (code *)0x0) {
          meth = (EC_METHOD *)(*pcVar4)();
          group = EC_GROUP_new(meth);
          if ((group != (EC_GROUP *)0x0) &&
             (iVar5 = (**(code **)(*(long *)group + 0x28))(group,p,a,b,ctx), iVar5 != 0))
          goto LAB_0023085c;
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc10);
          goto LAB_002307c8;
        }
        if (*piVar3 == 0x196) {
          group = EC_GROUP_new_curve_GFp(p,a,b,ctx);
          if (group != (EC_GROUP *)0x0) goto LAB_0023085c;
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc15);
          goto LAB_002307c8;
        }
        group = (EC_GROUP *)EC_GROUP_new_curve_GF2m();
        if (group == (EC_GROUP *)0x0) {
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc1e);
          goto LAB_002307c8;
        }
LAB_0023085c:
        p_00 = EC_POINT_new(group);
        if (p_00 == (EC_POINT *)0x0) {
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc25);
          goto LAB_002307c8;
        }
        puVar2 = puVar2 + iVar6;
        x = BN_bin2bn(puVar2,iVar6,(BIGNUM *)0x0);
        if (x == (BIGNUM *)0x0) {
LAB_002309a4:
          ERR_put_error(0x10,0xaf,3,"ec_curve.c",0xc2b);
          order = (BIGNUM *)0x0;
          y = (BIGNUM *)0x0;
LAB_00230900:
          EC_GROUP_free(group);
          group = (EC_GROUP *)0x0;
        }
        else {
          y = BN_bin2bn(puVar2 + iVar6,iVar6,(BIGNUM *)0x0);
          if (y == (BIGNUM *)0x0) goto LAB_002309a4;
          iVar5 = EC_POINT_set_affine_coordinates_GFp(group,p_00,x,y,ctx);
          if (iVar5 == 0) {
            ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc2f);
            order = (BIGNUM *)0x0;
            goto LAB_00230900;
          }
          order = BN_bin2bn(puVar2 + iVar6 + iVar6,iVar6,(BIGNUM *)0x0);
          if ((order == (BIGNUM *)0x0) ||
             (iVar6 = BN_set_word(x,(ulong)(uint)piVar3[3]), iVar6 == 0)) {
            ERR_put_error(0x10,0xaf,3,"ec_curve.c",0xc34);
            goto LAB_00230900;
          }
          iVar6 = EC_GROUP_set_generator(group,p_00,order,x);
          if (iVar6 == 0) {
            iVar9 = 0xc38;
LAB_00230b1c:
            ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",iVar9);
            goto LAB_00230900;
          }
          if ((iVar9 != 0) &&
             (sVar7 = EC_GROUP_set_seed(group,(uchar *)(piVar3 + 4),(long)iVar9), sVar7 == 0)) {
            iVar9 = 0xc3d;
            goto LAB_00230b1c;
          }
        }
        EC_POINT_free(p_00);
LAB_0023091c:
        BN_CTX_free(ctx);
      }
      if (p != (BIGNUM *)0x0) {
        BN_free(p);
      }
      if (a != (BIGNUM *)0x0) {
        BN_free(a);
      }
      if (b != (BIGNUM *)0x0) {
        BN_free(b);
      }
      if (order != (BIGNUM *)0x0) {
        BN_free(order);
      }
      if (x != (BIGNUM *)0x0) {
        BN_free(x);
      }
      if (y != (BIGNUM *)0x0) {
        BN_free(y);
      }
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_curve_name(group,nid_00);
        return group;
      }
      break;
    }
    lVar8 = lVar1;
  } while (lVar1 != 0x51);
  ERR_put_error(0x10,0xae,0x81,"ec_curve.c",0xc6d);
  return (EC_GROUP *)0x0;
}

