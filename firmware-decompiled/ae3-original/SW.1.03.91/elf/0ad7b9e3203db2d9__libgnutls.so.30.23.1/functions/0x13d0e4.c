// 功能：功能未能确认；可见对 gnutls_handshake_description_get_name、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013d0e4
// address: 0x13d0e4
// body: available
// range: 0x13d0e4-0x13d557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013d0e4(int *param_1,long param_2,uint param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long local_8;
  
  lVar13 = *(long *)(param_1 + 0x3e);
  local_8 = param_2;
  if (param_2 == 0) goto LAB_0013d108;
  iVar4 = *(int *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x10);
  iVar1 = *(int *)(param_2 + 0x20);
  uVar9 = param_3;
  if (param_3 == 0x401) {
    uVar9 = 2;
  }
  lVar12 = *(long *)(param_2 + 0x18) + lVar7;
  *(char *)(*(long *)(param_2 + 0x18) + lVar7) = (char)uVar9;
  uVar5 = (iVar1 - iVar4) - (int)lVar7;
  uVar9 = iVar4 + uVar5;
  uVar10 = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x30)) -
           (int)*(undefined8 *)(param_2 + 0x10);
  uVar3 = uVar10 & 0xff00ff;
  *(char *)(lVar12 + 1) = (char)(uVar3 >> 0x10);
  *(char *)(lVar12 + 2) = (char)(uVar10 >> 8);
  *(char *)(lVar12 + 3) = (char)uVar3;
  if (param_1[0x1a5] == 1) {
    uVar2 = *(ushort *)(param_1 + 0x1aa);
    *(ushort *)(param_1 + 0x1aa) = uVar2 + 1;
    *(ushort *)(lVar12 + 4) = uVar2 >> 8 | uVar2 << 8;
    *(undefined2 *)(lVar12 + 6) = 0;
    *(undefined1 *)(lVar12 + 8) = 0;
    *(char *)(lVar12 + 9) = (char)((uVar5 & 0xff00ff) >> 0x10);
    *(char *)(lVar12 + 10) = (char)(uVar5 >> 8);
    *(char *)(lVar12 + 0xb) = (char)(uVar5 & 0xff00ff);
  }
  if (3 < _gnutls_log_level) {
    pcVar6 = (char *)gnutls_handshake_description_get_name(param_3);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "Unknown Handshake packet";
    }
    _gnutls_log(4,"HSK[%p]: %s was queued [%ld bytes]\n",param_1,pcVar6,uVar9);
  }
  if ((param_3 == 0 || param_3 == 0x18) || ((param_3 == 4 && (*(char *)(lVar13 + 0x1e) != '\0')))) {
LAB_0013d3a8:
    iVar4 = FUN_0013d07c(param_1,param_3,0,0,
                         *(long *)(local_8 + 0x18) +
                         *(long *)(local_8 + 0x10) + (ulong)*(uint *)(local_8 + 0x30),
                         (*(int *)(local_8 + 0x20) - *(uint *)(local_8 + 0x30)) -
                         (int)*(long *)(local_8 + 0x10));
    if (-1 < iVar4) {
      param_1[0x67] = param_3;
      iVar4 = FUN_0013b714(param_1,param_3,local_8);
      if (iVar4 < 0) {
        FUN_0013c224(&local_8);
        if (_gnutls_log_level < 3) {
          return iVar4;
        }
        uVar11 = 0x508;
LAB_0013d468:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_send_handshake2",uVar11);
        return iVar4;
      }
      iVar4 = FUN_0013d07c(param_1,param_3,1,0,
                           *(long *)(local_8 + 0x18) +
                           *(long *)(local_8 + 0x10) + (ulong)*(uint *)(local_8 + 0x30),
                           (*(int *)(local_8 + 0x20) - *(uint *)(local_8 + 0x30)) -
                           (int)*(long *)(local_8 + 0x10));
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar4;
        }
        uVar11 = 0x50f;
        goto LAB_0013d468;
      }
      if (param_4 != 0) {
        return 0;
      }
      if ((lVar13 == 0) || (*(char *)(lVar13 + 0x1e) == '\0')) {
        if (param_3 < 0x17) {
          uVar8 = 0x41b814;
          goto LAB_0013d510;
        }
      }
      else if (((char)param_1[0x1a4] == '\0') && (param_3 < 0x10)) {
        uVar8 = 0xa904;
LAB_0013d510:
        if ((1L << ((ulong)param_3 & 0x3f) & uVar8) != 0) {
          return 0;
        }
      }
LAB_0013d108:
      iVar4 = FUN_0013b560(param_1);
      goto LAB_0013d2a8;
    }
    if (2 < _gnutls_log_level) {
      uVar11 = 0x4fe;
      goto LAB_0013d27c;
    }
  }
  else {
    lVar7 = *(long *)(param_1 + 0x3e);
    if (lVar7 == 0) {
      iVar4 = -0x3b;
      if (_gnutls_log_level < 3) goto LAB_0013d268;
      uVar11 = 0x59f;
LAB_0013d244:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_hash_add_sent",uVar11);
    }
    else {
      if ((param_3 == 4) && (*(char *)(lVar7 + 0x1e) != '\0')) goto LAB_0013d3a8;
      if ((*(ulong *)(param_1 + 0x172) == 0) ||
         (*(long *)(param_1 + 0x5c) + (ulong)uVar9 <= *(ulong *)(param_1 + 0x172))) {
        if (*(int *)(lVar7 + 8) == 200) {
          if (uVar9 < 0xc) {
            iVar4 = -0x3b;
            if (2 < _gnutls_log_level) {
              uVar11 = 0x5a9;
              goto LAB_0013d244;
            }
            goto LAB_0013d268;
          }
          uVar9 = uVar9 - 0xc;
          if (uVar9 == 0) goto LAB_0013d3a8;
          lVar12 = lVar12 + 0xc;
        }
        iVar4 = gnutls_buffer_append_data(param_1 + 0x56,lVar12,uVar9);
        if (-1 < iVar4) {
          if (param_3 == 1) {
            param_1[0x51] = (int)*(undefined8 *)(param_1 + 0x5c);
          }
          else if (param_3 == 0x10) {
            param_1[0x52] = (int)*(undefined8 *)(param_1 + 0x5c);
          }
          else if (param_3 == 0x14) {
            if (*param_1 == 1) {
              param_1[0x53] = (int)*(undefined8 *)(param_1 + 0x5c);
            }
            else if (*param_1 == 2) {
              param_1[0x54] = (int)*(undefined8 *)(param_1 + 0x5c);
            }
          }
          goto LAB_0013d3a8;
        }
        if (2 < _gnutls_log_level) {
          uVar11 = 0x5b8;
          goto LAB_0013d244;
        }
      }
      else {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Handshake buffer length is %u (max: %u)\n",
                      uVar9 + (int)*(long *)(param_1 + 0x5c));
        }
        iVar4 = -0xd2;
        if (2 < _gnutls_log_level) {
          uVar11 = 0x5a4;
          goto LAB_0013d244;
        }
      }
    }
LAB_0013d268:
    if (2 < _gnutls_log_level) {
      uVar11 = 0x4f6;
LAB_0013d27c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_send_handshake2",uVar11);
    }
  }
  FUN_0013c224(&local_8);
LAB_0013d2a8:
  return iVar4;
}

