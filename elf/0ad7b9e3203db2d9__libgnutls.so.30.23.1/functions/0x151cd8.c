// 功能：功能未能确认；可见对 _gnutls_log、asn1_write_value 的调用。
// rea decompile_all
// name: FUN_00151cd8
// address: 0x151cd8
// body: available
// range: 0x151cd8-0x151ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x151ef0 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00151cd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong local_8;
  
  local_8 = 0;
  if ((param_4 >> 2 & 1) == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  uVar1 = (*(code *)PTR_FUN_00282de8)(param_3,0,&local_8,uVar4);
  uVar5 = (ulong)uVar1;
  if (uVar1 == 0xffffffcd) {
    lVar3 = (*(code *)gnutls_malloc)(local_8);
    if (lVar3 != 0) {
      if ((param_4 & 4) == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      iVar2 = (*(code *)PTR_FUN_00282de8)(param_3,lVar3,&local_8,uVar4);
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","__gnutls_x509_write_int",0x1ba);
        }
        (*(code *)gnutls_free)(lVar3);
        return 0xffffffdd;
      }
      iVar2 = asn1_write_value(param_1,param_2,lVar3,local_8 & 0xffffffff);
      if ((param_4 & 1) != 0) {
        gnutls_memset(lVar3,0,local_8);
      }
      (*(code *)gnutls_free)(lVar3);
      if (iVar2 == 0) {
        return 0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","__gnutls_x509_write_int",0x1c7);
      }
      uVar5 = FUN_00142d80(iVar2);
      return uVar5;
    }
    uVar5 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar4 = 0x1ae;
  }
  else {
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar4 = 0x1a8;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","__gnutls_x509_write_int",uVar4);
  return uVar5;
}

