// 功能：功能未能确认；可见对 __errno_location、SSL_get_error 的调用。
// rea decompile_all
// name: FUN_0014f4dc
// address: 0x14f4dc
// body: available
// range: 0x14f4dc-0x14f7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f4dc(SSL *param_1)

{
  undefined4 uVar1;
  int iVar2;
  _func_3076 *p_Var3;
  int *piVar4;
  SSL_METHOD *pSVar5;
  
  uVar1 = *(undefined4 *)((long)&param_1->init_msg + 4);
  param_1->msg_callback = (_func_3150 *)0x0;
  switch(uVar1) {
  case 0x13:
    iVar2 = FUN_00143f6c(param_1);
    if (iVar2 != 1) {
      return 3;
    }
    iVar2 = FUN_00127dbc(param_1);
    break;
  case 0x14:
  case 0x17:
  case 0x18:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    goto LAB_0014f57c;
  case 0x15:
    iVar2 = FUN_00143f6c(param_1);
    if (iVar2 != 1) {
      return 3;
    }
    if ((param_1->version == 0x100) || (iVar2 = FUN_00127dbc(param_1), iVar2 != 0)) {
      param_1[2].read_ahead = 1;
      return 2;
    }
    return 0;
  case 0x16:
    if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) {
      return 2;
    }
    iVar2 = param_1->method->version;
    if (iVar2 < 0x304) {
      return 2;
    }
    if (iVar2 == 0x10000) {
      return 2;
    }
    iVar2 = (int)param_1[1].tlsext_ellipticcurvelist_length;
    if (iVar2 != 1) {
      if (((*(uint *)&param_1[2].field_0x74 >> 0x14 & 1) != 0) && (iVar2 != 2)) {
        return 2;
      }
      goto switchD_0014f514_caseD_23;
    }
    if ((*(uint *)&param_1[2].field_0x74 >> 0x14 & 1) != 0) {
      return 2;
    }
  case 0x1a:
switchD_0014f514_caseD_1a:
    iVar2 = FUN_00143f6c(param_1);
    if (iVar2 == 1) {
      return 2;
    }
    return 3;
  case 0x19:
    if (*(int *)&param_1[2].tlsext_ocsp_exts != 3) {
      return 2;
    }
    goto switchD_0014f514_caseD_1a;
  case 0x21:
    piVar4 = __errno_location();
    pSVar5 = param_1->method;
    p_Var3 = pSVar5->get_timeout;
    *piVar4 = 0;
    if ((*(uint *)(p_Var3 + 0x60) >> 3 & 1) != 0) {
      return 2;
    }
    iVar2 = pSVar5->version;
    if (iVar2 < 0x304) {
      return 2;
    }
    if (iVar2 == 0x10000) {
      return 2;
    }
    iVar2 = FUN_00143f6c(param_1);
    if (iVar2 == 1) {
      return 2;
    }
    iVar2 = SSL_get_error(param_1,0);
    if (iVar2 != 5) {
      return 3;
    }
    if ((*piVar4 == 0x20) || (*piVar4 == 0x68)) {
      param_1->rwstate = 1;
      return 2;
    }
    return 3;
  case 0x23:
switchD_0014f514_caseD_23:
    if ((int)param_1[1].tlsext_ellipticcurvelist_length == 1) {
      iVar2 = FUN_00143f6c(param_1);
      if (iVar2 == 0) {
        return 3;
      }
      return 2;
    }
    p_Var3 = param_1->method->get_timeout;
    if ((((*(uint *)(p_Var3 + 0x60) >> 3 & 1) != 0) ||
        (iVar2 = param_1->method->version, iVar2 < 0x304)) || (iVar2 == 0x10000)) {
      iVar2 = (**(code **)(p_Var3 + 0x20))(param_1,0x22);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) {
        return 2;
      }
      FUN_00122268(param_1,2);
      return 2;
    }
    iVar2 = (**(code **)(p_Var3 + 0x10))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(param_1->method->get_timeout + 0x20))(param_1,0xa2);
    if (iVar2 == 0) {
      return 0;
    }
    if ((param_1[2].ex_data.dummy == 2) ||
       (iVar2 = (**(code **)(param_1->method->get_timeout + 0x20))(param_1,0xa1), iVar2 != 0)) {
      *(undefined4 *)&param_1->s3 = 1;
      return 2;
    }
    return 0;
  case 0x24:
    iVar2 = FUN_00143f6c(param_1);
    if (iVar2 != 1) {
      return 3;
    }
    p_Var3 = param_1->method->get_timeout;
    if ((*(uint *)(p_Var3 + 0x60) >> 3 & 1) != 0) {
      return 2;
    }
    iVar2 = param_1->method->version;
    if (iVar2 < 0x304) {
      return 2;
    }
    if (iVar2 == 0x10000) {
      return 2;
    }
    iVar2 = (**(code **)(p_Var3 + 0x18))
                      (param_1,(undefined1 *)((long)&param_1->options + 4),
                       (undefined1 *)((long)&param_1->psk_server_callback + 4),0,
                       (long)param_1[1].tls_session_ticket_ext_cb_arg + 8);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(param_1->method->get_timeout + 0x20))(param_1,0x122);
    break;
  case 0x2a:
    iVar2 = FUN_00143f6c(param_1);
    if (iVar2 != 1) {
      return 3;
    }
    iVar2 = FUN_00157750(param_1,1);
    break;
  default:
    return 2;
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_0014f57c:
  return 2;
}

