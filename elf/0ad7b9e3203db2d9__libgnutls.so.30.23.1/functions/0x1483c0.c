// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001483c0
// address: 0x1483c0
// body: available
// range: 0x1483c0-0x14871b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001483c0(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 8) == 1)) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x55;
LAB_00148428:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_cipher_init",uVar4);
    return -0x32;
  }
  if (1 < DAT_00283038 - 2U) {
    return -0x192;
  }
  *param_1 = 0;
  param_1[1] = param_2;
  puVar2 = (undefined8 *)FUN_0016c0f8();
  if (puVar2 == (undefined8 *)0x0) {
LAB_001484f0:
    param_1[2] = (long)PTR_FUN_00282e78;
    param_1[3] = (long)PTR_FUN_00282e80;
    param_1[4] = (long)PTR_LAB_00282e88;
    param_1[5] = (long)PTR_LAB_00282e90;
    param_1[9] = (long)PTR_FUN_00282e98;
    param_1[6] = (long)PTR_FUN_00282ea0;
    param_1[7] = (long)PTR_LAB_00282ea8;
    param_1[8] = (long)PTR_FUN_00282e70;
    iVar1 = (*(code *)PTR_FUN_00282e60)(*(undefined4 *)(param_2 + 8),param_1,param_5);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_cipher_init",0x86);
      return iVar1;
    }
    iVar1 = (*(code *)PTR_FUN_00282e68)(*param_1,*param_3,*(undefined4 *)(param_3 + 1));
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001485a8;
      uVar4 = 0x8e;
    }
    else {
      if (param_4 == (undefined8 *)0x0) {
        return 0;
      }
      iVar1 = (*(code *)PTR_FUN_00282e70)(*param_1,*param_4,*(undefined4 *)(param_4 + 1));
      if (-1 < iVar1) {
        return 0;
      }
      if (_gnutls_log_level < 3) goto LAB_001485a8;
      uVar4 = 0x97;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_cipher_init",uVar4);
  }
  else {
    pcVar3 = (code *)*puVar2;
    param_1[2] = puVar2[3];
    param_1[3] = puVar2[4];
    param_1[4] = puVar2[5];
    param_1[5] = puVar2[6];
    param_1[9] = puVar2[7];
    param_1[6] = puVar2[8];
    param_1[7] = puVar2[9];
    param_1[8] = puVar2[2];
    iVar1 = (*pcVar3)(*(undefined4 *)(param_2 + 8),param_1,param_5);
    if (iVar1 < 0) {
      if (iVar1 == -0x195) {
LAB_001484e0:
        if (*param_1 != 0) {
          (*(code *)param_1[9])();
        }
        goto LAB_001484f0;
      }
      if (2 < _gnutls_log_level) {
        uVar4 = 0x6b;
        goto LAB_001485c0;
      }
    }
    else {
      iVar1 = (*(code *)puVar2[1])(*param_1,*param_3,*(undefined4 *)(param_3 + 1));
      if (iVar1 < 0) {
        if (iVar1 == -0x195) goto LAB_001484e0;
        if (2 < _gnutls_log_level) {
          uVar4 = 0x6d;
          goto LAB_001485c0;
        }
      }
      else {
        if (param_4 == (undefined8 *)0x0) {
          return 0;
        }
        if ((code *)puVar2[2] == (code *)0x0) {
          if (_gnutls_log_level < 3) {
            return -0x32;
          }
          uVar4 = 0x70;
          goto LAB_00148428;
        }
        iVar1 = (*(code *)puVar2[2])(*param_1,*param_4,*(undefined4 *)(param_4 + 1));
        if (-1 < iVar1) {
          return 0;
        }
        if (2 < _gnutls_log_level) {
          uVar4 = 0x72;
LAB_001485c0:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_cipher_init",uVar4);
        }
      }
    }
    iVar1 = -0x3b;
  }
LAB_001485a8:
  if (*param_1 != 0) {
    (*(code *)param_1[9])();
  }
  return iVar1;
}

