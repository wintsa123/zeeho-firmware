// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_mpi_log 的调用。
// rea decompile_all
// name: FUN_001e0064
// address: 0x1e0064
// body: available
// range: 0x1e0064-0x1e03db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e0064(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long local_10;
  undefined8 *local_8;
  
  iVar1 = FUN_0014cd68(param_1,7,&local_8);
  if (iVar1 < 0) {
    iVar1 = -0x6d;
    if (_gnutls_log_level < 3) {
      return -0x6d;
    }
    uVar2 = 0x86;
LAB_001e00ac:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_gen_srp_server_kx",uVar2);
    return iVar1;
  }
  iVar1 = FUN_0014d850(param_1,3,0x81,1);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x8f;
    goto LAB_001e00ac;
  }
  if ((*(int *)(param_1 + 0x1940) != 3) || (lVar3 = *(long *)(param_1 + 0x1938), lVar3 == 0)) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar2 = 0x95;
    goto LAB_001e00ac;
  }
  FUN_0015cd88(lVar3,0x80,*local_8);
  iVar1 = FUN_001e1840(param_1,lVar3,&local_10);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x9e;
    goto LAB_001e00ac;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  iVar1 = FUN_00152248(param_1 + 0x17e8,*(undefined8 *)(local_10 + 0x28),
                       *(undefined4 *)(local_10 + 0x30));
  if (iVar1 < 0) {
    if (2 < _gnutls_log_level) {
      uVar2 = 0xa7;
LAB_001e01e0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_gen_srp_server_kx",uVar2);
    }
  }
  else {
    iVar1 = FUN_00152248(param_1 + 0x17f0,*(undefined8 *)(local_10 + 0x38),
                         *(undefined4 *)(local_10 + 0x40));
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar2 = 0xae;
        goto LAB_001e01e0;
      }
    }
    else {
      iVar1 = FUN_00152248(param_1 + 0x1820,*(undefined8 *)(local_10 + 0x18),
                           *(undefined4 *)(local_10 + 0x20));
      if (-1 < iVar1) {
        lVar3 = FUN_0017c808(param_1 + 0x1810,*(undefined8 *)(param_1 + 0x17e8),
                             *(undefined8 *)(param_1 + 0x17f0),*(undefined8 *)(param_1 + 0x1820));
        *(long *)(param_1 + 0x1800) = lVar3;
        if (lVar3 == 0) {
          iVar1 = -0x19;
          if (_gnutls_log_level < 3) goto LAB_001e01d0;
          uVar2 = 0xbe;
        }
        else {
          iVar1 = FUN_0015e31c(param_2,0x10,*(undefined8 *)(local_10 + 0x38),
                               *(undefined4 *)(local_10 + 0x40));
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001e01d0;
            uVar2 = 0xc9;
          }
          else {
            iVar1 = FUN_0015e31c(param_2,0x10,*(undefined8 *)(local_10 + 0x28),
                                 *(undefined4 *)(local_10 + 0x30));
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001e01d0;
              uVar2 = 0xd3;
            }
            else {
              iVar1 = FUN_0015e31c(param_2,8,*(undefined8 *)(local_10 + 8),
                                   *(undefined4 *)(local_10 + 0x10));
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001e01d0;
                uVar2 = 0xde;
              }
              else {
                iVar1 = FUN_0015e3d8(param_2,0x10,*(undefined8 *)(param_1 + 0x1800),0);
                if (-1 < iVar1) {
                  _gnutls_mpi_log("SRP B: ",*(undefined8 *)(param_1 + 0x1800));
                  iVar1 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar2;
                  goto LAB_001e01d0;
                }
                if (_gnutls_log_level < 3) goto LAB_001e01d0;
                uVar2 = 0xe7;
              }
            }
          }
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_gen_srp_server_kx",uVar2);
        goto LAB_001e01d0;
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0xb5;
        goto LAB_001e01e0;
      }
    }
  }
  iVar1 = -0x37;
LAB_001e01d0:
  FUN_001e1754(local_10);
  return iVar1;
}

