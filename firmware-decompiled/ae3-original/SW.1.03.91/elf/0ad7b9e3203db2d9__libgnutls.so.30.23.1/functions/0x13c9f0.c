// 功能：功能未能确认；可见对 gnutls_rnd、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013c9f0
// address: 0x13c9f0
// body: available
// range: 0x13c9f0-0x13cae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013c9f0(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  char acVar3 [8];
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 0x818) == '\0') {
    lVar2 = FUN_001e5850();
    if (((*(int *)(param_1 + 0x694) == 1) || (*(uint *)(lVar2 + 8) < 5)) || (4 < param_2)) {
      uVar4 = 0x20;
    }
    else {
      if (param_2 == 4) {
        acVar3[0] = 'D';
        acVar3[1] = 'O';
        acVar3[2] = 'W';
        acVar3[3] = 'N';
        acVar3[4] = 'G';
        acVar3[5] = 'R';
        acVar3[6] = 'D';
        acVar3[7] = '\x01';
      }
      else {
        acVar3[0] = 'D';
        acVar3[1] = 'O';
        acVar3[2] = 'W';
        acVar3[3] = 'N';
        acVar3[4] = 'G';
        acVar3[5] = 'R';
        acVar3[6] = 'D';
        acVar3[7] = '\0';
      }
      uVar4 = 0x18;
      *(char (*) [8])(param_1 + 0x88) = acVar3;
    }
    iVar1 = gnutls_rnd(0,param_1 + 0x70,uVar4);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_gen_server_random",0x13b);
      return iVar1;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x228);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x230);
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x238);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x240);
  }
  return 0;
}

