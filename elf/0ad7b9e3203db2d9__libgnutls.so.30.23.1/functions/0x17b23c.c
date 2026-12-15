// 功能：功能未能确认；可见对 gnutls_buffer_append_data、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_reauth
// address: 0x17b23c
// body: available
// range: 0x17b23c-0x17bbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_reauth(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_8 [8];
  
  if (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) == '\0') {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    pcVar4 = "gnutls_reauth";
    uVar5 = 0xf6;
    goto LAB_0017b294;
  }
  if (*param_1 != 1) {
    if ((char)param_1[0x1a4] == '\0') {
      iVar2 = -0x198;
      if (_gnutls_log_level < 3) {
        return -0x198;
      }
      uVar5 = 0x44;
      goto LAB_0017b770;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x208) >> 0xe & 1) == 0) {
      iVar2 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar5 = 0x47;
      goto LAB_0017b770;
    }
    if (*(long *)(param_1 + 0x16a) == 0) {
      iVar2 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar5 = 0x4a;
      goto LAB_0017b770;
    }
    switch(param_1[0x61]) {
    case 0:
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x56);
      param_1[0x5c] = 0;
      param_1[0x5d] = 0;
      iVar2 = gnutls_buffer_append_data
                        (param_1 + 0x56,*(undefined8 *)(param_1 + 0x1d4),
                         *(undefined8 *)(param_1 + 0x1d8));
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar5 = 0x55;
      }
      else {
        iVar2 = gnutls_buffer_append_data
                          (param_1 + 0x56,*(undefined8 *)(param_1 + 0x166),
                           *(undefined8 *)(param_1 + 0x16a));
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 0x5d;
        }
        else {
          param_1[0x50] = (int)*(undefined8 *)(param_1 + 0x5c);
          iVar2 = FUN_0015de84(param_1 + 0x164,auStack_8,0);
          if (-1 < iVar2) goto switchD_0017b7f0_caseD_1;
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar5 = 100;
        }
      }
      goto LAB_0017b770;
    case 1:
switchD_0017b7f0_caseD_1:
      iVar2 = FUN_001765f4(param_1,param_1 + 0x164);
      param_1[0x61] = 1;
      if (-1 < iVar2) goto switchD_0017b7f0_caseD_2;
      if (iVar2 == -0x34 || iVar2 == -0x1c) {
        return iVar2;
      }
      if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
        return -0x26;
      }
      uVar1 = param_1[0x1b8];
      if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_0017b428;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_client",0x6b)
        ;
      }
      iVar3 = gnutls_error_is_fatal(iVar2);
      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
      uVar5 = 0x6b;
      break;
    case 2:
switchD_0017b7f0_caseD_2:
      iVar2 = FUN_0017a9b4(param_1,param_1[0x61] == 2);
      param_1[0x61] = 2;
      if (-1 < iVar2) goto switchD_0017b7f0_caseD_3;
      if (iVar2 == -0x34 || iVar2 == -0x1c) {
        return iVar2;
      }
      if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
        return -0x26;
      }
      uVar1 = param_1[0x1b8];
      if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_0017b428;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_client",0x70)
        ;
      }
      iVar3 = gnutls_error_is_fatal(iVar2);
      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
      uVar5 = 0x70;
      break;
    case 3:
switchD_0017b7f0_caseD_3:
      iVar2 = FUN_001770bc(param_1,param_1[0x61] == 3);
      param_1[0x61] = 3;
      if (-1 < iVar2) goto switchD_0017b7f0_caseD_4;
      if (iVar2 == -0x34 || iVar2 == -0x1c) {
        return iVar2;
      }
      if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
        return -0x26;
      }
      uVar1 = param_1[0x1b8];
      if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_0017b428;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_client",0x75)
        ;
      }
      iVar3 = gnutls_error_is_fatal(iVar2);
      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
      uVar5 = 0x75;
      break;
    case 4:
switchD_0017b7f0_caseD_4:
      iVar2 = FUN_00177d6c(param_1,param_1[0x61] == 4);
      param_1[0x61] = 4;
      if (-1 < iVar2) {
        FUN_0013c888(param_1);
        *(undefined8 *)(param_1 + 0x166) = *(undefined8 *)(param_1 + 0x164);
        param_1[0x16a] = 0;
        param_1[0x16b] = 0;
        goto LAB_0017b740;
      }
      if (iVar2 == -0x34 || iVar2 == -0x1c) {
        return iVar2;
      }
      if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
        return -0x26;
      }
      uVar1 = param_1[0x1b8];
      if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_0017b428;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_client",0x7a)
        ;
      }
      iVar3 = gnutls_error_is_fatal(iVar2);
      if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
      uVar5 = 0x7a;
      break;
    default:
      iVar2 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar5 = 0x7d;
