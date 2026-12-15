// 功能：功能未能确认；可见对 gnutls_record_can_use_length_hiding、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_record_send_range
// address: 0x1322a0
// body: available
// range: 0x1322a0-0x13250b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long gnutls_record_send_range(undefined8 param_1,long param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (((param_4[1] < *param_4) || (param_3 < *param_4)) || (param_4[1] < param_3)) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x103;
  }
  else {
    iVar2 = gnutls_record_can_use_length_hiding();
    if (iVar2 != 0) {
      local_20 = *param_4;
      local_18 = param_4[1];
      if (4 < _gnutls_log_level) {
        _gnutls_log(5,"RANGE: Preparing message with size %d, range (%d,%d)\n",param_3 & 0xffffffff)
        ;
      }
      lVar7 = 0;
      while( true ) {
        if (local_18 == 0) {
          return lVar7;
        }
        iVar2 = gnutls_range_split(param_1,&local_20,&local_20,&local_10);
        if ((long)iVar2 < 0) {
          return (long)iVar2;
        }
        uVar1 = param_3 - local_10;
        if (local_18 < param_3 - local_10) {
          uVar1 = local_18;
        }
        if (4 < _gnutls_log_level) {
          _gnutls_log(5,"RANGE: Next fragment size: %d (%d,%d); remaining range: (%d,%d)\n",
                      uVar1 & 0xffffffff,local_20 & 0xffffffff,local_18,local_10,local_8);
        }
        lVar5 = param_2 + lVar7;
        lVar6 = local_18 - uVar1;
        uVar3 = uVar1;
        while (uVar3 = FUN_001326d4(param_1,0x17,0xffffffff,0x11171,lVar5,uVar3,lVar6,1),
              uVar3 == 0xffffffffffffffcc || uVar3 == 0xffffffffffffffe4) {
          lVar6 = 0;
          uVar3 = 0;
          lVar5 = 0;
        }
        if ((long)uVar3 < 0) break;
        if (uVar1 != uVar3) {
          if (4 < _gnutls_log_level) {
            _gnutls_log(5,"RANGE: ERROR: ret = %d; next_fragment_length = %d\n",uVar3 & 0xffffffff,
                        uVar1 & 0xffffffff);
          }
          lVar7 = -0x3b;
          if (_gnutls_log_level < 3) {
            return -0x3b;
          }
          uVar4 = 0x13c;
          goto LAB_00132468;
        }
        lVar7 = lVar7 + uVar1;
        local_20 = local_10;
        param_3 = param_3 - uVar1;
        local_18 = CONCAT44(uStack_4,local_8);
      }
      lVar7 = (long)(int)uVar3;
      if (_gnutls_log_level < 3) {
        return lVar7;
      }
      uVar4 = 0x136;
LAB_00132468:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","range.c","gnutls_record_send_range",uVar4);
      return lVar7;
    }
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x108;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","range.c","gnutls_record_send_range",uVar4);
  return -0x32;
}

