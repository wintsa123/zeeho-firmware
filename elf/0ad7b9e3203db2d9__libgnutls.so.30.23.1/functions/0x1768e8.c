// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_buffer_init 的调用。
// rea decompile_all
// name: FUN_001768e8
// address: 0x1768e8
// body: available
// range: 0x1768e8-0x176d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176ce4 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001768e8(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  ulong local_8;
  
  if (param_2 != 0) {
    local_18 = (undefined8 *)0x0;
    goto LAB_00176d38;
  }
  if (((*(char *)(param_1 + 0x690) == '\0') && ((*(uint *)(param_1 + 0x768) >> 0xf & 1) != 0)) ||
     (*(int *)(param_1 + 0x5c4) == 0)) {
    return 0;
  }
  lVar2 = FUN_0014d620(param_1,1);
  if (lVar2 == 0) {
    uVar4 = 0xffffffe0;
    if (_gnutls_log_level < 3) {
      return 0xffffffe0;
    }
    uVar3 = 0x10c;
LAB_00176948:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_request.c",
                "_gnutls13_send_certificate_request",uVar3);
    return uVar4;
  }
  lVar2 = 4;
  if (*(int *)(param_1 + 0x694) == 1) {
    lVar2 = 0xc;
  }
  uVar5 = lVar2 + 0x50;
  _gnutls_buffer_init(auStack_20);
  uVar1 = FUN_0015cf9c(auStack_20,uVar5);
  uVar4 = (ulong)uVar1;
  if ((int)uVar1 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","./mbuffers.h","_gnutls_buffer_init_mbuffer",0x80);
    }
    if (_gnutls_log_level < 3) {
      return uVar4;
    }
    uVar3 = 0x110;
    goto LAB_00176948;
  }
  *(int *)(local_18 + 6) = (int)lVar2;
  local_8 = uVar5;
  if (*(char *)(param_1 + 0x690) == '\0') {
    uVar1 = FUN_0015ddac(auStack_20,8,0);
LAB_00176b00:
    uVar4 = local_8;
    uVar5 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_00176a94;
      uVar3 = 0x12a;
    }
    else {
      uVar1 = FUN_0015ddac(auStack_20,0x10,0);
      uVar5 = (ulong)uVar1;
      if ((int)uVar1 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0020d7ff,"_gnutls_extv_append_init",0x2e);
        }
      }
      else {
        iVar6 = (int)uVar4;
        if (-1 < iVar6) {
          uVar1 = FUN_0017420c(auStack_20,0xd,param_1,FUN_001cdcec);
          uVar5 = (ulong)uVar1;
          if ((int)uVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_00176a94;
            uVar3 = 0x138;
          }
          else {
            uVar1 = FUN_0017420c(auStack_20,0x2f,param_1,FUN_00176550);
            uVar5 = (ulong)uVar1;
            if ((int)uVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_00176a94;
              uVar3 = 0x13f;
            }
            else {
              uVar1 = ((int)local_8 + -2) - iVar6;
              if (uVar1 < 0x10000) {
                if (uVar1 != 0) {
                  *(ushort *)((long)local_18 + (long)iVar6) =
                       (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
                }
                uVar1 = *(uint *)(local_18 + 6);
                if (local_8 < (ulong)uVar1 + 0x50) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("buf->length >= sizeof(mbuffer_st)+header_size","./mbuffers.h",0x98,
                                "_gnutls_buffer_to_mbuffer");
                }
                *local_18 = 0;
                local_18[1] = 0;
                local_18[2] = 0;
                local_18[3] = 0;
                local_18[4] = 0;
                local_18[5] = 0;
                local_18[5] = local_8 - 0x50;
                local_18[3] = local_18 + 10;
                local_18[6] = 0;
                local_18[7] = 0;
                *(int *)(local_18 + 4) = (int)local_8 + -0x50 + (int)local_18[2];
                *(uint *)(local_18 + 6) = uVar1;
                local_18[8] = 0;
                local_18[9] = 0;
                _gnutls_buffer_init(auStack_20);
                *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 0x20;
LAB_00176d38:
                uVar5 = FUN_0013d558(param_1,local_18,0xd);
                return uVar5 & 0xffffffff;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0020d7ff,"_gnutls_extv_append_final",0x3c);
              }
              uVar5 = 0xffffff2e;
              if (_gnutls_log_level < 3) goto LAB_00176a94;
              uVar3 = 0x145;
            }
          }
          goto LAB_00176a70;
        }
        uVar5 = uVar4 & 0xffffffff;
      }
      if (_gnutls_log_level < 3) goto LAB_00176a94;
      uVar3 = 0x130;
    }
  }
  else {
    uVar1 = gnutls_rnd(0,auStack_30,0xc);
    uVar5 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_00176a94;
      uVar3 = 0x115;
    }
    else {
      (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x738));
      *(undefined8 *)(param_1 + 0x738) = 0;
      uVar1 = FUN_0014df1c(param_1 + 0x738,auStack_30,0xc);
      uVar5 = (ulong)uVar1;
      if (-1 < (int)uVar1) {
        uVar1 = FUN_0015e31c(auStack_20,8,*(undefined8 *)(param_1 + 0x738),
                             *(undefined4 *)(param_1 + 0x740));
        goto LAB_00176b00;
      }
      if (_gnutls_log_level < 3) goto LAB_00176a94;
      uVar3 = 0x11e;
    }
  }
LAB_00176a70:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_request.c",
              "_gnutls13_send_certificate_request",uVar3);
LAB_00176a94:
  FUN_0015ce04(auStack_20);
  return uVar5;
}

