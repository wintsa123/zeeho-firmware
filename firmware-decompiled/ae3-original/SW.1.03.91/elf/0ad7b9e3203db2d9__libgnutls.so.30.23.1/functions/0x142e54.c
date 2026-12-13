// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_bin2hex 的调用。
// rea decompile_all
// name: _gnutls_mpi_log
// address: 0x142e54
// body: available
// range: 0x142e54-0x143183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _gnutls_mpi_log(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  ulong local_8;
  
  local_8 = 0;
  if (1 < _gnutls_log_level) {
    iVar2 = (*(code *)PTR_FUN_00282de8)(param_2,0,&local_8,0);
    if (iVar2 < 0 && iVar2 != -0x33) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","errors.c","_gnutls_mpi_log",0x280);
      }
      if (8 < _gnutls_log_level) {
        _gnutls_log(9,"MPI: %s can\'t print value (%d/%d)\n",param_1,iVar2,local_8 & 0xffffffff);
      }
    }
    else {
      if (local_8 < 0x100001) {
        lVar3 = (*(code *)gnutls_malloc)();
        if (lVar3 != 0) {
          iVar2 = (*(code *)PTR_FUN_00282de8)(param_2,lVar3,&local_8,0);
          if (iVar2 == 0) {
            uVar1 = local_8 * 2 + 1;
            lVar4 = (*(code *)gnutls_malloc)(uVar1);
            if (lVar4 == 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","errors.c","_gnutls_mpi_log",0x2a2);
              }
              if (8 < _gnutls_log_level) {
                _gnutls_log(9,"MPI: %s out of memory (hex %d)\n",param_1,uVar1 & 0xffffffff);
              }
            }
            else {
              _gnutls_bin2hex(lVar3,local_8,lVar4,uVar1,0);
              if (8 < _gnutls_log_level) {
                _gnutls_log(9,"MPI: length: %d\n\t%s%s\n",local_8 & 0xffffffff,param_1,lVar4);
              }
              (*(code *)gnutls_free)(lVar4);
            }
          }
          else {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","errors.c","_gnutls_mpi_log",0x297);
            }
            if (8 < _gnutls_log_level) {
              _gnutls_log(9,"MPI: %s can\'t print value (%d/%d)\n",param_1,iVar2,
                          local_8 & 0xffffffff);
            }
          }
          (*(code *)gnutls_free)(lVar3);
          return;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","errors.c","_gnutls_mpi_log",0x28f);
        }
        if (_gnutls_log_level < 9) {
          return;
        }
        pcVar5 = "MPI: %s out of memory (%d)\n";
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","errors.c","_gnutls_mpi_log",0x287);
        }
        if (_gnutls_log_level < 9) {
          return;
        }
        pcVar5 = "MPI: %s too large mpi (%d)\n";
      }
      _gnutls_log(9,pcVar5,param_1,(undefined4)local_8);
    }
  }
  return;
}

