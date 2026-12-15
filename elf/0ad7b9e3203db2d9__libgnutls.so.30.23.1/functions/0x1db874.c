// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001db874
// address: 0x1db874
// body: available
// range: 0x1db874-0x1dbaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001db874(long param_1,ushort *param_2,long param_3,long param_4)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined1 auStack_1d8 [24];
  undefined8 local_1c0;
  
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_00153b68(auStack_1d8);
  uVar1 = param_3 - 2;
  if ((long)uVar1 < 0) {
    iVar2 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0x44;
LAB_001db8d4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c","_gnutls_proc_dh_common_client_kx",uVar4);
    return iVar2;
  }
  uVar3 = (ulong)((uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8);
  if ((long)(uVar1 - uVar3) < 0) {
    iVar2 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0x48;
    goto LAB_001db8d4;
  }
  if (uVar1 != uVar3) {
    iVar2 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0x4b;
    goto LAB_001db8d4;
  }
  iVar2 = FUN_00152248(param_1 + 0x17d8,param_2 + 1);
  if (iVar2 != 0) {
    iVar2 = -0x37;
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar4 = 0x4e;
    goto LAB_001db8d4;
  }
  FUN_001600dc(param_1,*(undefined8 *)(param_1 + 0x17d8));
  local_1c0 = *(undefined8 *)(param_1 + 0x17d8);
  iVar2 = (*(code *)PTR_FUN_00282d10)(3,&local_1e8,param_1 + 0x1600,auStack_1d8,0);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001dba24;
    uVar4 = 0x59;
LAB_001dba04:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c","_gnutls_proc_dh_common_client_kx",uVar4);
  }
  else {
    if (param_4 == 0) {
      *(undefined8 *)(param_1 + 0x1868) = local_1e8;
      *(undefined4 *)(param_1 + 0x1870) = local_1e0;
    }
    else {
      iVar2 = FUN_001def48(param_1,param_4,&local_1e8);
      FUN_001db7f8(&local_1e8);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001dba24;
        uVar4 = 0x68;
        goto LAB_001dba04;
      }
    }
    iVar2 = 0;
  }
LAB_001dba24:
  if (*(long *)(param_1 + 0x17d8) != 0) {
    (*(code *)PTR_FUN_00282d38)();
    *(undefined8 *)(param_1 + 0x17d8) = 0;
  }
  FUN_00153bdc(param_1 + 0x1600);
  return iVar2;
}

