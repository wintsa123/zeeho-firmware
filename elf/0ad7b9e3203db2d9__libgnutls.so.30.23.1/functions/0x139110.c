// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_00139110
// address: 0x139110
// body: available
// range: 0x139110-0x13951b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00139110(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int local_48 [6];
  undefined1 auStack_30 [12];
  int local_24;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if ((char)param_1[0x1b9] == '\0') {
    do {
      iVar2 = FUN_0013bf50(param_1,0xffffffff,local_48,0);
      if (iVar2 < 0) {
        iVar4 = 0;
        if (_gnutls_log_level < 3) goto LAB_001392b8;
        uVar3 = 0x264;
LAB_0013917c:
        iVar4 = 0;
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_recv_async_handshake",
                    uVar3);
LAB_001392b8:
        iVar1 = 4;
        if ((int)*(undefined8 *)(param_1 + 0x4e) < 1) {
          iVar1 = iVar4;
        }
        param_1[0x205] = iVar1;
        FUN_0015ce04(auStack_20);
        return iVar2;
      }
      param_1[0x66] = local_48[0];
      iVar2 = FUN_0013d07c(param_1,local_48[0],0,1,local_18,local_8);
      if (iVar2 < 0) {
        iVar4 = 0;
        if (_gnutls_log_level < 3) goto LAB_001392b8;
        uVar3 = 0x26c;
        goto LAB_0013917c;
      }
      if (local_48[0] == 0xd) {
        if ((*param_1 != 2) || (((uint)*(undefined8 *)(param_1 + 0x208) >> 0xe & 1) == 0)) {
          if (2 < _gnutls_log_level) {
            uVar3 = 0x274;
            goto LAB_001392dc;
          }
          goto LAB_001392b0;
        }
        *(undefined8 *)(param_1 + 0x166) = *(undefined8 *)(param_1 + 0x164);
        param_1[0x16a] = 0;
        param_1[0x16b] = 0;
        iVar2 = gnutls_buffer_append_data(param_1 + 0x164,auStack_30,(long)local_24);
        if (iVar2 < 0) {
          iVar4 = 0;
          if (_gnutls_log_level < 3) goto LAB_001392b8;
          uVar3 = 0x27e;
        }
        else {
          iVar2 = gnutls_buffer_append_data(param_1 + 0x164,local_18,CONCAT44(uStack_4,local_8));
          if (iVar2 < 0) {
            iVar4 = 0;
            if (_gnutls_log_level < 3) goto LAB_001392b8;
            uVar3 = 0x285;
          }
          else {
            if (((uint)*(undefined8 *)(param_1 + 0x208) >> 0x13 & 1) == 0) {
              iVar4 = 0;
              iVar2 = -0x1a8;
              goto LAB_001392b8;
            }
            iVar2 = gnutls_reauth(param_1,0);
            if (iVar2 == -0x34 || iVar2 == -0x1c) {
              iVar4 = 8;
              goto LAB_001392b8;
            }
            if (-1 < iVar2) {
              iVar4 = 0;
              goto LAB_001392b8;
            }
            iVar4 = 0;
            if (_gnutls_log_level < 3) goto LAB_001392b8;
            uVar3 = 0x28e;
          }
        }
        goto LAB_0013917c;
      }
      if (local_48[0] != 0x18) {
        if (local_48[0] == 4) {
          if (*param_1 == 2) {
            iVar2 = FUN_00179a48(param_1,auStack_20);
            if (-1 < iVar2) {
              memcpy(param_1 + 0x388,param_1 + 0x573,(ulong)(uint)param_1[0x512]);
              *(undefined8 *)(param_1 + 0x386) = *(undefined8 *)(param_1 + 6);
              param_1[0x1da] = param_1[0x1da] | 0x100000;
              goto LAB_0013947c;
            }
            iVar4 = 0;
            if (_gnutls_log_level < 3) goto LAB_001392b8;
            uVar3 = 0x2b0;
            goto LAB_0013917c;
          }
          if (2 < _gnutls_log_level) {
            uVar3 = 0x2aa;
            goto LAB_001392dc;
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar3 = 700;
LAB_001392dc:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_recv_async_handshake",
                      uVar3);
        }
LAB_001392b0:
        iVar4 = 0;
        iVar2 = -0xf;
        goto LAB_001392b8;
      }
      iVar2 = FUN_00178090(param_1,auStack_20);
      if (iVar2 < 0) {
        iVar4 = 0;
        if (_gnutls_log_level < 3) goto LAB_001392b8;
        uVar3 = 0x29c;
        goto LAB_0013917c;
      }
      if (param_1[0x12e] != 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x2a4;
          goto LAB_001392dc;
        }
        goto LAB_001392b0;
      }
LAB_0013947c:
      iVar2 = FUN_0013d07c(param_1,local_48[0],1,1,local_18,local_8);
      if (iVar2 < 0) {
        iVar4 = 0;
        if (_gnutls_log_level < 3) goto LAB_001392b8;
        uVar3 = 0x2c3;
        goto LAB_0013917c;
      }
      FUN_0015ce04(auStack_20);
      local_48[0] = -1;
    } while (0 < (int)*(undefined8 *)(param_1 + 0x4e));
    iVar2 = 0;
    param_1[0x205] = 0;
  }
  else {
    iVar2 = -0xf;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","_gnutls13_recv_async_handshake",0x25c
                 );
    }
  }
  return iVar2;
}

