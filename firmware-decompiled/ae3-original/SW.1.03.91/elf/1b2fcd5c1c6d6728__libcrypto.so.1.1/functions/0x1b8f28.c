// 功能：功能未能确认；可见对 BIO_next、BIO_get_data 的调用。
// rea decompile_all
// name: FUN_001b8f28
// address: 0x1b8f28
// body: available
// range: 0x1b8f28-0x1b91af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001b8f28(BIO *param_1,int param_2,long param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  BIO *bp;
  undefined8 *puVar3;
  BIO *b;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  
  bp = BIO_next(param_1);
  if (bp == (BIO *)0x0) {
    return 0;
  }
  puVar3 = (undefined8 *)BIO_get_data(param_1);
  if (param_2 == 0xb) {
    b = BIO_next(param_1);
    lVar5 = BIO_get_data(param_1);
    if ((*(long *)(lVar5 + 0x80) != 0) &&
       ((*(int *)(lVar5 + 0x9c) == 0 || (*(int *)(lVar5 + 0x98) != 0)))) {
      BIO_clear_flags(param_1,0xf);
      *(undefined8 *)(lVar5 + 0xa8) = 0;
      *(undefined4 *)(lVar5 + 0xb0) = 0;
      while( true ) {
        while (*(int *)(lVar5 + 0x98) == 0) {
          if (*(int *)(lVar5 + 0x9c) != 0) goto LAB_001b9110;
          *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(lVar5 + 0x80);
          pcVar1 = DAT_0030edc0;
          *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(lVar5 + 0x80);
          *(undefined4 *)(lVar5 + 200) = *(undefined4 *)(lVar5 + 0x88);
          iVar2 = (*pcVar1)(lVar5 + 0xa8,4);
          if (iVar2 == 1) {
            *(undefined4 *)(lVar5 + 0x9c) = 1;
          }
          else if (iVar2 != 0) {
            ERR_put_error(0x29,99,99,"crypto/comp/c_zlib.c",0x217);
            uVar4 = (*DAT_0030edf0)(iVar2);
            ERR_add_error_data(2,"zlib error:",uVar4);
            iVar2 = 0;
            goto LAB_001b8fc4;
          }
          *(int *)(lVar5 + 0x98) = *(int *)(lVar5 + 0x88) - *(int *)(lVar5 + 200);
        }
        iVar2 = BIO_write(b,*(void **)(lVar5 + 0x90),*(int *)(lVar5 + 0x98));
        if (iVar2 < 1) break;
        *(long *)(lVar5 + 0x90) = *(long *)(lVar5 + 0x90) + (long)iVar2;
        *(int *)(lVar5 + 0x98) = *(int *)(lVar5 + 0x98) - iVar2;
      }
LAB_001b90a4:
      BIO_copy_next_retry(param_1);
      goto LAB_001b8fc4;
    }
LAB_001b9110:
    param_4 = (int *)0x0;
    param_3 = 0;
    param_2 = 0xb;
  }
  else if (param_2 < 0xc) {
    if (param_2 == 1) {
      puVar3[0x13] = 0;
      iVar2 = 1;
      goto LAB_001b8fc4;
    }
  }
  else {
    if (param_2 == 0x65) {
      BIO_clear_flags(param_1,0xf);
      lVar5 = BIO_ctrl(bp,0x65,param_3,param_4);
      iVar2 = (int)lVar5;
      goto LAB_001b90a4;
    }
    if (param_2 == 0x75) {
      iVar6 = (int)param_3;
      iVar2 = iVar6;
      if (param_4 == (int *)0x0) {
        if (iVar6 != -1) {
LAB_001b9134:
          CRYPTO_free((void *)*puVar3);
          *puVar3 = 0;
          *(int *)(puVar3 + 1) = iVar6;
          goto LAB_001b9150;
        }
      }
      else if (*param_4 == 0) {
        if (iVar6 != -1) {
          iVar2 = -1;
          goto LAB_001b9134;
        }
      }
      else {
LAB_001b9150:
        if (iVar2 != -1) {
          CRYPTO_free((void *)puVar3[0x10]);
          puVar3[0x10] = 0;
          *(int *)(puVar3 + 0x11) = iVar2;
        }
      }
      iVar2 = 1;
      goto LAB_001b8fc4;
    }
  }
  lVar5 = BIO_ctrl(bp,param_2,param_3,param_4);
  iVar2 = (int)lVar5;
LAB_001b8fc4:
  return (long)iVar2;
}

