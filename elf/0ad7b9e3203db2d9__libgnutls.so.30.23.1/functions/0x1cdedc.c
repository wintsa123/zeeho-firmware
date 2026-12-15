// 功能：功能未能确认；可见对 _gnutls_version_to_entry、gnutls_sign_get_name 的调用。
// rea decompile_all
// name: FUN_001cdedc
// address: 0x1cdedc
// body: available
// range: 0x1cdedc-0x1ce093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cdedc(long param_1,long param_2,ulong param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  
  if ((param_3 == 0) || ((param_3 & 1) != 0)) {
    uVar7 = 0xfffffff7;
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar6 = 0x86;
  }
  else {
    lVar9 = *(long *)(param_1 + 0xf8);
    if ((lVar9 == 0) && (lVar9 = _gnutls_version_to_entry(4), lVar9 == 0)) {
      uVar7 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar6 = 0x8b;
    }
    else {
      lVar5 = (*(code *)gnutls_calloc)(1,0x104);
      if (lVar5 != 0) {
        for (uVar8 = 0; uVar8 < param_3; uVar8 = uVar8 + 2) {
          uVar1 = *(undefined1 *)(param_2 + (ulong)uVar8);
          uVar2 = *(undefined1 *)(param_2 + (ulong)(uVar8 + 1));
          iVar4 = FUN_001e653c(uVar1,uVar2,lVar9);
          if (3 < _gnutls_log_level) {
            uVar7 = gnutls_sign_get_name();
            _gnutls_log(4,"EXT[%p]: rcvd signature algo (%d.%d) %s\n",param_1,uVar1,uVar2,uVar7);
          }
          if (iVar4 != 0) {
            uVar3 = *(ushort *)(lVar5 + 0x100);
            if (uVar3 == 0x40) break;
            *(ushort *)(lVar5 + 0x100) = uVar3 + 1;
            *(int *)(lVar5 + (long)(int)(uint)uVar3 * 4) = iVar4;
          }
        }
        FUN_0014ccac(param_1,8,lVar5);
        return 0;
      }
      uVar7 = 0xffffffe7;
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      uVar6 = 0x91;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","signature.c","_gnutls_sign_algorithm_parse_data",uVar6);
  return uVar7;
}

