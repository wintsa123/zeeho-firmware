// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0016a37c
// address: 0x16a37c
// body: available
// range: 0x16a37c-0x16a643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016a37c(long param_1,long param_2,undefined8 *param_3,undefined8 param_4,undefined8 param_5
                ,undefined8 param_6,undefined4 param_7)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  if (param_2 == 0) {
    iVar3 = -0x60;
    if (_gnutls_log_level < 3) {
      return -0x60;
    }
    uVar5 = 0x89e;
    goto LAB_0016a3b8;
  }
  iVar3 = FUN_00167bc0(param_5,param_1,param_2,param_6);
  if (iVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar5 = 0x8a2;
    goto LAB_0016a3b8;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if (10 < uVar1) {
LAB_0016a464:
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x8c4;
    goto LAB_0016a3b8;
  }
  uVar4 = 1L << ((ulong)uVar1 & 0x3f);
  if ((uVar4 & 0x714) != 0) {
    iVar3 = FUN_00147df0(*(undefined4 *)(param_2 + 0x18),*param_3,*(undefined4 *)(param_3 + 1),
                         auStack_40);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","dsa_verify_data",0x84c);
      }
    }
    else {
      local_48 = *(undefined4 *)(param_2 + 0x1c);
      local_50 = auStack_40;
      iVar3 = (*(code *)PTR_FUN_00282ce0)(uVar1,&local_50,param_4,param_5,param_6);
      if (iVar3 == 0) goto LAB_0016a5f8;
    }
    if (_gnutls_log_level < 3) {
      return -0x59;
    }
    uVar5 = 0x8be;
LAB_0016a4e4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","pubkey_verify_data",uVar5);
    return -0x59;
  }
  if ((uVar4 & 0x42) == 0) {
    if (((uint)uVar4 >> 7 & 1) == 0) goto LAB_0016a464;
    iVar3 = (*(code *)PTR_FUN_00282ce0)(uVar1,param_3,param_4,param_5,param_6);
    if (iVar3 != 0) {
      if (_gnutls_log_level < 3) {
        return -0x59;
      }
      uVar5 = 0x8b1;
      goto LAB_0016a4e4;
    }
  }
  else {
    iVar3 = FUN_0016784c(uVar1,param_2,param_3,0,param_4,param_5,param_6);
    if (iVar3 != 0) {
      if (_gnutls_log_level < 3) {
        return -0x59;
      }
      uVar5 = 0x8a9;
      goto LAB_0016a4e4;
    }
  }
LAB_0016a5f8:
  cVar2 = FUN_001e620c(param_1,0);
  if ((cVar2 != '\0') || (iVar3 = FUN_001af72c(param_1,param_7), iVar3 != 0)) {
    return 1;
  }
  iVar3 = -0xd9;
  if (_gnutls_log_level < 3) {
    return -0xd9;
  }
  uVar5 = 0x8ca;
LAB_0016a3b8:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","pubkey_verify_data",uVar5);
  return iVar3;
}

