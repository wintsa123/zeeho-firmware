// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_dtls_cookie_send
// address: 0x16bb00
// body: available
// range: 0x16bb00-0x16bc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_dtls_cookie_send
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
              undefined8 param_5,code *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined2 local_30;
  undefined1 local_2e;
  long local_2d;
  undefined4 local_25;
  undefined2 local_21;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined8 local_1d;
  undefined1 local_15;
  undefined8 local_14;
  undefined8 uStack_c;
  
  if (((param_1 == (long *)0x0) || (*param_1 == 0)) || ((int)param_1[1] == 0)) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x352;
  }
  else {
    local_30 = 0xfe16;
    local_2e = 0xff;
    local_1e = (undefined1)param_4[2];
    local_2d = (ulong)(byte)*param_4 << 0x38;
    local_25 = 0x31f00;
    local_1d = 0xfffe130000000000;
    local_21 = 0x1300;
    local_1f = 0;
    local_15 = 0x10;
    iVar1 = FUN_00147ef4(3,*param_1,(int)param_1[1],param_2,param_3,&local_48);
    if (-1 < iVar1) {
      local_14 = local_48;
      uStack_c = uStack_40;
      iVar1 = (*param_6)(param_5,&local_30,0x2c);
      if (iVar1 < 0) {
        iVar1 = -0x35;
      }
      return iVar1;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x394;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","gnutls_dtls_cookie_send",uVar2);
  return iVar1;
}

