// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d32ac
// address: 0x1d32ac
// body: available
// range: 0x1d32ac-0x1d3747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d32ac(long param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [16];
  long local_1c0 [13];
  undefined4 local_158;
  undefined4 local_14c;
  undefined8 local_140;
  uint local_138;
  undefined4 local_8;
  
  iVar5 = *(int *)((long)param_2 + 0x2c);
  if (iVar5 == 4) {
    lVar1 = param_1 + 0xe80;
    FUN_00153b74(lVar1);
    FUN_00153b68(lVar1);
    lVar6 = FUN_001e4f28(*(undefined4 *)(param_2 + 5));
    FUN_00153b68(auStack_1d8);
    uVar8 = (ulong)(*(int *)(lVar6 + 0x18) * 2 + 1);
    if (uVar8 == param_4) {
      iVar5 = (*(code *)PTR_FUN_00282cf8)
                        (*(undefined4 *)(lVar6 + 0x14),*(undefined4 *)(lVar6 + 0x10),lVar1,1);
      if (iVar5 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar7 = 0x113;
      }
      else {
        iVar5 = FUN_0015b220(param_3,uVar8,auStack_1d8,auStack_1d0);
        if (iVar5 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar5;
          }
          uVar7 = 0x11a;
        }
        else {
          local_8 = *(undefined4 *)((long)param_2 + 0x2c);
          local_14c = *(undefined4 *)(lVar6 + 0x10);
          local_158 = 2;
          iVar5 = (*(code *)PTR_FUN_00282d10)
                            (*(undefined4 *)(lVar6 + 0x14),param_1 + 0x1868,lVar1,auStack_1d8,1);
          FUN_00153b74(auStack_1d8);
          if (-1 < iVar5) {
LAB_001d3718:
            if (_gnutls_log_level < 2) {
              return 0;
            }
            _gnutls_log(2,"EXT[%p]: server generated %s shared key\n",param_1,*param_2);
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return iVar5;
          }
          uVar7 = 0x124;
        }
      }
    }
    else {
      iVar5 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar7 = 0x10e;
    }
  }
  else if (iVar5 == 5) {
    lVar1 = param_1 + 0x1058;
    FUN_00153b74(lVar1);
    FUN_00153b68(lVar1);
    lVar6 = FUN_001e4f28(*(undefined4 *)(param_2 + 5));
    uVar2 = *(uint *)(lVar6 + 0x18);
    if (param_4 == uVar2) {
      iVar5 = (*(code *)PTR_FUN_00282cf8)
                        (*(undefined4 *)(lVar6 + 0x14),*(undefined4 *)(lVar6 + 0x10),lVar1,1);
      if (iVar5 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar7 = 0x137;
      }
      else {
        FUN_00153b68(auStack_1d8);
        local_8 = *(undefined4 *)((long)param_2 + 0x2c);
        local_14c = *(undefined4 *)(lVar6 + 0x10);
        local_140 = param_3;
        local_138 = uVar2;
        iVar5 = (*(code *)PTR_FUN_00282d10)
                          (*(undefined4 *)(lVar6 + 0x14),param_1 + 0x1868,lVar1,auStack_1d8,1);
        if (-1 < iVar5) goto LAB_001d3718;
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar7 = 0x147;
      }
    }
    else {
      iVar5 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar7 = 0x132;
    }
  }
  else if (iVar5 == 3) {
    lVar1 = param_1 + 0x1230;
    FUN_00153b74(lVar1);
    FUN_00153b68(lVar1);
    uVar2 = *(uint *)(param_2[2] + 8);
    if (uVar2 == param_4) {
      iVar5 = FUN_00152248(param_1 + 0x1240,*(undefined8 *)param_2[3],
                           *(undefined4 *)((undefined8 *)param_2[3] + 1));
      if (iVar5 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar7 = 0x15a;
      }
      else {
        iVar5 = FUN_00152248(lVar1,*(undefined8 *)param_2[2],
                             *(undefined4 *)((undefined8 *)param_2[2] + 1));
        if (iVar5 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar5;
          }
          uVar7 = 0x15f;
        }
        else {
          *(undefined4 *)(param_1 + 0x12b8) = *(undefined4 *)param_2[4];
          puVar4 = PTR_FUN_00282cf8;
          uVar3 = *(undefined4 *)((long)param_2 + 0x2c);
          *(undefined4 *)(param_1 + 0x12b0) = 3;
          *(undefined4 *)(param_1 + 0x1400) = 3;
          iVar5 = (*(code *)puVar4)(uVar3,0,lVar1,1);
          if (iVar5 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar5;
            }
            uVar7 = 0x168;
          }
          else {
            FUN_00153b68(auStack_1d8);
            iVar5 = FUN_00152248(local_1c0,param_3,(ulong)uVar2);
            if (iVar5 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar5;
              }
              uVar7 = 0x170;
            }
            else {
              local_8 = *(undefined4 *)((long)param_2 + 0x2c);
              iVar5 = (*(code *)PTR_FUN_00282d10)(3,param_1 + 0x1868,lVar1,auStack_1d8,1);
              if (local_1c0[0] != 0) {
                (*(code *)PTR_FUN_00282d38)();
                local_1c0[0] = 0;
              }
              if (-1 < iVar5) goto LAB_001d3718;
              if (_gnutls_log_level < 3) {
                return iVar5;
              }
              uVar7 = 0x178;
            }
          }
        }
      }
    }
    else {
      iVar5 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar7 = 0x154;
    }
  }
  else {
    iVar5 = -0x37;
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar7 = 0x17c;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_share.c","server_use_key_share",uVar7);
  return iVar5;
}

