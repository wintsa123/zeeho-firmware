// 功能：功能未能确认；可见对 png_save_uint_16、png_warning 的调用。
// rea decompile_all
// name: FUN_0011ec5c
// address: 0x11ec5c
// body: available
// range: 0x11ec5c-0x11ed83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ec5c(long param_1,byte *param_2,uint param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  byte local_8 [2];
  char local_6 [2];
  char local_4 [4];
  
  if (param_3 == 3) {
    if (((*(ushort *)(param_1 + 0x2d0) != 0) || ((*(uint *)(param_1 + 0x450) & 1) == 0)) &&
       (*(ushort *)(param_1 + 0x2d0) <= (ushort)*param_2)) {
      pcVar1 = "Invalid background palette index";
      goto LAB_0011eca4;
    }
    local_8[0] = *param_2;
    uVar2 = 1;
  }
  else if ((param_3 >> 1 & 1) == 0) {
    if (1 << (ulong)(*(byte *)(param_1 + 0x2e0) & 0x1f) <= (int)(uint)*(ushort *)(param_2 + 8)) {
      pcVar1 = "Ignoring attempt to write bKGD chunk out-of-range for bit_depth";
      goto LAB_0011eca4;
    }
    png_save_uint_16(local_8);
    uVar2 = 2;
  }
  else {
    png_save_uint_16(local_8,*(undefined2 *)(param_2 + 2));
    png_save_uint_16(local_6,*(undefined2 *)(param_2 + 4));
    png_save_uint_16(local_4,*(undefined2 *)(param_2 + 6));
    if ((*(char *)(param_1 + 0x2e0) == '\b') &&
       ((local_8[0] != 0 || local_6[0] != '\0') || local_4[0] != '\0')) {
      pcVar1 = "Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8";
LAB_0011eca4:
      png_warning(param_1,pcVar1);
      return;
    }
    uVar2 = 6;
  }
  FUN_0011dfcc(param_1,0x624b4744,local_8,uVar2);
  return;
}

