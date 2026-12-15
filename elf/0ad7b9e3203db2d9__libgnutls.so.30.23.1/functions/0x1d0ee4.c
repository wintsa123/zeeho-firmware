// 功能：功能未能确认；可见对 gnutls_heartbeat_allowed、gnutls_rnd 的调用。
// rea decompile_all
// name: gnutls_heartbeat_ping
// address: 0x1d0ee4
// body: available
// range: 0x1d0ee4-0x1d11e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_heartbeat_ping(long param_1,ulong param_2,uint param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 auStack_10 [16];
  
  if (param_2 < 0x4001) {
    iVar2 = gnutls_heartbeat_allowed(param_1,4);
    if (iVar2 == 0) {
      iVar2 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0xae;
    }
    else {
      if (((*(long *)(param_1 + 0x4f8) != 0) && (*(long *)(param_1 + 0x4e0) != 0)) &&
         (*(int *)(*(long *)(param_1 + 0x4e0) + 0x34) == 0x18)) {
        iVar2 = FUN_0013a8f4(param_1);
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x810);
      if (iVar2 != 1) {
        if (iVar2 != 0) {
          if (iVar2 != 2) {
            return 0;
          }
          uVar5 = 1;
          goto LAB_001d10e4;
        }
        lVar1 = param_2 - 0x10;
        if (param_2 < 0x10 || lVar1 == 0) {
          lVar1 = 0;
        }
        *(undefined8 *)(param_1 + 0x7a8) = *(undefined8 *)(param_1 + 0x7a0);
        *(undefined8 *)(param_1 + 0x7b8) = 0;
        iVar2 = FUN_0015cf9c(param_1 + 0x7a0,lVar1);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0xc4;
          goto LAB_001d0f1c;
        }
        iVar2 = gnutls_rnd(0,*(undefined8 *)(param_1 + 0x7a8),lVar1);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0xcb;
          goto LAB_001d0f1c;
        }
        (*DAT_00282fc8)(param_1 + 0x7e0);
        *(long *)(param_1 + 0x7b8) = lVar1;
        *(undefined4 *)(param_1 + 0x810) = 1;
      }
      uVar5 = 1;
      *(undefined4 *)(param_1 + 0x800) = *(undefined4 *)(param_1 + 0x804);
      while (iVar2 = FUN_001d0d28(param_1,*(undefined8 *)(param_1 + 0x7a8),
                                  *(undefined8 *)(param_1 + 0x7b8),1), -1 < iVar2) {
        (*DAT_00282fc8)(param_1 + 0x7f0);
        if ((param_4 & 1) == 0) {
LAB_001d10d4:
          *(undefined4 *)(param_1 + 0x810) = 0;
          return 0;
        }
        *(undefined4 *)(param_1 + 0x810) = 2;
LAB_001d10e4:
        iVar2 = FUN_0013499c(param_1,0x18,0,0,0,*(undefined4 *)(param_1 + 0x800));
        if (iVar2 == -0x124) goto LAB_001d10d4;
        if (iVar2 != -0x13f) {
          if (-1 < iVar2) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0x810) = 0;
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0x10d;
          goto LAB_001d0f1c;
        }
        uVar5 = uVar5 + 1;
        if (param_3 != 0 && param_3 < uVar5) {
          *(undefined4 *)(param_1 + 0x810) = 0;
          if (_gnutls_log_level < 3) {
            return -0x13f;
          }
          uVar4 = 0xf6;
          goto LAB_001d0f1c;
        }
        (*DAT_00282fc8)(auStack_10);
        uVar3 = FUN_0016085c(auStack_10,param_1 + 0x7e0);
        if (*(uint *)(param_1 + 0x808) < uVar3) {
          *(undefined4 *)(param_1 + 0x810) = 0;
          if (_gnutls_log_level < 3) {
            return -0x13f;
          }
          uVar4 = 0x101;
          goto LAB_001d0f1c;
        }
        *(uint *)(param_1 + 0x800) = (uint)(*(int *)(param_1 + 0x800) * 2) % 60000;
        *(undefined4 *)(param_1 + 0x810) = 1;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0xdd;
    }
  }
  else {
    iVar2 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0xaa;
  }
LAB_001d0f1c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","heartbeat.c","gnutls_heartbeat_ping",uVar4);
  return iVar2;
}

