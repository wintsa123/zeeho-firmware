// 功能：功能未能确认；可见对 d2i_ECPKPARAMETERS、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0029eeac
// address: 0x29eeac
// body: available
// range: 0x29eeac-0x29eeaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_GROUP * FUN_0029eeac(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  EC_GROUP *group;
  undefined8 uVar3;
  
  uVar3 = *param_2;
  piVar2 = (int *)d2i_ECPKPARAMETERS(0);
  if (piVar2 == (int *)0x0) {
    ERR_put_error(0x10,0x91,0x75,"ec_asn1.c",0x425);
    ECPKPARAMETERS_free(0);
  }
  else {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)(piVar2 + 2));
      group = EC_GROUP_new_by_curve_name(iVar1);
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,1);
LAB_0029ef68:
        if (param_1 != (undefined8 *)0x0) {
          if ((EC_GROUP *)*param_1 != (EC_GROUP *)0x0) {
            EC_GROUP_free((EC_GROUP *)*param_1);
          }
          *param_1 = group;
        }
        ECPKPARAMETERS_free(piVar2);
        *param_2 = uVar3;
        return group;
      }
      ERR_put_error(0x10,0x9e,0x77,"ec_asn1.c",0x406);
    }
    else if (iVar1 == 1) {
      group = (EC_GROUP *)FUN_0029da18(*(undefined8 *)(piVar2 + 2));
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,0);
        goto LAB_0029ef68;
      }
      ERR_put_error(0x10,0x9e,0x10,"ec_asn1.c",0x40e);
    }
    else if (iVar1 != 2) {
      ERR_put_error(0x10,0x9e,0x73,"ec_asn1.c",0x415);
    }
    ERR_put_error(0x10,0x91,0x7f,"ec_asn1.c",0x42b);
    ECPKPARAMETERS_free(piVar2);
  }
  return (EC_GROUP *)0x0;
}

