// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_version_to_entry 的调用。
// rea decompile_all
// name: gnutls_session_set_premaster
// address: 0x150a40
// body: available
// range: 0x150a40-0x150c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_session_set_premaster
              (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 *param_8,
              undefined8 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_8 [8];
  
  memset((void *)(param_1 + 0x1bc),0,0xfc);
  *(undefined4 *)(param_1 + 0x1b8) = param_2;
  iVar1 = FUN_001e431c(param_4,param_5,param_6,auStack_8);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","gnutls_session_set_premaster",0x46b);
    return iVar1;
  }
  lVar3 = FUN_001e41cc(auStack_8);
  *(long *)(param_1 + 0x1c8) = lVar3;
  if (lVar3 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x46f;
  }
  else {
    *(undefined4 *)(param_1 + 0x284) = 1;
    *(undefined4 *)(param_1 + 0x288) = 1;
    lVar3 = _gnutls_version_to_entry(param_3);
    *(long *)(param_1 + 0x2b0) = lVar3;
    if (lVar3 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0x479;
    }
    else {
      if (*(char *)(lVar3 + 0x1c) == '\0') {
        uVar2 = 0xe;
      }
      else {
        uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x1c8) + 0x28);
      }
      uVar4 = _gnutls_mac_to_entry(uVar2);
      *(undefined8 *)(param_1 + 0x1d0) = uVar4;
      if (*(long *)(param_1 + 0x1d0) == 0) {
        if (_gnutls_log_level < 3) {
          return -0x32;
        }
        uVar4 = 0x480;
      }
      else if (*(int *)(param_8 + 1) == 0x30) {
        param_8 = (undefined8 *)*param_8;
        uVar4 = param_8[1];
        *(undefined8 *)(param_1 + 0x1d8) = *param_8;
        *(undefined8 *)(param_1 + 0x1e0) = uVar4;
        uVar4 = param_8[3];
        *(undefined8 *)(param_1 + 0x1e8) = param_8[2];
        *(undefined8 *)(param_1 + 0x1f0) = uVar4;
        uVar4 = param_8[5];
        *(undefined8 *)(param_1 + 0x1f8) = param_8[4];
        *(undefined8 *)(param_1 + 0x200) = uVar4;
        if (*(uint *)(param_9 + 1) < 0x21) {
          *(char *)(param_1 + 0x268) = (char)*(uint *)(param_9 + 1);
          memcpy((void *)(param_1 + 0x248),(void *)*param_9,(ulong)*(uint *)(param_9 + 1));
          *(undefined4 *)(param_1 + 0x27a) = 0x40004000;
          uVar4 = (*DAT_00282fd0)(0);
          *(undefined8 *)(param_1 + 0x270) = uVar4;
          *(undefined1 *)(param_1 + 0x278) = 0;
          *(undefined8 *)(param_1 + 0x290) = 0;
          *(undefined1 *)(param_1 + 0x6e5) = 1;
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return -0x32;
        }
        uVar4 = 0x489;
      }
      else {
        if (_gnutls_log_level < 3) {
          return -0x32;
        }
        uVar4 = 0x483;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_pack.c","gnutls_session_set_premaster",uVar4);
  return -0x32;
}

