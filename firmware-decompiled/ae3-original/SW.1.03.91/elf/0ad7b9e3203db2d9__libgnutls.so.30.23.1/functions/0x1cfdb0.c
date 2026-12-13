// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001cfdb0
// address: 0x1cfdb0
// body: available
// range: 0x1cfdb0-0x1d003b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cfdb0(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 local_20;
  undefined4 local_18;
  void *local_10;
  uint local_8;
  
  local_20 = 0;
  local_18 = 0;
  if (param_2 == 0) {
    if (((uint)*(undefined8 *)(param_1 + 0x820) >> 10 & 1) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xce4) == 0) {
      return 0;
    }
    uVar4 = *(undefined2 *)(param_1 + 6);
    if (3 < _gnutls_log_level) {
      _gnutls_log(4,"HSK[%p]: sending session ticket\n",param_1);
    }
    iVar5 = FUN_001592f8(param_1,*(undefined2 *)(param_1 + 8),0);
    if (iVar5 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar5;
      }
      uVar9 = 0x284;
    }
    else {
      if (*(char *)(param_1 + 0x1b0) == '\0') {
        iVar5 = FUN_0013debc(param_1 + 0x90,param_1 + 0xb0);
        if (iVar5 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar5;
          }
          uVar9 = 0x291;
          goto LAB_001cfe44;
        }
      }
      *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_1 + 8);
      iVar5 = FUN_0014e038(param_1,&local_20);
      if (iVar5 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar9 = 0x29c;
      }
      else {
        iVar5 = FUN_001cf9b4(param_1,&local_20,&local_10);
        *(undefined2 *)(param_1 + 6) = uVar4;
        FUN_001cf078(&local_20);
        if (-1 < iVar5) {
          uVar8 = local_8 + 6;
          lVar6 = 4;
          if (*(int *)(param_1 + 0x694) == 1) {
            lVar6 = 0xc;
          }
          lVar6 = FUN_0013994c(lVar6 + (ulong)uVar8);
          if (lVar6 == 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c",
                          "_gnutls_send_new_session_ticket",0x2ad);
            }
            FUN_001cf078(&local_10);
            return -0x19;
          }
          lVar3 = 4;
          if (*(int *)(param_1 + 0x694) == 1) {
            lVar3 = 0xc;
          }
          *(int *)(lVar6 + 0x30) = (int)lVar3;
          lVar1 = lVar3 + *(long *)(lVar6 + 0x10);
          uVar9 = *(undefined8 *)(param_1 + 0x5b0);
          lVar2 = *(long *)(lVar6 + 0x18) + lVar1;
          *(uint *)(lVar6 + 0x20) = uVar8 + (int)*(long *)(lVar6 + 0x10) + (int)lVar3;
          uVar8 = (uint)uVar9;
          uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
          *(uint *)(*(long *)(lVar6 + 0x18) + lVar1) = uVar8 >> 0x10 | uVar8 << 0x10;
          *(ushort *)(lVar2 + 4) =
               (ushort)(local_8 >> 8) & 0xff | (ushort)((local_8 & 0xff00ff) << 8);
          pvVar7 = memcpy((void *)(lVar2 + 6),local_10,(ulong)local_8);
          FUN_001cf078(&local_10);
          *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x80000;
          if ((int)pvVar7 + local_8 == (int)lVar2) goto LAB_001d0020;
          goto LAB_001d0024;
        }
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar9 = 0x2a5;
      }
    }
LAB_001cfe44:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_send_new_session_ticket",uVar9);
  }
  else {
LAB_001d0020:
    lVar6 = 0;
LAB_001d0024:
    iVar5 = FUN_0013d558(param_1,lVar6,4);
  }
  return iVar5;
}

