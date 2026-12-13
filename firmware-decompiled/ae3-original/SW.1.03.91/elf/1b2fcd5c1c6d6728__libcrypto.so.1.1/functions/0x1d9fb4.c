// 功能：功能未能确认；可见对 EC_GROUP_new、BN_CTX_new 的调用。
// rea decompile_all
// name: EC_GROUP_new_by_curve_name
// address: 0x1d9fb4
// body: available
// range: 0x1d9fb4-0x1da3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_GROUP * EC_GROUP_new_by_curve_name(int nid)

{
  uchar *puVar1;
  int len;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  EC_METHOD *pEVar6;
  EC_GROUP *group;
  BN_CTX *ctx;
  BIGNUM *b;
  size_t sVar7;
  long lVar8;
  int iVar9;
  BIGNUM *a;
  BIGNUM *a_00;
  EC_POINT *generator;
  BIGNUM *order;
  BIGNUM *a_01;
  BIGNUM *p;
  
  if (0 < nid) {
    lVar8 = 0;
    do {
      iVar5 = (&DAT_00305d88)[lVar8 * 8];
      if (iVar5 == nid) {
        piVar2 = (int *)(&PTR_DAT_00305d90)[lVar8 * 4];
        pcVar3 = (code *)(&DAT_00305d98)[lVar8 * 4];
        if (piVar2 == (int *)0x0) {
          if (pcVar3 == (code *)0x0) {
            pEVar6 = (EC_METHOD *)0x0;
          }
          else {
            pEVar6 = (EC_METHOD *)(*pcVar3)();
          }
          group = EC_GROUP_new(pEVar6);
        }
        else {
          ctx = BN_CTX_new();
          if (ctx == (BN_CTX *)0x0) {
            a_01 = (BIGNUM *)0x0;
            p = (BIGNUM *)0x0;
            ERR_put_error(0x10,0xaf,0x41,"crypto/ec/ec_curve.c",0xbd4);
LAB_001da07c:
            b = (BIGNUM *)0x0;
            order = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
            a = (BIGNUM *)0x0;
            generator = (EC_POINT *)0x0;
            group = (EC_GROUP *)0x0;
LAB_001da084:
            EC_GROUP_free(group);
            group = (EC_GROUP *)0x0;
          }
          else {
            iVar9 = piVar2[1];
            len = piVar2[2];
            puVar1 = (uchar *)((long)piVar2 + (long)iVar9 + 0x10U);
            p = BN_bin2bn(puVar1,len,(BIGNUM *)0x0);
            if (p == (BIGNUM *)0x0) {
LAB_001da104:
              a_01 = (BIGNUM *)0x0;
LAB_001da108:
              ERR_put_error(0x10,0xaf,3,"crypto/ec/ec_curve.c",0xbe1);
              goto LAB_001da07c;
            }
            puVar1 = puVar1 + len;
            a_01 = BN_bin2bn(puVar1,len,(BIGNUM *)0x0);
            if (a_01 == (BIGNUM *)0x0) goto LAB_001da104;
            puVar1 = puVar1 + len;
            b = BN_bin2bn(puVar1,len,(BIGNUM *)0x0);
            if (b == (BIGNUM *)0x0) goto LAB_001da108;
            if (pcVar3 == (code *)0x0) {
              if (*piVar2 != 0x196) {
                group = (EC_GROUP *)EC_GROUP_new_curve_GF2m();
                if (group == (EC_GROUP *)0x0) {
                  iVar5 = 0xbf7;
                  goto LAB_001da194;
                }
                goto LAB_001da1e0;
              }
              group = EC_GROUP_new_curve_GFp(p,a_01,b,ctx);
              if (group != (EC_GROUP *)0x0) goto LAB_001da1e0;
              iVar5 = 0xbee;
LAB_001da194:
              order = (BIGNUM *)0x0;
              ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",iVar5);
              a_00 = (BIGNUM *)0x0;
              a = (BIGNUM *)0x0;
              generator = (EC_POINT *)0x0;
              goto LAB_001da084;
            }
            pEVar6 = (EC_METHOD *)(*pcVar3)();
            group = EC_GROUP_new(pEVar6);
            if ((group == (EC_GROUP *)0x0) ||
               (iVar4 = (**(code **)(*(long *)group + 0x28))(group,p,a_01,b,ctx), iVar4 == 0)) {
              iVar5 = 0xbe9;
              goto LAB_001da194;
            }
LAB_001da1e0:
            EC_GROUP_set_curve_name(group,iVar5);
            generator = EC_POINT_new(group);
            if (generator == (EC_POINT *)0x0) {
              order = (BIGNUM *)0x0;
              ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",0xc00);
              a_00 = (BIGNUM *)0x0;
              a = (BIGNUM *)0x0;
              goto LAB_001da084;
            }
            puVar1 = puVar1 + len;
            a = BN_bin2bn(puVar1,len,(BIGNUM *)0x0);
            if (a == (BIGNUM *)0x0) {
LAB_001da28c:
              order = (BIGNUM *)0x0;
              ERR_put_error(0x10,0xaf,3,"crypto/ec/ec_curve.c",0xc06);
              a_00 = (BIGNUM *)0x0;
              goto LAB_001da084;
            }
            a_00 = BN_bin2bn(puVar1 + len,len,(BIGNUM *)0x0);
            if (a_00 == (BIGNUM *)0x0) goto LAB_001da28c;
            iVar5 = EC_POINT_set_affine_coordinates(group,generator,a,a_00,ctx);
            if (iVar5 == 0) {
              order = (BIGNUM *)0x0;
              ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",0xc0a);
              goto LAB_001da084;
            }
            order = BN_bin2bn(puVar1 + len + len,len,(BIGNUM *)0x0);
            if ((order == (BIGNUM *)0x0) ||
               (iVar5 = BN_set_word(a,(ulong)(uint)piVar2[3]), iVar5 == 0)) {
              iVar9 = 0xc0f;
              iVar5 = 3;
LAB_001da340:
              ERR_put_error(0x10,0xaf,iVar5,"crypto/ec/ec_curve.c",iVar9);
              goto LAB_001da084;
            }
            iVar5 = EC_GROUP_set_generator(group,generator,order,a);
            if (iVar5 == 0) {
              iVar9 = 0xc13;
LAB_001da37c:
              iVar5 = 0x10;
              goto LAB_001da340;
            }
            if ((iVar9 != 0) &&
               (sVar7 = EC_GROUP_set_seed(group,(uchar *)(piVar2 + 4),(long)iVar9), sVar7 == 0)) {
              iVar9 = 0xc18;
              goto LAB_001da37c;
            }
          }
          EC_POINT_free(generator);
          BN_CTX_free(ctx);
          BN_free(p);
          BN_free(a_01);
          BN_free(b);
          BN_free(order);
          BN_free(a);
          BN_free(a_00);
        }
        if (group != (EC_GROUP *)0x0) {
          return group;
        }
        break;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x52);
    ERR_put_error(0x10,0xae,0x81,"crypto/ec/ec_curve.c",0xc3c);
  }
  return (EC_GROUP *)0x0;
}

