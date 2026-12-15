// 功能：功能未能确认；可见对 SSL_get_rbio、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_00145958
// address: 0x145958
// body: available
// range: 0x145958-0x145d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00145958(SSL *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  BIO *b;
  
  uVar2 = *(uint *)(param_1->method->get_timeout + 0x60);
  uVar1 = uVar2 & 8;
  uVar3 = *(uint *)((long)&param_1->init_msg + 4);
  if ((uVar2 >> 3 & 1) == 0) {
    iVar5 = param_1->method->version;
    if ((iVar5 < 0x304) || (iVar5 == 0x10000)) {
      if (uVar3 != 7) {
        if (uVar3 < 8) {
          if (uVar3 == 4) goto LAB_00145b4c;
          if (uVar3 < 5) {
            if (uVar3 == 1) goto LAB_00145bb4;
            if (uVar3 == 3) goto LAB_00145be8;
          }
          else {
            if (uVar3 == 5) goto LAB_00145b64;
            if (uVar3 == 6) goto LAB_00145b90;
          }
        }
        else {
          if (uVar3 == 0xc) goto LAB_00145a98;
          if (uVar3 < 0xd) {
            if (uVar3 == 9) goto LAB_00145ba4;
            if (uVar3 == 10) goto LAB_00145c34;
          }
          else {
            if (uVar3 == 0x12) goto LAB_00145bf0;
            if (uVar3 == 0x2e) goto LAB_00145c50;
          }
        }
        goto LAB_00145ccc;
      }
LAB_00145b3c:
      if (param_2 != 0xe) {
LAB_00145c58:
        if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) goto LAB_00145c68;
        goto LAB_00145ccc;
      }
      uVar4 = 8;
    }
    else if (uVar3 == 7) {
LAB_00145a3c:
      if (param_2 != 0xb) goto LAB_00145ccc;
LAB_00145a44:
      uVar4 = 4;
    }
    else if (uVar3 < 8) {
      if (uVar3 == 3) {
        if (param_2 != 8) goto LAB_00145ccc;
        uVar4 = 0x26;
      }
      else if (uVar3 == 4) {
        if (param_2 != 0xf) goto LAB_00145ccc;
        uVar4 = 0x27;
      }
      else {
        if (uVar3 != 1) goto LAB_00145c58;
        if (param_2 == 4) {
LAB_001459cc:
          uVar4 = 9;
        }
        else {
          if (param_2 != 0x18) {
            if ((param_2 != 0xd) || (*(int *)&param_1[2].tlsext_ocsp_exts != 1)) goto LAB_00145ccc;
            *(undefined4 *)&param_1[2].tlsext_ocsp_exts = 4;
            iVar5 = FUN_0014d13c(param_1);
            goto LAB_00145a90;
          }
          uVar4 = 0x2d;
        }
      }
    }
    else {
      if (uVar3 == 0x26) {
        if (param_1->mac_flags == 0) {
          if (param_2 != 0xd) goto LAB_00145a3c;
LAB_00145a34:
          uVar4 = 7;
          goto LAB_00145a08;
        }
      }
      else if (uVar3 != 0x27) {
        if (uVar3 != 0xc) goto LAB_00145c58;
        if (param_2 == 2) goto LAB_001459f4;
        goto LAB_00145ccc;
      }
      if (param_2 != 0x14) goto LAB_00145ccc;
LAB_00145a24:
      uVar4 = 0xb;
    }
LAB_00145a08:
    *(undefined4 *)((long)&param_1->init_msg + 4) = uVar4;
    uVar6 = 1;
  }
  else {
    if (uVar3 == 7) goto LAB_00145b3c;
    if (7 < uVar3) {
      if (uVar3 == 0xc) {
LAB_00145a98:
        if (param_2 == 2) {
LAB_001459f4:
          uVar4 = 3;
        }
        else {
          if (uVar1 == 0) goto LAB_00145ccc;
          if (param_2 != 3) goto LAB_00145c68;
LAB_00145aac:
          uVar4 = 2;
        }
        goto LAB_00145a08;
      }
      if (uVar3 < 0xd) {
        if (uVar3 != 9) {
          if (uVar3 != 10) goto LAB_00145c68;
LAB_00145c34:
          if (param_2 != 0x14) goto LAB_00145c58;
          goto LAB_00145a24;
        }
LAB_00145ba4:
        if (param_2 == 0x101) {
          uVar4 = 10;
          goto LAB_00145a08;
        }
      }
      else if (uVar3 == 0x12) {
LAB_00145bf0:
        if (*(int *)(param_1[2].sid_ctx + 0x14) == 0) goto LAB_00145ba4;
        if (param_2 == 4) goto LAB_001459cc;
      }
      else {
        if (uVar3 != 0x2e) goto LAB_00145c68;
LAB_00145c50:
        if (param_2 == 2) goto LAB_001459f4;
      }
      goto LAB_00145c58;
    }
    if (uVar3 == 4) {
LAB_00145b4c:
      if ((*(int *)((long)&param_1[2].compress + 4) == 0) || (param_2 != 0x16)) {
LAB_00145b64:
        lVar7 = *(long *)(*(long *)&param_1->hit + 0x238);
LAB_00145b6c:
        if ((*(uint *)(lVar7 + 0x1c) & 0x1a6) == 0) {
          if (((*(uint *)(lVar7 + 0x1c) & 0x1c8) == 0) || (param_2 != 0xc)) goto LAB_00145b90;
        }
        else if (param_2 != 0xc) goto LAB_00145c58;
        uVar4 = 6;
      }
      else {
        uVar4 = 5;
      }
      goto LAB_00145a08;
    }
    if (4 < uVar3) {
      if (uVar3 == 5) goto LAB_00145b64;
      if (uVar3 != 6) goto LAB_00145c68;
LAB_00145b90:
      if (param_2 == 0xd) {
        iVar5 = FUN_0014405c(param_1);
LAB_00145a90:
        if (iVar5 != 0) goto LAB_00145a34;
        goto LAB_00145c58;
      }
      goto LAB_00145b3c;
    }
    if (uVar3 == 1) {
LAB_00145bb4:
      if (param_2 == 0) {
        uVar4 = 0x29;
        goto LAB_00145a08;
      }
      goto LAB_00145c58;
    }
    if (uVar3 == 3) {
LAB_00145be8:
      if (param_1->mac_flags != 0) goto LAB_00145bf0;
      if ((uVar1 != 0) && (param_2 == 3)) goto LAB_00145aac;
      if ((((0x300 < param_1->version) && (param_1[2].kssl_ctx != (KSSL_CTX *)0x0)) &&
          (*(long *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x250) != 0)) &&
         (param_2 == 0x101)) {
        param_1->mac_flags = 1;
        *(undefined4 *)((long)&param_1->init_msg + 4) = 10;
        return 1;
      }
      lVar7 = *(long *)(*(long *)&param_1->hit + 0x238);
      if ((*(uint *)(lVar7 + 0x20) & 0x54) == 0) {
        if (param_2 != 0xb) goto LAB_00145c58;
        goto LAB_00145a44;
      }
      goto LAB_00145b6c;
    }
LAB_00145c68:
    if (param_2 == 0x101) {
      param_1->rwstate = 3;
      param_1->msg_callback = (_func_3150 *)0x0;
      b = SSL_get_rbio(param_1);
      BIO_clear_flags(b,0xf);
      BIO_set_flags(b,9);
    }
    else {
LAB_00145ccc:
      FUN_0014345c(param_1,10,0x1a1,0xf4,"ssl/statem/statem_clnt.c",0x18b);
    }
    uVar6 = 0;
  }
  return uVar6;
}

