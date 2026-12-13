// 功能：功能未能确认；可见对 SSL_in_init 的调用。
// rea decompile_all
// name: SSL_ctrl
// address: 0x13217c
// body: available
// range: 0x13217c-0x13240f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long SSL_ctrl(SSL *ssl,int cmd,long larg,void *parg)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  dtls1_state_st *pdVar4;
  void *pvVar5;
  uint uVar6;
  ssl3_state_st **ppsVar7;
  
  uVar6 = (uint)larg;
  if (cmd == 99) {
    pvVar5 = ssl[1].tlsext_debug_arg;
    uVar6 = *(uint *)((long)pvVar5 + 0x1c) | uVar6;
LAB_00132380:
    *(uint *)((long)pvVar5 + 0x1c) = uVar6;
    return (ulong)uVar6;
  }
  if (cmd < 100) {
    if (cmd == 0x32) {
      return (long)ssl[2].d1;
    }
    if (0x32 < cmd) {
      if (cmd == 0x34) {
        if (0x3e00 < larg - 0x200U) {
          return 0;
        }
        ssl[2].msg_callback_arg = (void *)larg;
        if (ssl[2].msg_callback <= (ulong)larg) {
          return 1;
        }
LAB_00132324:
        ssl[2].msg_callback = (_func_3150 *)larg;
        return 1;
      }
      if (cmd < 0x34) {
        if (-1 < larg) {
          pdVar4 = ssl[2].d1;
          ssl[2].d1 = (dtls1_state_st *)larg;
          return (long)pdVar4;
        }
      }
      else {
        if (cmd != 0x4c) {
          if (cmd == 0x4e) {
            uVar6 = *(uint *)&ssl[2].s2 & (uVar6 ^ 0xffffffff);
            goto LAB_001322e4;
          }
          goto LAB_001321bc;
        }
        if (*(long *)&ssl->hit != 0) {
          return (long)*(int *)(*(long *)&ssl->hit + 0x3d8);
        }
      }
      return 0;
    }
    if (cmd == 0x21) {
      uVar6 = *(uint *)&ssl[2].s2 | uVar6;
LAB_001322e4:
      *(uint *)&ssl[2].s2 = uVar6;
      return (ulong)uVar6;
    }
    if (cmd < 0x22) {
      if (cmd == 0x10) {
        ssl->cipher_list_by_id = parg;
        return 1;
      }
    }
    else {
      if (cmd == 0x28) {
        return (long)*(int *)&ssl[3].rbio;
      }
      if (cmd == 0x29) {
        iVar1 = *(int *)&ssl[3].rbio;
        *(uint *)&ssl[3].rbio = uVar6;
        return (long)iVar1;
      }
    }
    goto LAB_001321bc;
  }
  if (cmd == 0x7c) {
    iVar1 = FUN_001300f8(*(undefined4 *)((long)&ssl[2].s2 + 4),larg & 0xffffffff);
    uVar6 = 0;
    if (iVar1 == 0) goto LAB_00132290;
    ppsVar7 = &ssl[2].s3;
    puVar3 = (undefined4 *)**(undefined8 **)&ssl[2].quiet_shutdown;
  }
  else {
    if (0x7c < cmd) {
      if (cmd == 0x7e) {
        if (0x1f < larg - 1U) {
          return 0;
        }
        *(long *)&ssl[2].hit = larg;
        if (larg == 1) {
          return 1;
        }
        *(undefined4 *)&ssl[3].rbio = 1;
        return 1;
      }
      if (cmd < 0x7e) {
        if (ssl[2].msg_callback_arg < (ulong)larg) {
          return 0;
        }
        if (larg == 0) {
          return 0;
        }
        goto LAB_00132324;
      }
      if (cmd == 0x82) {
        return (long)*(int *)((long)&ssl[2].s2 + 4);
      }
      if (cmd == 0x83) {
        return (long)*(int *)&ssl[2].s3;
      }
LAB_001321bc:
                    /* WARNING: Could not recover jumptable at 0x001321d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (*ssl->method->ssl_ctrl)(ssl,cmd,larg,parg);
      return lVar2;
    }
    if (cmd == 0x6e) {
      if (parg == (void *)0x0) {
        return 2;
      }
      lVar2 = *(long *)(*(long *)&ssl->hit + 0x2a8);
      if (lVar2 == 0) {
        return 0;
      }
      iVar1 = *(int *)(*(long *)&ssl->hit + 0x2b0);
      *(long *)parg = lVar2;
      return (long)iVar1;
    }
    if (cmd < 0x6f) {
      if (cmd == 100) {
        pvVar5 = ssl[1].tlsext_debug_arg;
        uVar6 = *(uint *)((long)pvVar5 + 0x1c) & (uVar6 ^ 0xffffffff);
        goto LAB_00132380;
      }
      goto LAB_001321bc;
    }
    if (cmd == 0x7a) {
      if (((ssl[1].tls_session_ticket_ext_cb_arg == (void *)0x0) ||
          (iVar1 = SSL_in_init(), iVar1 != 0)) || (iVar1 = FUN_00143e24(ssl), iVar1 != 0)) {
        return -1;
      }
      return (ulong)*(uint *)((long)ssl[1].tls_session_ticket_ext_cb_arg + 0x2a8) & 1;
    }
    if (cmd != 0x7b) goto LAB_001321bc;
    iVar1 = FUN_001300f8(larg & 0xffffffff,*(undefined4 *)&ssl[2].s3);
    uVar6 = 0;
    if (iVar1 == 0) goto LAB_00132290;
    ppsVar7 = (ssl3_state_st **)((long)&ssl[2].s2 + 4);
    puVar3 = (undefined4 *)**(undefined8 **)&ssl[2].quiet_shutdown;
  }
  iVar1 = FUN_0014bf10(*puVar3,larg & 0xffffffff,ppsVar7);
  uVar6 = (uint)(iVar1 != 0);
LAB_00132290:
  return (long)(int)uVar6;
}

