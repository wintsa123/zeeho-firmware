// 功能：功能未能确认；可见对 Str_isEqual、get_parameter 的调用。
// rea decompile_all
// name: FUN_00435fd8
// address: 0x435fd8
// body: available
// range: 0x435fd8-0x436427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00435fd8(long param_1,undefined8 param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  byte *__src;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  char acStack_200 [256];
  char local_100 [256];
  
  if (DAT_004a5e20 == 0) {
LAB_00436220:
    if ((*(long *)(param_1 + 0x10) == 0) ||
       (iVar4 = Str_isEqual(*(long *)(param_1 + 0x10),&DAT_0048a0f4), iVar4 == 0)) {
      return 1;
    }
    lVar5 = get_parameter(param_1,"securitytoken");
    if (lVar5 == 0) {
      lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      if (lVar5 == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      }
      pcVar7 = "HttpRequest: access denied -- client [%s]: missing CSRF token in HTTP parameter\n";
    }
    else {
      __src = (byte *)get_header(param_1,"Cookie");
      if (__src == (byte *)0x0) {
        lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
        if (lVar5 == 0) {
          pcVar6 = "";
        }
        else {
          pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
        }
        pcVar7 = "HttpRequest: access denied -- client [%s]: missing CSRF token cookie\n";
      }
      else {
        pcVar6 = "securitytoken=";
        uVar9 = 0;
        while( true ) {
          bVar2 = *__src;
          uVar11 = (uint)bVar2;
          if (bVar2 == 0) break;
          cVar3 = FUN_00434db0(bVar2);
          if (cVar3 == '\0') {
            iVar4 = (int)uVar9;
            if (iVar4 < 0xe) {
              uVar1 = 0;
              if ((byte)pcVar6[iVar4] == uVar11) {
                uVar1 = iVar4 + 1;
              }
              uVar9 = (ulong)uVar1;
            }
            else if (iVar4 == 0xe) {
              memset(local_100,0,0x100);
              strncpy(local_100,(char *)__src,0xff);
              lVar10 = 0;
              goto LAB_00436380;
            }
          }
          else {
            uVar9 = 0;
          }
          __src = __src + 1;
        }
        lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
        if (lVar5 == 0) {
          pcVar6 = "";
        }
        else {
          pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
        }
        pcVar7 = "HttpRequest: access denied -- client [%s]: no CSRF token in cookie\n";
      }
    }
    LogError(pcVar7,pcVar6);
    send_error(param_1,param_2,0x193,"Invalid CSRF Token");
    return 0;
  }
  lVar5 = get_header(param_1,"Authorization");
  if ((lVar5 == 0) || (iVar4 = Str_startsWith(lVar5,"Basic "), iVar4 == 0)) {
    lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
    if (lVar5 == 0) {
      pcVar6 = "";
    }
    else {
      pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
    }
    pcVar7 = "HttpRequest: access denied -- client [%s]: missing or invalid Authorization header\n";
  }
  else {
    memset(acStack_200,0,0x100);
    strncpy(acStack_200,(char *)(lVar5 + 6),0xff);
    memset(local_100,0,0x100);
    lVar5 = decode_base64(local_100,acStack_200);
    if (lVar5 == 0) {
      lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      if (lVar5 == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      }
      pcVar7 = "HttpRequest: access denied -- client [%s]: invalid Authorization header\n";
    }
    else if (local_100[0] == '\0') {
      lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      if (lVar5 == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      }
      pcVar7 = "HttpRequest: access denied -- client [%s]: empty username\n";
    }
    else {
      pcVar6 = strchr(local_100,0x3a);
      if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
        *pcVar6 = '\0';
        lVar5 = Util_getUserCredentials(local_100);
        if (lVar5 == 0) {
          lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
          if (lVar5 == 0) {
            pcVar6 = "";
          }
          else {
            pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
          }
          pcVar7 = "HttpRequest: access denied -- client [%s]: unknown user \'%s\'\n";
        }
        else {
          cVar3 = Util_checkCredentials(local_100,pcVar6 + 1);
          if (cVar3 != '\0') {
            uVar8 = Str_dup(local_100);
            *(undefined8 *)(param_1 + 0x28) = uVar8;
            goto LAB_00436220;
          }
          lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
          if (lVar5 == 0) {
            pcVar6 = "";
          }
          else {
            pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
          }
          pcVar7 = "HttpRequest: access denied -- client [%s]: wrong password for user \'%s\'\n";
        }
        LogError(pcVar7,pcVar6,local_100);
        goto LAB_0043603c;
      }
      lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      if (lVar5 == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
      }
      pcVar7 = "HttpRequest: access denied -- client [%s]: empty password\n";
    }
  }
  LogDebug(pcVar7,pcVar6);
LAB_0043603c:
  send_error(param_1,param_2,0x191,
             "You are not authorized to access monit. Either you supplied the wrong credentials (e.g. bad password), or your browser doesn\'t understand how to supply the credentials required"
            );
  set_header(param_2,"WWW-Authenticate","Basic realm=\"monit\"");
  return 0;
  while( true ) {
    cVar3 = FUN_00434db0();
    lVar10 = lVar10 + 1;
    if (cVar3 != '\0') break;
LAB_00436380:
    iVar4 = (int)lVar10;
    if (local_100[lVar10] == '\0') goto LAB_004363a0;
  }
  local_100[iVar4] = '\0';
LAB_004363a0:
  iVar4 = Str_compareConstantTime(local_100,lVar5);
  if (iVar4 == 0) {
    return 1;
  }
  lVar5 = Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
  if (lVar5 == 0) {
    pcVar6 = "";
  }
  else {
    pcVar6 = (char *)Socket_getRemoteHost(*(undefined8 *)(param_1 + 8));
  }
  LogError("HttpRequest: access denied -- client [%s]: CSRF token mismatch\n",pcVar6);
  send_error(param_1,param_2,0x193,"Invalid CSRF Token");
  return 0;
}

