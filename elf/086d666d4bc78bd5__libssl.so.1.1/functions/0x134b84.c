// 功能：功能未能确认；可见对 SSL_in_before、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_write_early_data
// address: 0x134b84
// body: available
// range: 0x134b84-0x134d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_write_early_data(SSL *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 auStack_8 [8];
  
  uVar1 = *(undefined4 *)((long)&param_1->s3 + 4);
  switch(uVar1) {
  case 0:
    if (((param_1->server != 0) || (iVar4 = SSL_in_before(param_1), iVar4 == 0)) ||
       (((param_1[1].tls_session_ticket_ext_cb_arg == (void *)0x0 ||
         (*(int *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x270) == 0)) &&
        (lVar5._0_4_ = param_1[2].server, lVar5._4_4_ = param_1[2].new_session, lVar5 == 0)))) {
      iVar4 = 0x7c7;
      goto LAB_00134bd8;
    }
  case 1:
    break;
  default:
    iVar4 = 0x7fd;
LAB_00134bd8:
    ERR_put_error(0x14,0x20e,0x42,"ssl/ssl_lib.c",iVar4);
    return 0;
  case 3:
    goto switchD_00134bc8_caseD_3;
  case 5:
    goto switchD_00134bc8_caseD_5;
  case 10:
  case 0xc:
    *(undefined4 *)((long)&param_1->s3 + 4) = 6;
    iVar4 = SSL_write_ex(param_1,param_2);
    if (iVar4 != 0) {
      BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
    }
    *(undefined4 *)((long)&param_1->s3 + 4) = uVar1;
    return iVar4;
  }
  *(undefined4 *)((long)&param_1->s3 + 4) = 2;
  iVar4 = SSL_connect(param_1);
  if (iVar4 < 1) {
    *(undefined4 *)((long)&param_1->s3 + 4) = 1;
    return 0;
  }
switchD_00134bc8_caseD_3:
  uVar2 = *(uint *)&param_1[2].s2;
  *(undefined4 *)((long)&param_1->s3 + 4) = 4;
  *(uint *)&param_1[2].s2 = uVar2 & 0xfffffffe;
  iVar3 = SSL_write_ex(param_1,param_2,param_3,auStack_8);
  *(uint *)&param_1[2].s2 = *(uint *)&param_1[2].s2 | uVar2 & 1;
  iVar4 = 0;
  if (iVar3 != 0) {
    *(undefined4 *)((long)&param_1->s3 + 4) = 5;
switchD_00134bc8_caseD_5:
    iVar4 = FUN_00143f6c(param_1);
    if (iVar4 != 1) {
      return 0;
    }
    *param_4 = param_3;
    iVar4 = 1;
  }
  *(undefined4 *)((long)&param_1->s3 + 4) = 3;
  return iVar4;
}

