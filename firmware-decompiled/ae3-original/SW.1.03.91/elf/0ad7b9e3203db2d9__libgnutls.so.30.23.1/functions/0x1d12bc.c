// 功能：功能未能确认；可见对 gnutls_heartbeat_allowed、memcmp 的调用。
// rea decompile_all
// name: FUN_001d12bc
// address: 0x1d12bc
// body: available
// range: 0x1d12bc-0x1d1517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d12bc(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  size_t __n;
  undefined8 uVar10;
  ulong __n_00;
  
  iVar8 = *(int *)(param_2 + 0x20);
  uVar4 = *(uint *)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x10);
  lVar3 = *(long *)(param_2 + 0x18);
  iVar7 = gnutls_heartbeat_allowed(param_1,1);
  iVar6 = _gnutls_log_level;
  if (iVar7 == 0) {
    if (_gnutls_log_level < 3) {
      return -0xf;
    }
    uVar10 = 0x147;
    goto LAB_001d130c;
  }
  uVar9 = (ulong)(iVar8 - uVar4) - lVar2;
  if (uVar9 < 0x13) {
    iVar8 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar10 = 0x14b;
  }
  else {
    lVar2 = lVar2 + (ulong)uVar4;
    lVar1 = lVar3 + lVar2;
    __n_00 = (ulong)((uint)(*(ushort *)(lVar1 + 1) >> 8) | (*(ushort *)(lVar1 + 1) & 0xff00ff) << 8)
    ;
    if (uVar9 - 0x13 < __n_00) {
      iVar8 = -9;
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar10 = 0x153;
    }
    else {
      cVar5 = *(char *)(lVar3 + lVar2);
      if (cVar5 != '\x01') {
        if (cVar5 == '\x02') {
          __n = *(size_t *)(param_1 + 0x7b8);
          if (__n == __n_00) {
            if ((__n == 0) ||
               (iVar8 = memcmp((void *)(lVar1 + 3),*(void **)(param_1 + 0x7a8),__n), iVar8 == 0)) {
              iVar8 = -0x124;
              *(undefined8 *)(param_1 + 0x7a8) = *(undefined8 *)(param_1 + 0x7a0);
              *(undefined8 *)(param_1 + 0x7b8) = 0;
              if (iVar6 < 3) {
                return -0x124;
              }
              uVar10 = 0x17c;
            }
            else {
              if (*(int *)(param_1 + 0x694) != 1) {
                if (iVar6 < 3) {
                  return -0xf;
                }
                uVar10 = 0x177;
                goto LAB_001d130c;
              }
              iVar8 = -0x1c;
              if (iVar6 < 3) {
                return -0x1c;
              }
              uVar10 = 0x173;
            }
            goto LAB_001d135c;
          }
          if (_gnutls_log_level < 3) {
            return -0xf;
          }
          uVar10 = 0x16c;
        }
        else {
          if (4 < _gnutls_log_level) {
            _gnutls_log(5,"REC[%p]: HB: received unknown type %u\n",param_1);
          }
          if (_gnutls_log_level < 3) {
            return -0xf;
          }
          uVar10 = 0x181;
        }
LAB_001d130c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","heartbeat.c","_gnutls_heartbeat_handle",uVar10);
        return -0xf;
      }
      *(undefined8 *)(param_1 + 0x7c8) = *(undefined8 *)(param_1 + 0x7c0);
      *(undefined8 *)(param_1 + 0x7d8) = 0;
      iVar8 = FUN_0015cf9c(param_1 + 0x7c0,__n_00);
      if (iVar8 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar8;
        }
        uVar10 = 0x15f;
      }
      else {
        if (__n_00 != 0) {
          memcpy(*(void **)(param_1 + 0x7c8),(void *)(lVar1 + 3),__n_00);
        }
        iVar8 = -0x125;
        *(ulong *)(param_1 + 0x7d8) = __n_00;
        if (_gnutls_log_level < 3) {
          return -0x125;
        }
        uVar10 = 0x166;
      }
    }
  }
LAB_001d135c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","heartbeat.c","_gnutls_heartbeat_handle",uVar10);
  return iVar8;
}

