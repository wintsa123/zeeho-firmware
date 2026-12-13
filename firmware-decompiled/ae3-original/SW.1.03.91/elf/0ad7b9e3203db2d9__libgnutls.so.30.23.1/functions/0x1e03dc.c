// 功能：功能未能确认；可见对 _gnutls_mpi_log、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e03dc
// address: 0x1e03dc
// body: available
// range: 0x1e03dc-0x1e072b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e03dc(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *local_8;
  
  iVar1 = FUN_0014cd68(param_1,7,&local_8);
  if (iVar1 < 0) {
    iVar1 = -0x6d;
    if (_gnutls_log_level < 3) {
      return -0x6d;
    }
    uVar5 = 0x103;
  }
  else {
    plVar2 = (long *)FUN_0014d620(param_1,3);
    if (plVar2 == (long *)0x0) {
      iVar1 = -0x20;
      if (_gnutls_log_level < 3) {
        return -0x20;
      }
      uVar5 = 0x10c;
    }
    else {
      lVar4 = *local_8;
      if (lVar4 == 0) {
        lVar4 = *plVar2;
        lVar3 = plVar2[1];
      }
      else {
        lVar3 = local_8[1];
      }
      if (lVar4 == 0 || lVar3 == 0) {
        iVar1 = -0x20;
        if (_gnutls_log_level < 3) {
          return -0x20;
        }
        uVar5 = 0x11a;
      }
      else {
        if ((*(long *)(param_1 + 0x17e8) != 0) && (*(long *)(param_1 + 0x17f0) != 0)) {
          lVar4 = FUN_0017cb5c(param_1 + 0x1818);
          *(long *)(param_1 + 0x17f8) = lVar4;
          if (lVar4 == 0) {
            if (_gnutls_log_level < 3) {
              return -0x19;
            }
            uVar5 = 0x127;
          }
          else {
            lVar4 = FUN_0017c61c(lVar4,*(undefined8 *)(param_1 + 0x1800),
                                 *(undefined8 *)(param_1 + 0x17f0));
            *(long *)(param_1 + 0x1808) = lVar4;
            if (lVar4 == 0) {
              if (_gnutls_log_level < 3) {
                return -0x19;
              }
              uVar5 = 0x131;
            }
            else {
              _gnutls_mpi_log("SRP U: ",lVar4);
              lVar4 = FUN_0017cc64(*(undefined8 *)(param_1 + 0x1800),
                                   *(undefined8 *)(param_1 + 0x17e8),
                                   *(undefined8 *)(param_1 + 0x1820),
                                   *(undefined8 *)(param_1 + 0x1818),
                                   *(undefined8 *)(param_1 + 0x1808),
                                   *(undefined8 *)(param_1 + 0x17f0));
              *(long *)(param_1 + 0x17e0) = lVar4;
              if (lVar4 != 0) {
                _gnutls_mpi_log("SRP B: ",*(undefined8 *)(param_1 + 0x1800));
                if (*(long *)(param_1 + 0x1810) != 0) {
                  (*(code *)PTR_FUN_00282d40)();
                  FUN_001e0024(param_1 + 0x1810);
                }
                if (*(long *)(param_1 + 0x1820) != 0) {
                  (*(code *)PTR_FUN_00282d40)();
                  FUN_001e0024(param_1 + 0x1820);
                }
                if (*(long *)(param_1 + 0x1808) != 0) {
                  (*(code *)PTR_FUN_00282d40)();
                  FUN_001e0024(param_1 + 0x1808);
                }
                if (*(long *)(param_1 + 0x1800) != 0) {
                  (*(code *)PTR_FUN_00282d40)();
                  FUN_001e0024(param_1 + 0x1800);
                }
                iVar1 = FUN_00152750(*(undefined8 *)(param_1 + 0x17e0),param_1 + 0x1868);
                if (*(long *)(param_1 + 0x17e0) != 0) {
                  (*(code *)PTR_FUN_00282d40)();
                  FUN_001e0024(param_1 + 0x17e0);
                }
                if (iVar1 < 0) {
                  if (_gnutls_log_level < 3) {
                    return iVar1;
                  }
                  uVar5 = 0x14a;
                }
                else {
                  iVar1 = FUN_0015e3d8(param_2,0x10,*(undefined8 *)(param_1 + 0x17f8),0);
                  if (-1 < iVar1) {
                    _gnutls_mpi_log("SRP A: ",*(undefined8 *)(param_1 + 0x17f8));
                    FUN_001e0024(param_1 + 0x17f8);
                    return *(int *)(param_2 + 0x18);
                  }
                  if (_gnutls_log_level < 3) {
                    return iVar1;
                  }
                  uVar5 = 0x150;
                }
                goto LAB_001e0420;
              }
              if (_gnutls_log_level < 3) {
                return -0x19;
              }
              uVar5 = 0x13b;
            }
          }
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_gen_srp_client_kx",uVar5);
          return -0x19;
        }
        iVar1 = -0x20;
        if (_gnutls_log_level < 3) {
          return -0x20;
        }
        uVar5 = 0x121;
      }
    }
  }
LAB_001e0420:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_gen_srp_client_kx",uVar5);
  return iVar1;
}