LAB_0017b770:
      pcVar4 = "_gnutls13_reauth_client";
      goto LAB_0017b3a8;
    }
    pcVar4 = "_gnutls13_reauth_client";
    goto LAB_0017b4a4;
  }
  if (((char)param_1[0x30] == '\0') || (((uint)*(undefined8 *)(param_1 + 0x208) >> 0xe & 1) == 0)) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x92;
LAB_0017b2e4:
    pcVar4 = "_gnutls13_reauth_server";
LAB_0017b294:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c",pcVar4,uVar5);
    return -0x32;
  }
  if (param_1[0x171] == 0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,
                  "You need to call gnutls_certificate_server_set_request to enable post handshake auth\n"
                 );
    }
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x96;
    goto LAB_0017b2e4;
  }
  switch(param_1[0x61]) {
  case 0:
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x56);
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    iVar2 = gnutls_buffer_append_data
                      (param_1 + 0x56,*(undefined8 *)(param_1 + 0x1d4),
                       *(undefined8 *)(param_1 + 0x1d8));
    if (-1 < iVar2) {
      param_1[0x50] = (int)*(undefined8 *)(param_1 + 0x5c);
      goto switchD_0017b35c_caseD_1;
    }
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar5 = 0xa1;
    goto LAB_0017b39c;
  case 1:
switchD_0017b35c_caseD_1:
    iVar2 = FUN_001768e8(param_1,param_1[0x61] == 1);
    param_1[0x61] = 1;
    if (-1 < iVar2) goto switchD_0017b35c_caseD_2;
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
      return -0x26;
    }
    uVar1 = param_1[0x1b8];
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_0017b428;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_server",0xa9);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
    uVar5 = 0xa9;
    break;
  case 2:
switchD_0017b35c_caseD_2:
    iVar2 = FUN_0017a164(param_1);
    param_1[0x61] = 2;
    if (-1 < iVar2) goto switchD_0017b35c_caseD_3;
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
      return -0x26;
    }
    uVar1 = param_1[0x1b8];
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_0017b428;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_server",0xaf);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
    uVar5 = 0xaf;
    break;
  case 3:
switchD_0017b35c_caseD_3:
    iVar2 = FUN_00176d60(param_1);
    param_1[0x61] = 3;
    if (-1 < iVar2) goto switchD_0017b35c_caseD_4;
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
      return -0x26;
    }
    uVar1 = param_1[0x1b8];
    if ((uVar1 < 0x10) && (iVar2 == -7)) goto LAB_0017b428;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_server",0xb4);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
    uVar5 = 0xb4;
    break;
  case 4:
switchD_0017b35c_caseD_4:
    iVar2 = FUN_0013d9fc(param_1,2);
    param_1[0x61] = 4;
    if (-1 < iVar2) goto switchD_0017b35c_caseD_5;
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar5 = 0xba;
    goto LAB_0017b39c;
  case 5:
switchD_0017b35c_caseD_5:
    iVar2 = FUN_00177b9c(param_1);
    param_1[0x61] = 5;
    if (-1 < iVar2) {
      FUN_0013c888(param_1);
LAB_0017b740:
      param_1[0x61] = 0;
      return 0;
    }
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      return iVar2;
    }
    if ((iVar2 == -0x26) && ((char)param_1[0x1a4] != '\0')) {
      return -0x26;
    }
    uVar1 = param_1[0x1b8];
    if ((uVar1 < 0x10) && (iVar2 == -7)) {
LAB_0017b428:
      param_1[0x1b8] = uVar1 + 1;
      return iVar2;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c","_gnutls13_reauth_server",0xbf);
    }
    iVar3 = gnutls_error_is_fatal(iVar2);
    if ((iVar3 != 0) || (iVar2 = -0x3b, _gnutls_log_level < 3)) goto LAB_0017b4bc;
    uVar5 = 0xbf;
    break;
  default:
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar5 = 0xc2;
LAB_0017b39c:
    pcVar4 = "_gnutls13_reauth_server";
LAB_0017b3a8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c",pcVar4,uVar5);
    return iVar2;
  }
  pcVar4 = "_gnutls13_reauth_server";
LAB_0017b4a4:
  iVar2 = -0x3b;
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/post_handshake.c",pcVar4,uVar5);
LAB_0017b4bc:
  *(undefined1 *)(param_1 + 100) = 1;
  FUN_0013c888(param_1);
  return iVar2;
}

