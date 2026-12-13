// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00164b4c
// address: 0x164b4c
// body: available
// range: 0x164b4c-0x164e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00164b4c(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_144;
  undefined8 local_140;
  undefined4 local_138;
  long local_18;
  long lStack_10;
  undefined4 local_8;
  
  FUN_00153b68(&local_1d8);
  iVar3 = FUN_00164adc(param_1,&local_1d8);
  if (iVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar5 = 0x11b;
    goto LAB_00164ba0;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 0x3a) = local_8;
  *(undefined4 *)((long)param_2 + 0x84) = local_154;
  *(undefined4 *)((long)param_2 + 0x8c) = local_14c;
  *(undefined4 *)((long)param_2 + 0x94) = local_144;
  *(undefined4 *)(param_2 + 0x11) = local_150;
  param_2[0x38] = local_18;
  param_2[0x39] = lStack_10;
  switch(uVar1) {
  case 1:
  case 6:
    lVar4 = (*(code *)PTR_FUN_00282d68)(local_1d8);
    puVar2 = PTR_FUN_00282d68;
    *param_2 = lVar4;
    lVar4 = (*(code *)puVar2)(local_1d0);
    param_2[1] = lVar4;
    *(undefined4 *)(param_2 + 0x10) = 2;
    if ((*param_2 != 0) && (lVar4 != 0)) goto LAB_00164c74;
    if (2 < _gnutls_log_level) {
      uVar5 = 0xac;
LAB_00164cb8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","privkey_to_pubkey",uVar5);
    }
LAB_00164cdc:
    iVar3 = -0x19;
    FUN_00153b74(param_2);
    break;
  case 2:
    lVar4 = (*(code *)PTR_FUN_00282d68)(local_1d8);
    puVar2 = PTR_FUN_00282d68;
    *param_2 = lVar4;
    lVar4 = (*(code *)puVar2)(local_1d0);
    puVar2 = PTR_FUN_00282d68;
    param_2[1] = lVar4;
    lVar4 = (*(code *)puVar2)(local_1c8);
    puVar2 = PTR_FUN_00282d68;
    param_2[2] = lVar4;
    lVar4 = (*(code *)puVar2)(local_1c0);
    param_2[3] = lVar4;
    *(undefined4 *)(param_2 + 0x10) = 4;
    if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) || (lVar4 == 0)) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0xbc;
        goto LAB_00164cb8;
      }
      goto LAB_00164cdc;
    }
    goto LAB_00164c74;
  default:
    iVar3 = -0x32;
    if (2 < _gnutls_log_level) {
      uVar5 = 0xe5;
LAB_00164dfc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","privkey_to_pubkey",uVar5);
    }
    break;
  case 4:
    lVar4 = (*(code *)PTR_FUN_00282d68)(local_1d8);
    puVar2 = PTR_FUN_00282d68;
    *param_2 = lVar4;
    lVar4 = (*(code *)puVar2)(local_1d0);
    param_2[1] = lVar4;
    *(undefined4 *)(param_2 + 0x10) = 2;
    if ((*param_2 == 0) || (lVar4 == 0)) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0xc9;
        goto LAB_00164cb8;
      }
      goto LAB_00164cdc;
    }
    goto LAB_00164c74;
  case 7:
    iVar3 = FUN_0014df1c(param_2 + 0x13,local_140,local_138);
    if (-1 < iVar3) goto LAB_00164c74;
    if (2 < _gnutls_log_level) {
      uVar5 = 0xd2;
      goto LAB_00164dfc;
    }
    break;
  case 8:
  case 9:
  case 10:
    lVar4 = (*(code *)PTR_FUN_00282d68)(local_1d8);
    puVar2 = PTR_FUN_00282d68;
    *param_2 = lVar4;
    lVar4 = (*(code *)puVar2)(local_1d0);
    param_2[1] = lVar4;
    *(undefined4 *)(param_2 + 0x10) = 2;
    if ((*param_2 == 0) || (lVar4 == 0)) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0xde;
        goto LAB_00164cb8;
      }
      goto LAB_00164cdc;
    }
LAB_00164c74:
    iVar3 = 0;
  }
  FUN_00153b74(&local_1d8);
  if ((iVar3 != 0) && (2 < _gnutls_log_level)) {
    uVar5 = 0x122;
LAB_00164ba0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_get_public_mpis",uVar5);
  }
  return iVar3;
}

