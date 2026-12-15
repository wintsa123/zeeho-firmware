// 功能：功能未能确认；可见对 SSL_get_rbio、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_0014ec7c
// address: 0x14ec7c
// body: available
// range: 0x14ec7c-0x14ef8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014ec7c(SSL *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  BIO *b;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar1 = *(uint *)(param_1->method->get_timeout + 0x60);
  uVar2 = *(uint *)((long)&param_1->init_msg + 4);
  if ((uVar1 >> 3 & 1) == 0) {
    iVar3 = param_1->method->version;
    if ((iVar3 < 0x304) || (iVar3 == 0x10000)) {
      if (uVar2 == 0x1b) goto LAB_0014edd8;
      if (uVar2 < 0x1c) {
        if (uVar2 == 0x15) goto LAB_0014ee60;
        if (uVar2 < 0x16) {
          if (uVar2 < 2) goto LAB_0014ee60;
        }
        else if (uVar2 == 0x1a) goto LAB_0014eeac;
        goto LAB_0014ecd4;
      }
      if (uVar2 == 0x1e) goto LAB_0014ee34;
      if (uVar2 < 0x1f) {
        if (uVar2 == 0x1c) goto LAB_0014ede8;
        bVar4 = uVar2 == 0x1d;
      }
      else {
        if (uVar2 == 0x1f) goto LAB_0014ee18;
        bVar4 = uVar2 == 0x24;
      }
      if (!bVar4) goto LAB_0014ecd4;
LAB_0014edfc:
      if (param_2 == 0x101) {
        uVar5 = 0x1f;
        goto LAB_0014ed3c;
      }
    }
    else if (uVar2 == 0x1d) {
LAB_0014ed6c:
      if (param_2 == 0x14) {
LAB_0014ed74:
        uVar5 = 0x20;
        goto LAB_0014ed3c;
      }
    }
    else if (uVar2 < 0x1e) {
      if (uVar2 == 1) {
        if (*(int *)((long)&param_1->s3 + 4) != 0xb) {
          if (param_2 == 0xb) {
            bVar4 = *(int *)&param_1[2].tlsext_ocsp_exts == 4;
LAB_0014ed18:
            if (bVar4) goto LAB_0014ed1c;
          }
          else if (param_2 == 0x18) {
            uVar5 = 0x2c;
            goto LAB_0014ed3c;
          }
        }
      }
      else if (uVar2 == 0x1b) {
        if (*(long *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1b8) == 0)
        goto LAB_0014ed6c;
        if (param_2 == 0xf) goto LAB_0014ed90;
      }
    }
    else if (uVar2 == 0x2e) {
      if ((int)param_1[1].tlsext_ellipticcurvelist_length == 1) {
        if (param_2 == 1) goto LAB_0014ed38;
      }
      else {
        if (param_1[2].ex_data.dummy != 2) goto LAB_0014ed08;
        if (param_2 == 5) {
          uVar5 = 0x31;
          goto LAB_0014ed3c;
        }
      }
    }
    else if ((uVar2 == 0x31) || (uVar2 == 0x24)) {
LAB_0014ed08:
      if (*(int *)(*(long *)&param_1->hit + 0x2a0) != 0) {
        bVar4 = param_2 == 0xb;
        goto LAB_0014ed18;
      }
      goto LAB_0014ed6c;
    }
  }
  else {
    if (uVar2 == 0x1b) {
LAB_0014edd8:
      if (param_2 == 0x10) {
LAB_0014ede0:
        uVar5 = 0x1c;
        goto LAB_0014ed3c;
      }
LAB_0014ee68:
      if ((uVar1 & 8) == 0) goto LAB_0014ecd4;
    }
    else {
      if (0x1b < uVar2) {
        if (uVar2 == 0x1e) {
LAB_0014ee34:
          if (param_2 == 0x14) goto LAB_0014ed74;
        }
        else if (uVar2 < 0x1f) {
          if (uVar2 != 0x1c) {
            bVar4 = uVar2 == 0x1d;
LAB_0014ef74:
            if (bVar4) goto LAB_0014edfc;
            goto LAB_0014ee6c;
          }
LAB_0014ede8:
          if ((*(long *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x1b8) == 0) ||
             (*(int *)&param_1->field_0x74 != 0)) goto LAB_0014edfc;
          if (param_2 == 0xf) {
LAB_0014ed90:
            uVar5 = 0x1d;
            goto LAB_0014ed3c;
          }
        }
        else {
          if (uVar2 != 0x1f) {
            bVar4 = uVar2 == 0x24;
            goto LAB_0014ef74;
          }
LAB_0014ee18:
          if (*(int *)(*(long *)&param_1->hit + 0x3dc) == 0) goto LAB_0014ee34;
          if (param_2 == 0x43) {
            uVar5 = 0x1e;
            goto LAB_0014ed3c;
          }
        }
        goto LAB_0014ee68;
      }
      if (uVar2 == 0x15) {
LAB_0014ee60:
        if (param_2 == 1) {
LAB_0014ed38:
          uVar5 = 0x14;
LAB_0014ed3c:
          *(undefined4 *)((long)&param_1->init_msg + 4) = uVar5;
          return 1;
        }
        goto LAB_0014ee68;
      }
      if (uVar2 < 0x16) {
        if (uVar2 < 2) goto LAB_0014ee60;
      }
      else if (uVar2 == 0x1a) {
LAB_0014eeac:
        iVar3 = *(int *)(*(long *)&param_1->hit + 0x2a0);
        if (param_2 != 0x10) {
          if ((iVar3 == 0) || (param_2 != 0xb)) goto LAB_0014ee68;
LAB_0014ed1c:
          uVar5 = 0x1b;
          goto LAB_0014ed3c;
        }
        if (iVar3 != 0) {
          if (param_1->version != 0x300) goto LAB_0014ecd4;
          if ((param_1[2].version & 3U) == 3) {
            uVar8 = 0xb9;
            uVar7 = 199;
            uVar6 = 0x28;
            goto LAB_0014eef4;
          }
        }
        goto LAB_0014ede0;
      }
    }
LAB_0014ee6c:
    if (param_2 == 0x101) {
      param_1->rwstate = 3;
      param_1->msg_callback = (_func_3150 *)0x0;
      b = SSL_get_rbio(param_1);
      BIO_clear_flags(b,0xf);
      BIO_set_flags(b,9);
      return 0;
    }
  }
LAB_0014ecd4:
  uVar8 = 0x12a;
  uVar7 = 0xf4;
  uVar6 = 10;
LAB_0014eef4:
  FUN_0014345c(param_1,uVar6,0x1a2,uVar7,"ssl/statem/statem_srvr.c",uVar8);
  return 0;
}

