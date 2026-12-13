// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013fd98
// address: 0x13fd98
// body: available
// range: 0x13fd98-0x140137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013fd98(long param_1,int param_2)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined2 local_70 [4];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [72];
  
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined1 *)(param_1 + 0xb0);
  _gnutls_buffer_init(auStack_68);
  if (param_2 == 0) {
    lVar6 = *(long *)(param_1 + 0xf8);
    if ((lVar6 == 0) || (*(long *)(param_1 + 0x10) == 0)) {
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_send_server_hello",0x920);
      return -0x3b;
    }
    if (*(char *)(lVar6 + 0x1e) == '\0') {
      uVar7 = 4;
      local_70[0] = *(undefined2 *)(lVar6 + 0x10);
LAB_0013fef8:
      uVar4 = 0xc;
      if (*(int *)(param_1 + 0x694) != 1) {
        uVar4 = 4;
      }
      iVar3 = FUN_0013c590(auStack_68,uVar4);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0013fea8;
        uVar7 = 0x941;
      }
      else {
        iVar3 = gnutls_buffer_append_data(auStack_68,local_70,2);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0013fea8;
          uVar7 = 0x947;
        }
        else {
          iVar3 = gnutls_buffer_append_data(auStack_68,param_1 + 0x70,0x20);
          if (iVar3 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0013fea8;
            uVar7 = 0x94f;
          }
          else {
            lVar1 = param_1 + 0x90;
            iVar3 = FUN_0015e31c(auStack_68,8,lVar1,uVar2);
            if (iVar3 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0013fea8;
              uVar7 = 0x957;
            }
            else {
              if (3 < _gnutls_log_level) {
                uVar4 = _gnutls_bin2hex(lVar1,uVar2,auStack_48,0x41,0);
                _gnutls_log(4,"HSK[%p]: SessionID: %s\n",param_1,uVar4);
              }
              iVar3 = gnutls_buffer_append_data(auStack_68,*(long *)(param_1 + 0x10) + 8,2);
              if (iVar3 < 0) {
                if (_gnutls_log_level < 3) goto LAB_0013fea8;
                uVar7 = 0x965;
              }
              else {
                iVar3 = FUN_0015ddac(auStack_68,8,0);
                if (iVar3 < 0) {
                  if (_gnutls_log_level < 3) goto LAB_0013fea8;
                  uVar7 = 0x96c;
                }
                else {
                  if (*(char *)(lVar6 + 0x1e) == '\0') {
                    uVar5 = 0;
                    if (*(char *)(param_1 + 0x1b0) != '\0') {
                      uVar5 = 3;
                    }
                  }
                  else {
                    uVar5 = 0;
                  }
                  iVar3 = FUN_0014c48c(param_1,auStack_68,uVar7,uVar5);
                  if (iVar3 < 0) {
                    if (_gnutls_log_level < 3) goto LAB_0013fea8;
                    uVar7 = 0x977;
                  }
                  else {
                    if ((*(char *)(lVar6 + 0x1e) == '\0') ||
                       (iVar3 = FUN_0013debc(lVar1,param_1 + 0xb0), -1 < iVar3)) {
                      uVar7 = FUN_0013c7e4(auStack_68);
                      goto LAB_00140118;
                    }
                    if (_gnutls_log_level < 3) goto LAB_0013fea8;
                    uVar7 = 0x984;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if ((*(uint *)(param_1 + 0x768) >> 0xf & 1) == 0) {
        uVar5 = 0;
        uVar4 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x1838);
        uVar7 = *(undefined8 *)(param_1 + 0x1828);
        uVar4 = *(undefined8 *)(param_1 + 0x1830);
      }
      iVar3 = FUN_00173744(param_1,uVar4,uVar5);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0013fea8;
        uVar7 = 0x92c;
      }
      else {
        iVar3 = FUN_0013c4d0(param_1,uVar7);
        if (-1 < iVar3) {
          uVar7 = 8;
          local_70[0] = 0x303;
          goto LAB_0013fef8;
        }
        if (_gnutls_log_level < 3) goto LAB_0013fea8;
        uVar7 = 0x932;
      }
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_send_server_hello",uVar7);
  }
  else {
    uVar7 = 0;
LAB_00140118:
    iVar3 = FUN_0013d558(param_1,uVar7,2);
  }
LAB_0013fea8:
  FUN_0015ce04(auStack_68);
  return iVar3;
}

