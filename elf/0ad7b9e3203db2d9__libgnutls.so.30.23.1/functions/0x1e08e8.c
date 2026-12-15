// 功能：功能未能确认；可见对 _gnutls_mpi_log、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e08e8
// address: 0x1e08e8
// body: available
// range: 0x1e08e8-0x1e0bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e08e8(long param_1,ushort *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_3 + -2 < 0) {
    iVar1 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar3 = 0x163;
  }
  else if ((long)((param_3 + -2) - (ulong)((uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8)) < 0)
  {
    iVar1 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar3 = 0x166;
  }
  else {
    iVar1 = FUN_00152248(param_1 + 0x17f8,param_2 + 1);
    if ((iVar1 == 0) && (*(long *)(param_1 + 0x17f8) != 0)) {
      _gnutls_mpi_log("SRP A: ");
      _gnutls_mpi_log("SRP B: ",*(undefined8 *)(param_1 + 0x1800));
      iVar1 = FUN_001e072c(*(undefined8 *)(param_1 + 0x17f8),*(undefined8 *)(param_1 + 0x17f0),1);
      if (-1 < iVar1) {
        lVar2 = FUN_0017c61c(*(undefined8 *)(param_1 + 0x17f8),*(undefined8 *)(param_1 + 0x1800),
                             *(undefined8 *)(param_1 + 0x17f0));
        *(long *)(param_1 + 0x1808) = lVar2;
        if (lVar2 == 0) {
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar3 = 0x17b;
        }
        else {
          _gnutls_mpi_log("SRP U: ",lVar2);
          lVar2 = FUN_0017ca04(*(undefined8 *)(param_1 + 0x17f8),*(undefined8 *)(param_1 + 0x1810),
                               *(undefined8 *)(param_1 + 0x1808),*(undefined8 *)(param_1 + 0x1820),
                               *(undefined8 *)(param_1 + 0x17f0));
          *(long *)(param_1 + 0x17e0) = lVar2;
          if (lVar2 != 0) {
            _gnutls_mpi_log("SRP S: ",lVar2);
            FUN_001e0024(param_1 + 0x17f8);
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
            if (-1 < iVar1) {
              return 0;
            }
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar3 = 0x195;
            goto LAB_001e0920;
          }
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar3 = 0x185;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_proc_srp_client_kx",uVar3);
        return -0x19;
      }
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x172;
    }
    else {
      iVar1 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar3 = 0x168;
    }
  }
LAB_001e0920:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_proc_srp_client_kx",uVar3);
  return iVar1;
}

