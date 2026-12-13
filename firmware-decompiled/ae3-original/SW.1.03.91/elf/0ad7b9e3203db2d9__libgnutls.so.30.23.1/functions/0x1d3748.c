// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d3748
// address: 0x1d3748
// body: available
// range: 0x1d3748-0x1d3b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d3748(long param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [16];
  long local_1c0 [13];
  undefined4 local_158;
  undefined4 local_14c;
  undefined8 local_140;
  uint local_138;
  undefined4 local_8;
  
  iVar2 = *(int *)((long)param_2 + 0x2c);
  if (iVar2 == 4) {
    lVar3 = FUN_001e4f28(*(undefined4 *)(param_2 + 5));
    FUN_00153b68(auStack_1d8);
    if ((*(int *)(param_1 + 0x1050) == *(int *)((long)param_2 + 0x2c)) &&
       (*(int *)(param_1 + 0xf0c) == *(int *)(lVar3 + 0x10))) {
      uVar4 = (ulong)(*(int *)(lVar3 + 0x18) * 2 + 1);
      if (uVar4 == param_4) {
        iVar2 = FUN_0015b220(param_3,uVar4,auStack_1d8,auStack_1d0);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 0x19f;
        }
        else {
          local_8 = *(undefined4 *)((long)param_2 + 0x2c);
          local_14c = *(undefined4 *)(lVar3 + 0x10);
          local_158 = 2;
          iVar2 = (*(code *)PTR_FUN_00282d10)
                            (*(undefined4 *)(lVar3 + 0x14),param_1 + 0x1868,param_1 + 0xe80,
                             auStack_1d8,1);
          FUN_00153b74(auStack_1d8);
          if (-1 < iVar2) {
LAB_001d3afc:
            if (_gnutls_log_level < 2) {
              return 0;
            }
            _gnutls_log(2,"EXT[%p]: client generated %s shared key\n",param_1,*param_2);
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 0x1a9;
        }
      }
      else {
        iVar2 = -0x37;
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar5 = 0x198;
      }
    }
    else {
      iVar2 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar5 = 0x195;
    }
  }
  else if (iVar2 == 5) {
    lVar3 = FUN_001e4f28(*(undefined4 *)(param_2 + 5));
    if ((*(int *)(param_1 + 0x1228) == *(int *)((long)param_2 + 0x2c)) &&
       (*(int *)(param_1 + 0x10e4) == *(int *)(lVar3 + 0x10))) {
      uVar1 = *(uint *)(lVar3 + 0x18);
      if (param_4 == uVar1) {
        FUN_00153b68(auStack_1d8);
        local_8 = *(undefined4 *)((long)param_2 + 0x2c);
        local_14c = *(undefined4 *)(lVar3 + 0x10);
        local_140 = param_3;
        local_138 = uVar1;
        iVar2 = (*(code *)PTR_FUN_00282d10)
                          (*(undefined4 *)(lVar3 + 0x14),param_1 + 0x1868,param_1 + 0x1058,
                           auStack_1d8,1);
        if (-1 < iVar2) goto LAB_001d3afc;
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar5 = 0x1c7;
      }
      else {
        iVar2 = -0x37;
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar5 = 0x1b7;
      }
    }
    else {
      iVar2 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar5 = 0x1b4;
    }
  }
  else if (iVar2 == 3) {
    if ((*(int *)(param_1 + 0x1400) == 3) && (*(int *)(param_1 + 0x12c0) == *(int *)(param_2 + 1)))
    {
      uVar1 = *(uint *)(param_2[2] + 8);
      if (uVar1 == param_4) {
        FUN_00153b68(auStack_1d8);
        iVar2 = FUN_00152248(local_1c0,param_3,(ulong)uVar1);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 0x1db;
        }
        else {
          local_8 = *(undefined4 *)((long)param_2 + 0x2c);
          iVar2 = (*(code *)PTR_FUN_00282d10)(3,param_1 + 0x1868,param_1 + 0x1230,auStack_1d8,1);
          if (local_1c0[0] != 0) {
            (*(code *)PTR_FUN_00282d38)();
            local_1c0[0] = 0;
          }
          if (-1 < iVar2) goto LAB_001d3afc;
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 0x1e3;
        }
      }
      else {
        iVar2 = -0x37;
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar5 = 0x1d3;
      }
    }
    else {
      iVar2 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar5 = 0x1d0;
    }
  }
  else {
    iVar2 = -0x37;
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar5 = 0x1e7;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","client_use_key_share",uVar5);
  return iVar2;
}

