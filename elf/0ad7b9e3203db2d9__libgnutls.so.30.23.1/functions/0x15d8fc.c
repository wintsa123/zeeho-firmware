// 功能：功能未能确认；可见对 __ctype_b_loc、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_hex2bin
// address: 0x15d8fc
// body: available
// range: 0x15d8fc-0x15d8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_hex2bin(long param_1,ulong param_2,long param_3,ulong *param_4)

{
  byte *pbVar1;
  ushort **ppuVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  byte bStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  uStack_6 = 0;
  uVar7 = 0;
  uVar6 = 0;
  while( true ) {
    while( true ) {
      if (param_2 <= uVar6) {
        *param_4 = uVar7;
        return 0;
      }
      ppuVar2 = __ctype_b_loc();
      pbVar1 = (byte *)(param_1 + uVar6);
      iVar5 = (int)uVar6;
      if (((*ppuVar2)[*pbVar1] >> 0xc & 1) != 0) break;
      uVar6 = (ulong)(iVar5 + 1);
    }
    if (*param_4 <= uVar7) {
      if (_gnutls_log_level < 3) {
        return 0xffffffcd;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str.c","_gnutls_hex2bin",0x1f8);
      return 0xffffffcd;
    }
    if (param_2 <= iVar5 + 1) break;
    uStack_7 = *(undefined1 *)(param_1 + (ulong)(iVar5 + 1));
    uVar6 = (ulong)(iVar5 + 2);
    bStack_8 = *pbVar1;
    uVar3 = strtoul((char *)&bStack_8,(char **)0x0,0x10);
    if (uVar3 == 0xffffffffffffffff) {
      if (_gnutls_log_level < 3) {
        return 0xfffffed2;
      }
      uVar4 = 0x205;
      goto LAB_0015d884;
    }
    *(char *)(param_3 + uVar7) = (char)uVar3;
    uVar7 = (ulong)((int)uVar7 + 1);
  }
  if (_gnutls_log_level < 3) {
    return 0xfffffed2;
  }
  uVar4 = 0x1fd;
LAB_0015d884:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str.c","_gnutls_hex2bin",uVar4);
  return 0xfffffed2;
}

