// 功能：功能未能确认；可见对 _gnutls_log、gnutls_record_get_max_size 的调用。
// rea decompile_all
// name: gnutls_record_send2
// address: 0x134ecc
// body: available
// range: 0x134ecc-0x13522b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135060 to 0x1326d4 FUN_001326d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long gnutls_record_send2(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  if (((*(char *)(param_1 + 0x690) == '\0') &&
      (*(int *)(param_1 + 0x814) != 3 && *(int *)(param_1 + 0x814) != 6)) &&
     ((*(uint *)(param_1 + 0x768) >> 0x16 & 1) == 0)) {
    lVar6 = -0x198;
    if (_gnutls_log_level < 3) {
      return -0x198;
    }
    uVar5 = 0x7c2;
  }
  else {
    if (*(long *)(param_1 + 0xf8) == 0) {
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar5 = 0x7c6;
LAB_00134f90:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","gnutls_record_send2",uVar5);
      return -0x3b;
    }
    if (*(char *)(*(long *)(param_1 + 0xf8) + 0x1e) == '\0') {
      uVar3 = 0;
    }
    else {
      lVar6 = gnutls_record_get_max_size(param_1);
      lVar2 = gnutls_record_overhead_size(param_1);
      uVar3 = lVar6 - lVar2;
    }
    if (uVar3 < param_4) {
      lVar6 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar5 = 0x7cc;
    }
    else {
      switch(*(undefined4 *)(param_1 + 0x548)) {
      case 0:
        lVar6 = FUN_001326d4(param_1,0x17,0xffffffff,0x11171,param_2,param_3,param_4,1);
        return lVar6;
      case 1:
      case 2:
        if ((*(int *)(param_1 + 0x694) != 1) ||
           (lVar6 = *(long *)(param_1 + 0x588), uVar3 = gnutls_dtls_get_data_mtu(param_1),
           (ulong)(param_3 + lVar6) <= (uVar3 & 0xffffffff))) {
          iVar1 = gnutls_buffer_append_data(param_1 + 0x570,param_2,param_3);
          if (-1 < iVar1) {
            return param_3;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","append_data_to_corked",0x76c);
          }
          return (long)iVar1;
        }
        lVar6 = -7;
        if (_gnutls_log_level < 3) {
          return -7;
        }
        uVar5 = 0x763;
        pcVar4 = "append_data_to_corked";
        goto LAB_00134f3c;
      case 3:
        *(undefined8 *)(param_1 + 0x558) = *(undefined8 *)(param_1 + 0x550);
        *(undefined8 *)(param_1 + 0x568) = 0;
        iVar1 = gnutls_buffer_append_data(param_1 + 0x550,param_2,param_3);
        lVar6 = (long)iVar1;
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return lVar6;
          }
          uVar5 = 0x7dc;
          break;
        }
        *(undefined4 *)(param_1 + 0x548) = 4;
switchD_00135028_caseD_4:
        iVar1 = gnutls_session_key_update(param_1,0);
        lVar6 = (long)iVar1;
        if (-1 < iVar1) {
          *(undefined4 *)(param_1 + 0x548) = 5;
switchD_00135028_caseD_5:
          iVar1 = FUN_001326d4(param_1,0x17,0xffffffff,0x11171,*(undefined8 *)(param_1 + 0x558),
                               *(undefined8 *)(param_1 + 0x568),0,1);
          FUN_0015ce04(param_1 + 0x550);
          *(undefined4 *)(param_1 + 0x548) = 0;
          if ((iVar1 < 0) && (2 < _gnutls_log_level)) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","gnutls_record_send2",0x7f0);
          }
          return (long)iVar1;
        }
        if (_gnutls_log_level < 3) {
          return lVar6;
        }
        uVar5 = 0x7e3;
        break;
      case 4:
        goto switchD_00135028_caseD_4;
      case 5:
        goto switchD_00135028_caseD_5;
      default:
        if (_gnutls_log_level < 3) {
          return -0x3b;
        }
        uVar5 = 0x7f4;
        goto LAB_00134f90;
      }
    }
  }
  pcVar4 = "gnutls_record_send2";
LAB_00134f3c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c",pcVar4,uVar5);
  return lVar6;
}

