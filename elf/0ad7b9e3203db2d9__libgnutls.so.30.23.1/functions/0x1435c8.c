// 功能：功能未能确认；可见对 gnutls_sec_param_to_pk_bits、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001435c8
// address: 0x1435c8
// body: available
// range: 0x1435c8-0x143a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001435c8(long param_1,undefined8 *param_2,code *param_3,int param_4)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 local_28;
  undefined8 local_20;
  int local_18 [2];
  undefined8 *local_10;
  int local_8;
  
  lVar6 = *(long *)(param_1 + 0xd8);
  local_8 = 0;
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x2c) != 3)) {
    if (param_4 != 0) {
      uVar9 = gnutls_sec_param_to_pk_bits(3);
      for (uVar4 = 0; (uint)uVar4 < *(uint *)(*(long *)(param_1 + 0x1a0) + 0xa20); uVar4 = uVar4 + 1
          ) {
        puVar5 = *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x1a0) + uVar4 * 8 + 0x820) + 0x10);
        if ((puVar5 != (undefined8 *)0x0) &&
           (((uint)(uVar9 >> 3) & 0x1fffffff) <= *(uint *)(puVar5 + 1))) {
          iVar3 = FUN_00152248(&local_28,*puVar5,*(uint *)(puVar5 + 1));
          if (iVar3 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar3;
            }
            uVar7 = 0x7c;
            goto LAB_00143684;
          }
          lVar6 = (uVar4 & 0xffffffff) + 0x104;
          puVar5 = *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x1a0) + lVar6 * 8) + 0x18);
          iVar3 = FUN_00152248(&local_20,*puVar5,*(undefined4 *)(puVar5 + 1));
          if (-1 < iVar3) goto LAB_00143744;
          if (_gnutls_log_level < 3) goto LAB_00143724;
          uVar7 = 0x84;
          goto LAB_00143700;
        }
      }
    }
    if (param_2 == (undefined8 *)0x0) {
      if (param_3 == (code *)0x0) {
        if (_gnutls_log_level < 3) {
          return -0x5d;
        }
        uVar7 = 0x9c;
LAB_00143960:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","_gnutls_figure_dh_params",uVar7);
        return -0x5d;
      }
      iVar3 = (*param_3)(param_1,2,local_18);
      if ((iVar3 != 0) || (local_18[0] != 2)) {
        if (_gnutls_log_level < 3) {
          return -0x5d;
        }
        uVar7 = 0x9a;
        goto LAB_00143960;
      }
      local_28 = *local_10;
      local_20 = local_10[1];
      uVar8 = *(undefined4 *)(local_10 + 2);
    }
    else {
      local_28 = *param_2;
      local_20 = param_2[1];
      uVar8 = *(undefined4 *)(param_2 + 2);
    }
    bVar1 = false;
LAB_00143758:
    FUN_00160378(param_1,local_20,local_28);
    uVar2 = local_20;
    uVar7 = local_28;
    FUN_00153b74(param_1 + 0x1600);
    FUN_00153b68(param_1 + 0x1600);
    lVar6 = (*(code *)PTR_FUN_00282d68)(uVar2);
    *(long *)(param_1 + 0x1610) = lVar6;
    if (lVar6 == 0) {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x31;
LAB_001437b4:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","set_dh_pk_params",uVar7);
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","_gnutls_figure_dh_params",0xa3);
        }
      }
LAB_00143814:
      iVar3 = -0x19;
    }
    else {
      lVar6 = (*(code *)PTR_FUN_00282d68)(uVar7);
      *(long *)(param_1 + 0x1600) = lVar6;
      if (lVar6 == 0) {
        FUN_00143268(param_1 + 0x1610);
        if (2 < _gnutls_log_level) {
          uVar7 = 0x36;
          goto LAB_001437b4;
        }
        goto LAB_00143814;
      }
      *(undefined4 *)(param_1 + 0x1680) = 3;
      *(undefined4 *)(param_1 + 0x1688) = uVar8;
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0x17d0) = 3;
    }
    if (!bVar1) goto LAB_001439f8;
  }
  else {
    uVar4 = 0;
    do {
      uVar9 = uVar4 & 0xffffffff;
      if (*(uint *)(*(long *)(param_1 + 0x1a0) + 0xa20) <= (uint)uVar4) {
        iVar3 = -0x3b;
        if (_gnutls_log_level < 3) {
          return -0x3b;
        }
        uVar7 = 0x6f;
        goto LAB_00143684;
      }
      uVar4 = uVar4 + 1;
    } while (*(long *)(*(long *)(param_1 + 0x1a0) + uVar4 * 8 + 0x818) != lVar6);
    iVar3 = FUN_00152248(&local_28,**(undefined8 **)(lVar6 + 0x10),
                         *(undefined4 *)(*(undefined8 **)(lVar6 + 0x10) + 1));
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      uVar7 = 0x5b;
LAB_00143684:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","_gnutls_figure_dh_params",uVar7);
      return iVar3;
    }
    lVar6 = uVar9 + 0x104;
    puVar5 = *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x1a0) + lVar6 * 8) + 0x18);
    iVar3 = FUN_00152248(&local_20,*puVar5,*(undefined4 *)(puVar5 + 1));
    if (-1 < iVar3) {
      *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x400;
LAB_00143744:
      bVar1 = true;
      uVar8 = **(undefined4 **)(*(long *)(*(long *)(param_1 + 0x1a0) + lVar6 * 8) + 0x20);
      goto LAB_00143758;
    }
    if (2 < _gnutls_log_level) {
      uVar7 = 99;
LAB_00143700:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","_gnutls_figure_dh_params",uVar7);
    }
  }
LAB_00143724:
  FUN_00143268(&local_28);
  FUN_00143268(&local_20);
LAB_001439f8:
  if ((local_8 != 0) && (local_18[0] == 2)) {
    gnutls_dh_params_deinit(local_10);
  }
  return iVar3;
}

