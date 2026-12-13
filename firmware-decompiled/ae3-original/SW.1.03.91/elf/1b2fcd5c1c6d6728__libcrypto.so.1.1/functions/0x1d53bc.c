// 功能：功能未能确认；可见对 EC_POINT_set_to_infinity、EC_GROUP_get_degree 的调用。
// rea decompile_all
// name: FUN_001d53bc
// address: 0x1d53bc
// body: available
// range: 0x1d53bc-0x1d564f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d5488 to 0x1dc3e8 EC_POINT_set_to_infinity (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001d53bc(EC_GROUP *param_1,EC_POINT *param_2,byte *param_3,long param_4,BN_CTX *param_5)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  BIGNUM *ret;
  BIGNUM *ret_00;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  BN_CTX *local_8;
  
  if (param_4 == 0) {
    iVar5 = 0xf7;
    iVar6 = 100;
    goto LAB_001d53ec;
  }
  bVar2 = *param_3;
  if ((bVar2 & 0xf8) == 0) {
    if (((bVar2 & 0xfa) == 0) && ((bVar2 & 1) != 0)) {
      iVar5 = 0x104;
    }
    else {
      bVar1 = bVar2 & 0xfe;
      if ((bVar2 & 0xfe) == 0) {
        if (param_4 == 1) {
          uVar4 = EC_POINT_set_to_infinity(param_1,param_2);
          return uVar4;
        }
        iVar5 = 0x10a;
      }
      else {
        iVar5 = EC_GROUP_get_degree(param_1);
        iVar5 = (iVar5 + 7) / 8;
        lVar3 = (long)iVar5 * 2;
        if (bVar1 == 2) {
          lVar3 = (long)iVar5;
        }
        if (lVar3 + 1 == param_4) {
          if (param_5 == (BN_CTX *)0x0) {
            param_5 = BN_CTX_new();
            if (param_5 == (BN_CTX *)0x0) {
              return 0;
            }
            local_8 = param_5;
          }
          else {
            local_8 = (BN_CTX *)0x0;
          }
          BN_CTX_start(param_5);
          ret = BN_CTX_get(param_5);
          ret_00 = BN_CTX_get(param_5);
          pBVar7 = BN_CTX_get(param_5);
          if ((pBVar7 != (BIGNUM *)0x0) &&
             (pBVar8 = BN_bin2bn(param_3 + 1,iVar5,ret), pBVar8 != (BIGNUM *)0x0)) {
            iVar6 = BN_ucmp(ret,*(BIGNUM **)(param_1 + 0x40));
            if (iVar6 < 0) {
              if (bVar1 == 2) {
                iVar5 = EC_POINT_set_compressed_coordinates(param_1,param_2,ret,bVar2 & 1,param_5);
              }
              else {
                pBVar8 = BN_bin2bn(param_3 + (long)iVar5 + 1,iVar5,ret_00);
                if (pBVar8 == (BIGNUM *)0x0) goto LAB_001d5510;
                iVar5 = BN_ucmp(ret_00,*(BIGNUM **)(param_1 + 0x40));
                if (-1 < iVar5) {
                  iVar5 = 0x136;
                  goto LAB_001d5574;
                }
                if (bVar1 == 6) {
                  iVar5 = (**(code **)(*(long *)param_1 + 0x118))(param_1,pBVar7,ret_00,ret,param_5)
                  ;
                  if (iVar5 == 0) goto LAB_001d5510;
                  uVar4 = BN_is_odd(pBVar7);
                  if (uVar4 != (bVar2 & 1)) {
                    iVar5 = 0x13d;
                    goto LAB_001d5574;
                  }
                }
                iVar5 = EC_POINT_set_affine_coordinates(param_1,param_2,ret,ret_00,param_5);
              }
              uVar4 = (uint)(iVar5 != 0);
              goto LAB_001d5514;
            }
            iVar5 = 299;
LAB_001d5574:
            ERR_put_error(0x10,0xa0,0x66,"crypto/ec/ec2_oct.c",iVar5);
          }
LAB_001d5510:
          uVar4 = 0;
LAB_001d5514:
          BN_CTX_end(param_5);
          BN_CTX_free(local_8);
          return uVar4;
        }
        iVar5 = 0x117;
      }
    }
  }
  else {
    iVar5 = 0x100;
  }
  iVar6 = 0x66;
LAB_001d53ec:
  ERR_put_error(0x10,0xa0,iVar6,"crypto/ec/ec2_oct.c",iVar5);
  return 0;
}

