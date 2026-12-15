// 功能：功能未能确认；可见对 _gnutls_log、nettle_md5_init 的调用。
// rea decompile_all
// name: FUN_001ac6b4
// address: 0x1ac6b4
// body: available
// range: 0x1ac6b4-0x1ac91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ac6b4(undefined8 param_1,undefined4 param_2,undefined1 **param_3,int *param_4,
                long *param_5,long *param_6)

{
  int iVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined8 uVar4;
  undefined1 **local_90;
  undefined4 local_88;
  undefined1 *local_80;
  undefined1 auStack_78 [8];
  undefined1 *local_70;
  undefined4 local_68;
  long local_60 [3];
  code *local_48;
  code *local_18;
  
  if (*param_4 != 0x12) {
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar4 = 0x94;
LAB_001ac6fc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8_pbes1.c","_gnutls_decrypt_pbes1_des_md5_data"
                ,uVar4);
    return iVar2;
  }
  if ((*(uint *)(param_5 + 1) & 7) != 0) {
    iVar2 = -0x145;
    if (_gnutls_log_level < 3) {
      return -0x145;
    }
    uVar4 = 0x97;
    goto LAB_001ac6fc;
  }
  iVar1 = *(int *)((long)param_3 + 0x104);
  for (iVar2 = 0; iVar1 != iVar2; iVar2 = iVar2 + 1) {
    nettle_md5_init(local_60);
    if (iVar2 == 0) {
      nettle_md5_update(local_60,param_2,param_1);
      uVar4 = 8;
      ppuVar3 = param_3;
    }
    else {
      uVar4 = 0x10;
      ppuVar3 = &local_70;
    }
    nettle_md5_update(local_60,uVar4,ppuVar3);
    nettle_md5_digest(local_60,0x10,&local_70);
  }
  local_88 = 8;
  local_90 = &local_80;
  local_80 = local_70;
  local_68 = 8;
  local_70 = auStack_78;
  uVar4 = _gnutls_cipher_to_entry(0x12);
  iVar2 = FUN_001483c0(local_60,uVar4,&local_90,&local_70,0);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar4 = 0xa5;
    goto LAB_001ac6fc;
  }
  if (local_60[0] == 0) {
LAB_001ac8cc:
    iVar1 = (int)param_5[1];
    if (-1 < (int)(iVar1 - (uint)*(byte *)(*param_5 + (ulong)(iVar1 - 1)))) {
      *param_6 = *param_5;
      iVar2 = 0;
      *(uint *)(param_6 + 1) = iVar1 - (uint)*(byte *)(*param_5 + (ulong)(iVar1 - 1));
      goto LAB_001ac8b0;
    }
    iVar2 = -0x145;
    if (_gnutls_log_level < 3) goto LAB_001ac8b0;
    uVar4 = 0xae;
  }
  else {
    if (local_48 == (code *)0x0) {
      iVar2 = -0x32;
    }
    else {
      iVar2 = (*local_48)(local_60[0],*param_5,(int)param_5[1]);
      if (-1 < iVar2) goto LAB_001ac8cc;
    }
    if (_gnutls_log_level < 3) goto LAB_001ac8b0;
    uVar4 = 0xa9;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8_pbes1.c","_gnutls_decrypt_pbes1_des_md5_data",
              uVar4);
LAB_001ac8b0:
  if (local_60[0] == 0) {
    return iVar2;
  }
  (*local_18)();
  return iVar2;
}

