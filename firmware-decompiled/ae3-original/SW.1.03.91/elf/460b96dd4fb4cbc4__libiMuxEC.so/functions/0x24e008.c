// 功能：功能未能确认；可见对 BN_num_bits_word 的调用。
// rea decompile_all
// name: FUN_0024e008
// address: 0x24e008
// body: available
// range: 0x24e008-0x24e0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024e008(ulong *param_1,char *param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = *param_1;
  if (*(ulong *)(param_4 + 0x28) == uVar6) {
    iVar2 = -1;
  }
  else {
    uVar5 = uVar6 ^ (long)uVar6 >> 0x3f;
    uVar1 = BN_num_bits_word(uVar5 & 0xffffffff);
    if ((uVar1 & 7) == 0) {
      iVar3 = (int)(uVar1 + 7) >> 3;
      if (param_2 == (char *)0x0) {
        return iVar3 + 1;
      }
      *param_2 = (char)((long)uVar6 >> 0x3f);
      param_2 = param_2 + 1;
      iVar2 = iVar3 + 1;
    }
    else {
      iVar3 = (int)(uVar1 + 7) >> 3;
      iVar2 = iVar3;
      if (param_2 == (char *)0x0) {
        return iVar3;
      }
    }
    if (-1 < iVar3 + -1) {
      lVar4 = (long)(iVar3 + -1);
      if ((long)uVar6 < 0) {
        do {
          param_2[lVar4] = ~(byte)uVar5;
          if ((int)(lVar4 + -1) < 0) {
            return iVar2;
          }
          param_2[lVar4 + -1] = ~(byte)(uVar5 >> 8);
          uVar5 = uVar5 >> 0x10;
          lVar4 = lVar4 + -2;
        } while (-1 < (int)lVar4);
      }
      else {
        do {
          param_2[lVar4] = (char)uVar5;
          uVar5 = uVar5 >> 8;
          lVar4 = lVar4 + -1;
        } while (-1 < (int)lVar4);
      }
    }
  }
  return iVar2;
}

