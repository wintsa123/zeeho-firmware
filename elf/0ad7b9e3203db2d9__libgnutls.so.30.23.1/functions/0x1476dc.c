// 功能：功能未能确认；可见对 gnutls_priority_init、_gnutls_buffer_init 的调用。
// rea decompile_all
// name: gnutls_priority_init2
// address: 0x1476dc
// body: available
// range: 0x1476dc-0x14789b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_priority_init2(undefined8 param_1,long param_2,long *param_3,ulong param_4)

{
  int iVar1;
  size_t sVar2;
  ulong uVar3;
  undefined8 uVar4;
  long local_28;
  undefined1 auStack_20 [8];
  long local_18;
  
  if ((param_4 & 1) == 0) {
    iVar1 = gnutls_priority_init();
    return iVar1;
  }
  if (param_2 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x5ff;
  }
  else {
    if (param_3 != (long *)0x0) {
      *param_3 = param_2;
    }
    _gnutls_buffer_init(auStack_20);
    iVar1 = _gnutls_buffer_append_str(auStack_20,_gnutls_default_priority_string);
    if (iVar1 < 0) {
      FUN_0015ce04(auStack_20);
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x609;
    }
    else {
      iVar1 = _gnutls_buffer_append_str(auStack_20,&DAT_0020864b);
      if (iVar1 < 0) {
        FUN_0015ce04(auStack_20);
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0x60f;
      }
      else {
        iVar1 = _gnutls_buffer_append_str(auStack_20,param_2);
        if (-1 < iVar1) {
          iVar1 = gnutls_priority_init(param_1,local_18,&local_28);
          if ((((iVar1 < 0) && (local_18 != local_28)) && (local_28 != 0)) &&
             (sVar2 = strlen(_gnutls_default_priority_string), param_3 != (long *)0x0)) {
            uVar3 = (ulong)((int)sVar2 + 1);
            if ((long)uVar3 < local_28 - local_18) {
              *param_3 = param_2 + ((local_28 - local_18) - uVar3);
            }
          }
          FUN_0015ce04(auStack_20);
          return iVar1;
        }
        FUN_0015ce04(auStack_20);
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0x615;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","priority.c","gnutls_priority_init2",uVar4);
  return iVar1;
}

