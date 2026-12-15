// 功能：功能未能确认；可见对 __assert_fail、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001cf480
// address: 0x1cf480
// body: available
// range: 0x1cf480-0x1cf8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cf4c0 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cf480(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 *local_e8;
  undefined4 local_e0;
  void *local_d8;
  uint local_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [24];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  ushort local_68;
  undefined8 local_66;
  undefined8 uStack_5e;
  undefined4 local_56;
  long local_50 [3];
  code *local_38;
  code *local_8;
  
  if (((uint)*(undefined8 *)(param_1 + 0x820) >> 10 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!(session->internals.flags & GNUTLS_NO_TICKETS)","session_ticket.c",0xb8,
                  "_gnutls_decrypt_session_ticket");
  }
  iVar4 = FUN_001753e8(param_1,param_2,&local_d8,auStack_b8,auStack_c8);
  if (iVar4 < 0) {
    iVar4 = -0x18;
    if (_gnutls_log_level < 3) {
      return -0x18;
    }
    pcVar6 = "_gnutls_decrypt_session_ticket";
    uVar7 = 0xc0;
LAB_001cf50c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c",pcVar6,uVar7);
    return iVar4;
  }
  uVar5 = (ulong)*(uint *)(param_2 + 1);
  if (uVar5 < 0x10) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar7 = 0x5b;
LAB_001cf568:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","unpack_ticket",uVar7);
    return -9;
  }
  param_2 = (undefined8 *)*param_2;
  local_90 = *param_2;
  uStack_88 = param_2[1];
  if (uVar5 < 0x20) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar7 = 0x5f;
    goto LAB_001cf568;
  }
  local_80 = param_2[2];
  uStack_78 = param_2[3];
  if ((long)(uVar5 - 0x22) < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar7 = 99;
    goto LAB_001cf568;
  }
  uVar2 = (uint)(*(ushort *)(param_2 + 4) >> 8) | (*(ushort *)(param_2 + 4) & 0xff00ff) << 8;
  local_68 = (ushort)uVar2;
  lVar3 = (uVar5 - 0x22) - (ulong)uVar2;
  if (lVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar7 = 0x69;
    goto LAB_001cf568;
  }
  if (lVar3 < 0x14) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar7 = 0x6c;
    goto LAB_001cf568;
  }
  puVar1 = (undefined8 *)((long)param_2 + 0x22 + (ulong)uVar2);
  local_66 = *puVar1;
  uStack_5e = puVar1[1];
  local_56 = *(undefined4 *)(puVar1 + 2);
  local_70 = (void *)(*(code *)gnutls_malloc)();
  if (local_70 == (void *)0x0) {
    iVar4 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar7 = 0x72;
    pcVar6 = "unpack_ticket";
    local_70 = (void *)0x0;
    goto LAB_001cf50c;
  }
  memcpy(local_70,(void *)((long)param_2 + 0x22),(ulong)local_68);
  iVar4 = memcmp(&local_90,local_d8,(ulong)local_d0);
  if (iVar4 == 0) {
    iVar4 = FUN_001cf2a4(auStack_b8,&local_90,auStack_a8);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001cf6cc;
      uVar7 = 0xd2;
LAB_001cf70c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_decrypt_session_ticket",uVar7)
      ;
      goto LAB_001cf6cc;
    }
    iVar4 = memcmp(&local_66,auStack_a8,0x14);
    if (iVar4 == 0) {
      if ((local_68 & 0xf) == 0) {
        local_e8 = &local_80;
        local_e0 = 0x10;
        uVar7 = _gnutls_cipher_to_entry(5);
        iVar4 = FUN_001483c0(local_50,uVar7,auStack_c8,&local_e8,0);
        if (iVar4 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001cf6cc;
          uVar7 = 0xe8;
          goto LAB_001cf70c;
        }
        if (local_50[0] == 0) {
LAB_001cf888:
          iVar4 = 0;
          *param_3 = local_70;
          *(uint *)(param_3 + 1) = (uint)local_68;
          local_70 = (void *)0x0;
        }
        else {
          if (local_38 == (code *)0x0) {
            iVar4 = -0x32;
          }
          else {
            iVar4 = (*local_38)(local_50[0],local_70,local_68);
            if (-1 < iVar4) goto LAB_001cf888;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_decrypt_session_ticket",
                        0xef);
          }
        }
        if (local_50[0] != 0) {
          (*local_8)();
        }
        goto LAB_001cf6cc;
      }
      if (2 < _gnutls_log_level) {
        uVar7 = 0xdc;
        goto LAB_001cf760;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar7 = 0xd7;
LAB_001cf760:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_decrypt_session_ticket",uVar7)
      ;
    }
  }
  iVar4 = -0x18;
LAB_001cf6cc:
  free(local_70);
  return iVar4;
}

