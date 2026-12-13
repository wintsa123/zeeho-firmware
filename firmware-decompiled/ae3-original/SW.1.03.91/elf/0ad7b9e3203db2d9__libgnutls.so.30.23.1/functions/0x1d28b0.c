// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d28b0
// address: 0x1d28b0
// body: available
// range: 0x1d28b0-0x1d2caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d28b0(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (2 < *(int *)((long)param_2 + 0x2c) - 3U) {
    if (_gnutls_log_level < 2) {
      return -0x4e3;
    }
    _gnutls_log(2,"Cannot send key share for group %s!\n",*param_2);
    return -0x4e3;
  }
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"EXT[%p]: sending key share for %s\n",param_1,*param_2);
  }
  iVar4 = FUN_0015ddac(param_3,0x10,*(undefined4 *)(param_2 + 6));
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar6 = 0x57;
    goto LAB_001d2980;
  }
  iVar2 = *(int *)((long)param_2 + 0x2c);
  if (iVar2 == 4) {
    lVar1 = param_1 + 0xe80;
    FUN_00153b74(lVar1);
    FUN_00153b68(lVar1);
    iVar4 = (*(code *)PTR_FUN_00282cf8)
                      (*(undefined4 *)((long)param_2 + 0x2c),*(undefined4 *)(param_2 + 5),lVar1,1);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0x60;
LAB_001d2980:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","client_gen_key_share",uVar6);
      return iVar4;
    }
    iVar4 = FUN_0015af9c(*(undefined4 *)(param_2 + 5),*(undefined8 *)(param_1 + 0xe80),
                         *(undefined8 *)(param_1 + 0xe88),&local_10);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0x67;
      goto LAB_001d2980;
    }
    iVar4 = FUN_0015e31c(param_3,0x10,local_10,local_8);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001d2a88;
      uVar6 = 0x6c;
LAB_001d2a68:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","client_gen_key_share",uVar6);
      goto LAB_001d2a88;
    }
    *(undefined4 *)(param_1 + 0x1050) = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0xf0c) = *(undefined4 *)(param_2 + 5);
  }
  else if (iVar2 == 5) {
    lVar1 = param_1 + 0x1058;
    FUN_00153b74(lVar1);
    FUN_00153b68(lVar1);
    iVar4 = (*(code *)PTR_FUN_00282cf8)
                      (*(undefined4 *)((long)param_2 + 0x2c),*(undefined4 *)(param_2 + 5),lVar1,1);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0x7c;
      goto LAB_001d2980;
    }
    iVar4 = FUN_0015e31c(param_3,0x10,*(undefined8 *)(param_1 + 0x10f0),
                         *(undefined4 *)(param_1 + 0x10f8));
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001d2a88;
      uVar6 = 0x83;
      goto LAB_001d2a68;
    }
    *(undefined4 *)(param_1 + 0x1228) = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x10e4) = *(undefined4 *)(param_2 + 5);
  }
  else {
    if (iVar2 != 3) goto LAB_001d2a88;
    lVar1 = param_1 + 0x1230;
    FUN_00153b74(lVar1);
    FUN_00153b68(lVar1);
    iVar4 = FUN_00152248(param_1 + 0x1240,*(undefined8 *)param_2[3],
                         *(undefined4 *)((undefined8 *)param_2[3] + 1));
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0x94;
      goto LAB_001d2980;
    }
    iVar4 = FUN_00152248(lVar1,*(undefined8 *)param_2[2],
                         *(undefined4 *)((undefined8 *)param_2[2] + 1));
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0x99;
      goto LAB_001d2980;
    }
    uVar3 = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x12c0) = *(undefined4 *)(param_2 + 1);
    puVar5 = (undefined4 *)param_2[4];
    *(undefined4 *)(param_1 + 0x1400) = uVar3;
    *(undefined4 *)(param_1 + 0x12b8) = *puVar5;
    *(undefined4 *)(param_1 + 0x12b0) = 3;
    iVar4 = (*(code *)PTR_FUN_00282cf8)(uVar3,0,lVar1,1);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0xa2;
      goto LAB_001d2980;
    }
    iVar4 = FUN_0015ddac(param_3,0x10,*(undefined4 *)(param_2[2] + 8));
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0xa7;
      goto LAB_001d2980;
    }
    iVar4 = FUN_0015e494(param_3,*(undefined8 *)(param_1 + 0x1248),*(undefined4 *)(param_2[2] + 8));
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0xac;
      goto LAB_001d2980;
    }
  }
  iVar4 = 0;
LAB_001d2a88:
  (*(code *)gnutls_free)(local_10);
  return iVar4;
}

