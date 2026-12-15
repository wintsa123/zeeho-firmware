// 功能：功能未能确认；可见对 jpeg_add_quant_table 的调用。
// rea decompile_all
// name: jpeg_set_quant_tbl
// address: 0x110f5c
// body: available
// range: 0x110f5c-0x111133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void jpeg_set_quant_tbl(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int local_1c;
  int local_8;
  int local_4;
  
  local_1c = param_2;
  if (param_2 < 1) {
    local_1c = 1;
  }
  if (100 < local_1c) {
    local_1c = 100;
  }
  if (local_1c < 0x32) {
    iVar1 = 0;
    if (local_1c != 0) {
      iVar1 = 5000 / local_1c;
    }
    local_1c = iVar1;
  }
  else {
    local_1c = (100 - local_1c) * 2;
  }
  jpeg_add_quant_table(param_1,0,std_luminance_quant_tbl_5781,local_1c);
  jpeg_add_quant_table(param_1,1,&std_chrominance_quant_tbl_5782,local_1c);
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    for (local_4 = 0; local_4 < 0x40; local_4 = local_4 + 1) {
      uVar3 = (ulong)*(ushort *)(param_1 + ((long)local_8 * 0x80 + (long)local_4 + 0x60) * 2 + 0xc);
      iVar1 = 0;
      if (uVar3 != 0) {
        iVar1 = (int)(0x10000 / uVar3);
      }
      uVar2 = iVar1 + 1;
      if (0xffff < uVar2) {
        uVar2 = 0xffff;
      }
      *(short *)(param_1 + ((long)((local_8 * 0x40 + local_4) * 2) + 0x160) * 2 + 0xc) =
           (short)uVar2;
      *(ushort *)(param_1 + ((long)((local_8 * 0x40 + local_4) * 2 + 1) + 0x160) * 2 + 0xc) =
           *(ushort *)(param_1 + ((long)local_8 * 0x80 + (long)local_4 + 0x60) * 2 + 0xc) >> 1;
    }
  }
  return;
}

