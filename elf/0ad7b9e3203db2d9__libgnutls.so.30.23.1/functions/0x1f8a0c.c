// 功能：功能未能确认；可见对 nettle_chacha_crypt、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f8a0c
// address: 0x1f8a0c
// body: available
// range: 0x1f8a0c-0x1f8c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f8a0c(long param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_20 [32];
  
  if (param_2 - 1U < 2) {
    lVar4 = param_1 + 0x58;
  }
  else {
    if (param_2 != 0) {
      iVar1 = -0xce;
      if (_gnutls_log_level < 3) {
        return -0xce;
      }
      uVar3 = 0xb2;
      goto LAB_001f8b28;
    }
    lVar4 = param_1;
  }
  memset(param_3,0,param_4);
  lVar2 = (*DAT_00282fd0)(0);
  if (((*(int *)(lVar4 + 0x48) != DAT_0028303c) ||
      (*(long *)(lVar4 + 0x50) + *(long *)(&DAT_0024a9a8 + (long)param_2 * 8) < lVar2)) ||
     ((ulong)*(uint *)(&DAT_0024a9c0 + (long)param_2 * 4) < *(ulong *)(lVar4 + 0x40))) {
    if (param_2 == 0) {
      iVar1 = FUN_001f8a0c(param_1,1,auStack_20,0x20);
    }
    else {
      iVar1 = (*DAT_00283b60)(auStack_20,0x20);
    }
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0xd1;
      goto LAB_001f8b28;
    }
    iVar1 = FUN_001f87f0(lVar4,auStack_20,0);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0xd7;
      goto LAB_001f8b28;
    }
    *(long *)(lVar4 + 0x50) = lVar2;
    *(int *)(lVar4 + 0x48) = DAT_0028303c;
  }
  nettle_chacha_crypt(lVar4,param_4,param_3,param_3);
  *(size_t *)(lVar4 + 0x40) = *(long *)(lVar4 + 0x40) + param_4;
  if (param_2 != 2) {
    return 0;
  }
  iVar1 = FUN_001f8a0c(param_1,1,auStack_20,0x20);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0xe5;
  }
  else {
    iVar1 = FUN_001f87f0(lVar4,auStack_20,0);
    if (-1 < iVar1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0xeb;
  }
LAB_001f8b28:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","rnd.c","wrap_nettle_rnd",uVar3);
  return iVar1;
}

