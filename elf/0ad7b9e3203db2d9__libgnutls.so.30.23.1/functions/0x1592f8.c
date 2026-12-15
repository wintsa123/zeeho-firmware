// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_record_overhead 的调用。
// rea decompile_all
// name: FUN_001592f8
// address: 0x1592f8
// body: available
// range: 0x1592f8-0x15965b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001592f8(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined2 *local_8;
  
  lVar8 = *(long *)(param_1 + 0x3e);
  if (lVar8 == 0) {
    iVar4 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar7 = 0x28a;
    goto LAB_00159330;
  }
  iVar4 = FUN_00158348(param_1,param_2,&local_8);
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar7 = 0x28e;
    goto LAB_00159330;
  }
  if (*(int *)(local_8 + 2) != 0) {
    return 0;
  }
  if (4 < _gnutls_log_level) {
    _gnutls_log(5,"REC[%p]: Initializing epoch #%u\n",param_1,*local_8);
  }
  lVar5 = *(long *)(local_8 + 4);
  if ((((lVar5 == 0) || (*(int *)(lVar5 + 8) == 0)) ||
      (lVar6 = *(long *)(local_8 + 0xc), lVar6 == 0)) || (*(int *)(lVar6 + 0x18) == 0)) {
    iVar4 = -0x16;
    if (_gnutls_log_level < 3) {
      return -0x16;
    }
    uVar7 = 0x298;
    goto LAB_00159330;
  }
  if ((*(char *)(lVar8 + 0x19) == '\0') || (*(int *)(lVar5 + 0x10) == 1)) {
    uVar2 = *(undefined2 *)(lVar5 + 0x18);
  }
  else {
    uVar2 = *(undefined2 *)(lVar5 + 0x14);
  }
  uVar3 = *(undefined2 *)(lVar5 + 0xe);
  uVar1 = *(undefined4 *)(lVar6 + 0x20);
  *(bool *)(local_8 + 8) = *(char *)((long)param_1 + 0xe9) != '\0';
  if (*(char *)(lVar8 + 0x1e) == '\0') {
    iVar4 = FUN_00157dcc(param_1,local_8,uVar1);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar7 = 700;
      goto LAB_00159330;
    }
    iVar4 = FUN_00157aa8(local_8,lVar8,1,local_8 + 0x1c);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar7 = 0x2c0;
      goto LAB_00159330;
    }
    iVar4 = FUN_00157aa8(local_8,lVar8,0,local_8 + 0xb0);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar7 = 0x2c4;
      goto LAB_00159330;
    }
  }
  else {
    iVar4 = FUN_00158680(param_1,param_3,local_8,uVar2,uVar3);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar7 = 0x2a9;
      goto LAB_00159330;
    }
    if ((param_3 == 4) && (*param_1 != 1)) {
LAB_001594c8:
      if (*param_1 != 2) goto LAB_001595b0;
    }
    else {
      iVar4 = FUN_00157cc4(*(undefined4 *)(*(long *)(local_8 + 4) + 8));
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar4;
        }
        uVar7 = 0x2af;
        goto LAB_00159330;
      }
      if (param_3 == 4) goto LAB_001594c8;
    }
    iVar4 = FUN_00157cc4(*(undefined4 *)(*(long *)(local_8 + 4) + 8),local_8 + 0xb0);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar7 = 0x2b6;
LAB_00159330:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","constate.c","_gnutls_epoch_set_keys",uVar7);
      return iVar4;
    }
  }
LAB_001595b0:
  if (*(char *)(lVar8 + 0x1e) == '\0') {
    iVar4 = _gnutls_record_overhead
                      (lVar8,*(undefined8 *)(local_8 + 4),*(undefined8 *)(local_8 + 0xc),1);
    param_1[0x330] = iVar4;
    if ((char)param_1[0x6a] == '\0') goto LAB_001595c0;
    iVar4 = iVar4 + 0x800;
  }
  else {
    iVar4 = 0x100;
  }
  param_1[0x330] = iVar4;
LAB_001595c0:
  iVar4 = 5;
  if (param_1[0x1a5] == 1) {
    iVar4 = 0xd;
  }
  param_1[0x330] = (uint)*(ushort *)(param_1 + 0x31) + iVar4 + param_1[0x330];
  FUN_0016fbe8(local_8);
  if (4 < _gnutls_log_level) {
    _gnutls_log(5,"REC[%p]: Epoch #%u ready\n",param_1,*local_8);
  }
  *(undefined4 *)(local_8 + 2) = 1;
  return 0;
}

