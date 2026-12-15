// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00162e04
// address: 0x162e04
// body: available
// range: 0x162e04-0x163083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00162e04(long param_1,uint3 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  ulong uVar7;
  code *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar7 = (long)param_3 - 3;
  if ((long)uVar7 < 0) {
    if (2 < _gnutls_log_level) {
      uVar9 = 0xc6;
LAB_00162e44:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supplemental.c","_gnutls_parse_supplemental",uVar9);
    }
LAB_00162e68:
    iVar2 = -9;
  }
  else if (((*param_2 & 0xff00ff | ((ushort)*param_2 & 0xff00) << 0x10) >> 0x10 |
           (*param_2 & 0xff00ff) << 0x10) == uVar7) {
    puVar5 = (ushort *)((long)param_2 + 3);
    do {
      if ((long)uVar7 < 2) {
        if (_gnutls_log_level < 3) goto LAB_00162e68;
        uVar9 = 0xd4;
        goto LAB_00162e44;
      }
      uVar1 = (uint)(*puVar5 >> 8) | (*puVar5 & 0xff00ff) << 8;
      if ((long)(uVar7 - 4) < 0) {
        if (_gnutls_log_level < 3) goto LAB_00162e68;
        uVar9 = 0xd8;
        goto LAB_00162e44;
      }
      uVar10 = (ulong)((uint)(puVar5[1] >> 8) | (puVar5[1] & 0xff00ff) << 8);
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"EXT[%p]: Got supplemental type=%02x length=%d\n",param_1,uVar1,uVar10);
      }
      for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9a0); uVar3 = uVar3 + 1) {
        lVar6 = *(long *)(param_1 + 0x998) + uVar3 * 0x20;
        if (uVar1 == *(uint *)(lVar6 + 8)) {
          pcVar8 = *(code **)(lVar6 + 0x10);
          goto LAB_00162fac;
        }
      }
      lVar6 = 0;
      lVar4 = DAT_00282fe8;
      while( true ) {
        if (lVar6 == DAT_00282fe0) goto LAB_00162f7c;
        if (uVar1 == *(uint *)(lVar4 + 8)) break;
        lVar6 = lVar6 + 1;
        lVar4 = lVar4 + 0x20;
      }
      pcVar8 = *(code **)(lVar4 + 0x10);
LAB_00162fac:
      if (pcVar8 == (code *)0x0) {
LAB_00162f7c:
        if (_gnutls_log_level < 3) goto LAB_00162ea8;
        uVar9 = 0xe8;
        goto LAB_00162eb4;
      }
      iVar2 = (*pcVar8)(param_1,puVar5 + 2,uVar10);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supplemental.c","_gnutls_parse_supplemental",0xe4);
        return iVar2;
      }
      uVar7 = (uVar7 - 4) - uVar10;
      if ((long)uVar7 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00162e68;
        uVar9 = 0xec;
        goto LAB_00162e44;
      }
      puVar5 = (ushort *)((long)(puVar5 + 2) + uVar10);
    } while (uVar7 != 0);
    iVar2 = 0;
  }
  else {
    if (2 < _gnutls_log_level) {
      uVar9 = 0xcb;
LAB_00162eb4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supplemental.c","_gnutls_parse_supplemental",uVar9);
    }
LAB_00162ea8:
    iVar2 = -0x37;
  }
  return iVar2;
}

