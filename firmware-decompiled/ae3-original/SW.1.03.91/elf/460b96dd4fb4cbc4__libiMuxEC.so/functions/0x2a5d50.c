// 功能：功能未能确认；可见对 ERR_clear_error、BN_CTX_new 的调用。
// rea decompile_all
// name: ec_GF2m_simple_set_compressed_coordinates
// address: 0x2a5d50
// body: available
// range: 0x2a5d50-0x2a605b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ec_GF2m_simple_set_compressed_coordinates
               (long *param_1,undefined8 param_2,undefined8 param_3,int param_4,BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  ulong uVar6;
  BN_CTX *pBVar7;
  uint uVar8;
  BIGNUM *local_10;
  long *local_8;
  
  ERR_clear_error();
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_5);
    pBVar3 = BN_CTX_get(param_5);
    pBVar4 = BN_CTX_get(param_5);
    local_10 = BN_CTX_get(param_5);
    pBVar5 = BN_CTX_get(param_5);
    if ((pBVar5 == (BIGNUM *)0x0) ||
       (iVar2 = BN_GF2m_mod_arr(pBVar4,param_3,param_1 + 0x10), iVar2 == 0)) {
      bVar1 = false;
      BN_CTX_end(param_5);
      goto LAB_002a5e58;
    }
    pBVar7 = param_5;
  }
  else {
    BN_CTX_start(param_5);
    pBVar3 = BN_CTX_get(param_5);
    pBVar4 = BN_CTX_get(param_5);
    local_10 = BN_CTX_get(param_5);
    pBVar5 = BN_CTX_get(param_5);
    if ((pBVar5 == (BIGNUM *)0x0) ||
       (iVar2 = BN_GF2m_mod_arr(pBVar4,param_3,param_1 + 0x10), iVar2 == 0)) {
      BN_CTX_end(param_5);
      return false;
    }
    pBVar7 = (BN_CTX *)0x0;
  }
  local_8 = param_1 + 0x10;
  if (pBVar4->top == 0) {
    iVar2 = BN_GF2m_mod_sqrt_arr(local_10,param_1 + 0x16,local_8,param_5);
    if (iVar2 == 0) goto LAB_002a5e48;
LAB_002a5f90:
    iVar2 = EC_POINT_set_affine_coordinates_GF2m(param_1,param_2,pBVar4,local_10,param_5);
    bVar1 = iVar2 != 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x108))(param_1,pBVar3,pBVar4,param_5);
    if ((((iVar2 != 0) &&
         (iVar2 = (**(code **)(*param_1 + 0x110))(param_1,pBVar3,param_1 + 0x16,pBVar3,param_5),
         iVar2 != 0)) && (iVar2 = BN_GF2m_add(pBVar3,param_1 + 0x13,pBVar3), iVar2 != 0)) &&
       (iVar2 = BN_GF2m_add(pBVar3,pBVar4,pBVar3), iVar2 != 0)) {
      iVar2 = BN_GF2m_mod_solve_quad_arr(pBVar5,pBVar3,local_8,param_5);
      if (iVar2 == 0) {
        uVar6 = ERR_peek_last_error();
        bVar1 = false;
        if ((((uint)(uVar6 >> 0x18) & 0xff) == 3) && (((uint)uVar6 & 0xfff) == 0x74)) {
          ERR_clear_error();
          ERR_put_error(0x10,0xa4,0x6e,"ec2_oct.c",0x8d);
        }
        else {
          ERR_put_error(0x10,0xa4,3,"ec2_oct.c",0x90);
        }
        goto LAB_002a5e4c;
      }
      uVar8 = 0;
      if (0 < pBVar5->top) {
        uVar8 = (uint)*pBVar5->d & 1;
      }
      iVar2 = (**(code **)(*param_1 + 0x100))(param_1,local_10,pBVar4,pBVar5,param_5);
      if ((iVar2 != 0) &&
         ((uVar8 == (param_4 != 0) || (iVar2 = BN_GF2m_add(local_10,local_10,pBVar4), iVar2 != 0))))
      goto LAB_002a5f90;
    }
LAB_002a5e48:
    bVar1 = false;
  }
LAB_002a5e4c:
  BN_CTX_end(param_5);
  param_5 = pBVar7;
  if (pBVar7 == (BN_CTX *)0x0) {
    return bVar1;
  }
LAB_002a5e58:
  BN_CTX_free(param_5);
  return bVar1;
}

