// 功能：功能未能确认；可见对 gnutls_record_check_pending、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d003c
// address: 0x1d003c
// body: available
// range: 0x1d003c-0x1d0387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d003c(int *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__dest;
  undefined8 uVar5;
  undefined1 auStack_20 [8];
  long local_18;
  int local_8;
  
  if (((uint)*(undefined8 *)(param_1 + 0x208) >> 10 & 1) != 0) {
    return 0;
  }
  if (param_1[0x339] == 0) {
    return 0;
  }
  if (param_1[0x1a5] == 1) {
    if (*param_1 == 1) {
      if ((char)param_1[0x6c] != '\0') {
LAB_001d00e0:
        iVar2 = gnutls_record_check_pending(param_1);
        if (((iVar2 + (int)*(undefined8 *)(param_1 + 0x136) == 0) ||
            ((lVar3 = FUN_001397e8(param_1 + 0x48,0), lVar3 != 0 && (*(int *)(lVar3 + 0x34) != 0x16)
             ))) && (iVar2 = FUN_0016b8e8(param_1), iVar2 < 0)) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 0x2eb;
          goto LAB_001d011c;
        }
      }
    }
    else if ((*param_1 != 2) || ((char)param_1[0x6c] == '\0')) goto LAB_001d00e0;
  }
  iVar2 = FUN_0013df3c(param_1,4,0,auStack_20);
  if (iVar2 < 0) {
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar5 = 0x2f3;
LAB_001d011c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_recv_new_session_ticket",uVar5);
    return iVar2;
  }
  if (local_8 < 4) {
    iVar2 = -9;
    if (_gnutls_log_level < 3) goto LAB_001d01c8;
    uVar5 = 0x2fa;
  }
  else if (local_8 + -6 < 0) {
    iVar2 = -9;
    if (_gnutls_log_level < 3) goto LAB_001d01c8;
    uVar5 = 0x300;
  }
  else {
    uVar1 = (uint)(*(ushort *)(local_18 + 4) >> 8) | (*(ushort *)(local_18 + 4) & 0xff00ff) << 8;
    if (-1 < (int)((local_8 + -6) - uVar1)) {
      puVar4 = (undefined8 *)(*(code *)gnutls_calloc)(1,0x10);
      if (puVar4 == (undefined8 *)0x0) {
        if (2 < _gnutls_log_level) {
          uVar5 = 0x30a;
LAB_001d0268:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_recv_new_session_ticket",
                      uVar5);
        }
      }
      else {
        __dest = (void *)FUN_00159fd4(*puVar4,(ulong)uVar1);
        *puVar4 = __dest;
        if (__dest != (void *)0x0) {
          memcpy(__dest,(void *)(local_18 + 6),(ulong)uVar1);
          *(uint *)(puVar4 + 1) = uVar1;
          iVar2 = FUN_0013debc(param_1 + 0x24,param_1 + 0x2c);
          if (iVar2 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c",
                          "_gnutls_recv_new_session_ticket",0x321);
            }
            iVar2 = -0x3b;
            FUN_001cf0cc(puVar4);
          }
          else {
            if (3 < _gnutls_log_level) {
              _gnutls_log(4,"HSK[%p]: received session ticket\n",param_1);
            }
            iVar2 = 0;
            param_1[0x1da] = param_1[0x1da] | 0x100000;
            FUN_0014ccac(param_1,0xe,puVar4);
          }
          goto LAB_001d01c8;
        }
        (*(code *)gnutls_free)(puVar4);
        if (2 < _gnutls_log_level) {
          uVar5 = 0x312;
          goto LAB_001d0268;
        }
      }
      iVar2 = -0x19;
      goto LAB_001d01c8;
    }
    iVar2 = -9;
    if (_gnutls_log_level < 3) goto LAB_001d01c8;
    uVar5 = 0x306;
  }
  iVar2 = -9;
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_recv_new_session_ticket",uVar5);
LAB_001d01c8:
  FUN_0015ce04(auStack_20);
  return iVar2;
}

