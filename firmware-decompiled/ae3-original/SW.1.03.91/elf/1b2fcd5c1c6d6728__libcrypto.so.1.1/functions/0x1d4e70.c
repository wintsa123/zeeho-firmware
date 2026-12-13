// 功能：功能未能确认；可见对 ERR_clear_error、BN_CTX_new 的调用。
// rea decompile_all
// name: FUN_001d4e70
// address: 0x1d4e70
// body: available
// range: 0x1d4e70-0x1d50cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d4e70(long *param_1,undefined8 param_2,undefined8 param_3,int param_4,BN_CTX *param_5)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  ulong uVar9;
  BN_CTX *c;
  
  ERR_clear_error();
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    c = param_5;
  }
  else {
    c = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_5);
  pBVar5 = BN_CTX_get(param_5);
  pBVar6 = BN_CTX_get(param_5);
  pBVar7 = BN_CTX_get(param_5);
  pBVar8 = BN_CTX_get(param_5);
  if (pBVar8 != (BIGNUM *)0x0) {
    plVar1 = param_1 + 9;
    iVar3 = BN_GF2m_mod_arr(pBVar6,param_3,plVar1);
    if (iVar3 != 0) {
      iVar3 = BN_is_zero(pBVar6);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*param_1 + 0x110))(param_1,pBVar5,pBVar6,param_5);
        if ((((iVar3 != 0) &&
             (iVar3 = (**(code **)(*param_1 + 0x118))(param_1,pBVar5,param_1[0xd],pBVar5,param_5),
             iVar3 != 0)) && (iVar3 = BN_GF2m_add(pBVar5,param_1[0xc],pBVar5), iVar3 != 0)) &&
           (iVar3 = BN_GF2m_add(pBVar5,pBVar6,pBVar5), iVar3 != 0)) {
          iVar3 = BN_GF2m_mod_solve_quad_arr(pBVar8,pBVar5,plVar1,param_5);
          if (iVar3 == 0) {
            uVar9 = ERR_peek_last_error();
            if ((((uint)(uVar9 >> 0x18) & 0xff) == 3) && (((uint)uVar9 & 0xfff) == 0x74)) {
              ERR_clear_error();
              iVar4 = 0x52;
              iVar3 = 0x6e;
            }
            else {
              iVar4 = 0x55;
              iVar3 = 3;
            }
            ERR_put_error(0x10,0xa4,iVar3,"crypto/ec/ec2_oct.c",iVar4);
            bVar2 = false;
            goto LAB_001d4ef8;
          }
          iVar3 = BN_is_odd(pBVar8);
          iVar4 = (**(code **)(*param_1 + 0x108))(param_1,pBVar7,pBVar6,pBVar8,param_5);
          if (iVar4 != 0) {
            if ((param_4 != 0) != (iVar3 != 0)) {
              iVar3 = BN_GF2m_add(pBVar7,pBVar7,pBVar6);
              goto LAB_001d4f68;
            }
            goto LAB_001d4f6c;
          }
        }
      }
      else {
        iVar3 = BN_GF2m_mod_sqrt_arr(pBVar7,param_1[0xd],plVar1,param_5);
LAB_001d4f68:
        if (iVar3 != 0) {
LAB_001d4f6c:
          iVar3 = EC_POINT_set_affine_coordinates(param_1,param_2,pBVar6,pBVar7,param_5);
          bVar2 = iVar3 != 0;
          goto LAB_001d4ef8;
        }
      }
    }
  }
  bVar2 = false;
LAB_001d4ef8:
  BN_CTX_end(param_5);
  BN_CTX_free(c);
  return bVar2;
}

