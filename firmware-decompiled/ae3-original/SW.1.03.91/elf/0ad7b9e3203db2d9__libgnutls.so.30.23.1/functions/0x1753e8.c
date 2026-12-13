// 功能：功能未能确认；可见对 _gnutls_log、memcmp 的调用。
// rea decompile_all
// name: FUN_001753e8
// address: 0x1753e8
// body: available
// range: 0x1753e8-0x1756df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001753e8(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  void *__s2;
  long local_10;
  undefined4 local_8;
  
  if ((param_1 == 0 || param_2 == (long *)0x0) || (*param_2 == 0)) {
    uVar4 = 0xffffffc5;
    if (_gnutls_log_level < 3) goto LAB_00175480;
    uVar3 = 0x102;
LAB_00175434:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","stek.c","_gnutls_get_session_ticket_decryption_key",uVar3);
    goto LAB_00175480;
  }
  if (*(uint *)(param_2 + 1) < 0x10) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","stek.c","_gnutls_get_session_ticket_decryption_key",0x105
                 );
    }
LAB_0017547c:
    uVar4 = 0xffffffc8;
  }
  else {
    uVar2 = FUN_001751c4();
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_00175480;
      uVar3 = 0x108;
      goto LAB_00175434;
    }
    __s2 = (void *)(param_1 + 0x1878);
    iVar1 = memcmp((void *)*param_2,__s2,0x10);
    if (iVar1 != 0) {
      __s2 = (void *)(param_1 + 0x18b8);
      if (*(long *)(param_1 + 0x1950) == 0) {
        uVar4 = 0xffffffffffffffc5;
        if (2 < _gnutls_log_level) {
          uVar3 = 0x62;
LAB_00175548:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","stek.c","totp_previous",uVar3);
        }
LAB_0017556c:
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","stek.c","rotate_back_and_peek",0xa4);
        }
        if ((int)uVar4 < 0) {
LAB_001756c4:
          if (_gnutls_log_level < 3) goto LAB_00175480;
          uVar3 = 0x11b;
          goto LAB_00175434;
        }
      }
      else {
        if (*(char *)(param_1 + 0x1958) == '\0') {
          uVar4 = 0xffffffffffffffc8;
          if (2 < _gnutls_log_level) {
            uVar3 = 100;
            goto LAB_00175548;
          }
          goto LAB_0017556c;
        }
        uVar4 = *(long *)(param_1 + 0x1950) - 1;
        if (uVar4 == 0) {
          uVar4 = 0xffffffffffffffc8;
          if (2 < _gnutls_log_level) {
            uVar3 = 0x68;
            goto LAB_00175548;
          }
          goto LAB_0017556c;
        }
        if ((long)uVar4 < 0) goto LAB_0017556c;
        local_10 = param_1 + 0x18f8;
        local_8 = 0x40;
        iVar1 = FUN_001750a0(uVar4,&local_10,__s2);
        if (iVar1 < 0) {
          uVar4 = 0xffffffc8;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","stek.c","rotate_back_and_peek",0xaa);
          }
          goto LAB_001756c4;
        }
      }
      iVar1 = memcmp((void *)*param_2,__s2,0x10);
      if (iVar1 != 0) goto LAB_0017547c;
    }
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = __s2;
      *(undefined4 *)(param_3 + 1) = 0x10;
    }
    if (param_4 != (long *)0x0) {
      *param_4 = (long)__s2 + 0x30;
      *(undefined4 *)(param_4 + 1) = 0x10;
    }
    if (param_5 != (long *)0x0) {
      *param_5 = (long)__s2 + 0x10;
      *(undefined4 *)(param_5 + 1) = 0x20;
    }
    uVar4 = 0;
  }
LAB_00175480:
  return uVar4 & 0xffffffff;
}

