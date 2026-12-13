// 功能：功能未能确认；可见对 BN_CTX_new、EC_GROUP_have_precompute_mult 的调用。
// rea decompile_all
// name: ec_GF2m_simple_mul
// address: 0x2a1910
// body: available
// range: 0x2a1910-0x2a1c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ec_GF2m_simple_mul(EC_GROUP *param_1,EC_POINT *param_2,long param_3,ulong param_4,
                       undefined8 *param_5,long *param_6,BN_CTX *param_7)

{
  uint uVar1;
  int iVar2;
  EC_POINT *point;
  EC_POINT *point_00;
  long lVar3;
  ulong uVar4;
  BN_CTX *c;
  EC_POINT *pEVar5;
  
  c = (BN_CTX *)0x0;
  if ((param_7 == (BN_CTX *)0x0) && (param_7 = BN_CTX_new(), c = param_7, param_7 == (BN_CTX *)0x0))
  {
    return 0;
  }
  if ((1 < param_4 && (param_3 != 0 || param_4 != 2)) ||
     ((param_4 == 0 && (iVar2 = EC_GROUP_have_precompute_mult(param_1), iVar2 != 0)))) {
    uVar1 = ec_wNAF_mul(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    goto LAB_002a1980;
  }
  uVar1 = 0;
  point = EC_POINT_new(param_1);
  if (point == (EC_POINT *)0x0) goto LAB_002a1980;
  point_00 = EC_POINT_new(param_1);
  if (point_00 == (EC_POINT *)0x0) {
    EC_POINT_free(point);
    goto LAB_002a1980;
  }
  iVar2 = EC_POINT_set_to_infinity(param_1,point_00);
  if (iVar2 == 0) goto LAB_002a1b40;
  if (param_3 == 0) {
LAB_002a1a70:
    if (param_4 == 0) {
LAB_002a1bbc:
      iVar2 = EC_POINT_copy(param_2,point_00);
      uVar1 = (uint)(iVar2 != 0);
    }
    else {
      pEVar5 = (EC_POINT *)*param_5;
      lVar3 = *param_6;
      if (point != pEVar5) {
        uVar4 = 0;
        do {
          if (((lVar3 == 0) || (*(int *)(lVar3 + 8) == 0 || pEVar5 == (EC_POINT *)0x0)) ||
             (iVar2 = EC_POINT_is_at_infinity(param_1,pEVar5), iVar2 != 0)) {
            iVar2 = EC_POINT_set_to_infinity(param_1,point);
          }
          else {
            if (*(int *)(pEVar5 + 0x50) == 0) goto LAB_002a1b40;
            iVar2 = FUN_002a1118(param_1,point,lVar3,pEVar5,param_7);
          }
          if (iVar2 == 0) goto LAB_002a1b40;
          lVar3 = *(long *)param_1;
          if (*(int *)(param_6[uVar4] + 0x10) != 0) {
            iVar2 = (**(code **)(lVar3 + 0xb8))(param_1,point,param_7);
            if (iVar2 == 0) goto LAB_002a1b40;
            lVar3 = *(long *)param_1;
          }
          iVar2 = (**(code **)(lVar3 + 0xa8))(param_1,point_00,point_00,point,param_7);
          if (iVar2 == 0) goto LAB_002a1b40;
          uVar4 = uVar4 + 1;
          if (param_4 == uVar4) goto LAB_002a1bbc;
          pEVar5 = (EC_POINT *)param_5[uVar4];
          lVar3 = param_6[uVar4];
        } while (pEVar5 != point);
      }
LAB_002a1b14:
      uVar1 = 0;
      ERR_put_error(0x10,0xd0,0x70,"ec2_mult.c",0x112);
    }
  }
  else {
    pEVar5 = *(EC_POINT **)(param_1 + 8);
    if (pEVar5 == point) goto LAB_002a1b14;
    if ((*(int *)(param_3 + 8) == 0 || pEVar5 == (EC_POINT *)0x0) ||
       (iVar2 = EC_POINT_is_at_infinity(param_1,pEVar5), iVar2 != 0)) {
      iVar2 = EC_POINT_set_to_infinity(param_1,point);
    }
    else {
      if (*(int *)(pEVar5 + 0x50) == 0) goto LAB_002a1b40;
      iVar2 = FUN_002a1118(param_1,point,param_3,pEVar5,param_7);
    }
    if (iVar2 != 0) {
      lVar3 = *(long *)param_1;
      if (*(int *)(param_3 + 0x10) != 0) {
        iVar2 = (**(code **)(lVar3 + 0xb8))(param_1,point,param_7);
        if (iVar2 == 0) goto LAB_002a1b40;
        lVar3 = *(long *)param_1;
      }
      iVar2 = (**(code **)(lVar3 + 0xa8))(param_1,point_00,point_00,point,param_7);
      if (iVar2 != 0) goto LAB_002a1a70;
    }
LAB_002a1b40:
    uVar1 = 0;
  }
  EC_POINT_free(point);
  EC_POINT_free(point_00);
LAB_002a1980:
  if (c != (BN_CTX *)0x0) {
    BN_CTX_free(c);
  }
  return uVar1;
}

