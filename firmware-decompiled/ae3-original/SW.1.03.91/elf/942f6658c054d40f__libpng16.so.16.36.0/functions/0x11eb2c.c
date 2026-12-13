// 功能：功能未能确认；可见对 png_save_uint_16 的调用。
// rea decompile_all
// name: FUN_0011eb2c
// address: 0x11eb2c
// body: available
// range: 0x11eb2c-0x11ec5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011eb2c(long param_1,char *param_2,long param_3,int param_4,int param_5)

{
  char *pcVar1;
  long lVar2;
  char local_8 [2];
  char local_6 [2];
  char local_4 [4];
  
  if (param_5 == 3) {
    if ((param_4 < 1) || ((int)(uint)*(ushort *)(param_1 + 0x2d0) < param_4)) {
      pcVar1 = "Invalid number of transparent colors specified";
      goto LAB_0011ebb8;
    }
    lVar2 = (long)param_4;
  }
  else {
    if (param_5 == 0) {
      if (1 << (ulong)(*(byte *)(param_1 + 0x2e0) & 0x1f) <= (int)(uint)*(ushort *)(param_3 + 8)) {
        pcVar1 = "Ignoring attempt to write tRNS chunk out-of-range for bit_depth";
        goto LAB_0011ebb8;
      }
      png_save_uint_16(local_8);
      lVar2 = 2;
    }
    else {
      if (param_5 != 2) {
        pcVar1 = "Can\'t write tRNS with an alpha channel";
LAB_0011ebb8:
        FUN_001098b4(param_1,pcVar1);
        return;
      }
      png_save_uint_16(local_8,*(undefined2 *)(param_3 + 2));
      png_save_uint_16(local_6,*(undefined2 *)(param_3 + 4));
      png_save_uint_16(local_4,*(undefined2 *)(param_3 + 6));
      if ((*(char *)(param_1 + 0x2e0) == '\b') &&
         ((local_8[0] != '\0' || local_6[0] != '\0') || local_4[0] != '\0')) {
        pcVar1 = "Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8";
        goto LAB_0011ebb8;
      }
      lVar2 = 6;
    }
    param_2 = local_8;
  }
  FUN_0011dfcc(param_1,0x74524e53,param_2,lVar2);
  return;
}

