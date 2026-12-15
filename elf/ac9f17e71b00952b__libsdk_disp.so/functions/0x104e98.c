// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: android::HwDisplay::aut_hwd_layer_sufaceview
// address: 0x104e98
// body: available
// range: 0x104e98-0x10505f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* android::HwDisplay::aut_hwd_layer_sufaceview(unsigned int, view_info*) */

int __thiscall
android::HwDisplay::aut_hwd_layer_sufaceview(HwDisplay *this,uint param_1,view_info *param_2)

{
  ulong local_30;
  HwDisplay *local_28;
  undefined8 local_20;
  HwDisplay *local_10;
  int local_4;
  
  local_4 = 0;
  local_28 = this + (ulong)(param_1 & 0xf) * 0xe0 + (ulong)(param_1 >> 8 & 0xf) * 0x380 +
                    (ulong)(param_1 >> 0x10 & 0xf) * 0xe00 + 0xd0;
  if ((((*(int *)(local_28 + 0x10) == *(int *)(param_2 + 8)) &&
       (*(int *)(local_28 + 0x14) == *(int *)(param_2 + 0xc))) &&
      (*(int *)(local_28 + 8) == *(int *)param_2)) &&
     (*(int *)(local_28 + 0xc) == *(int *)(param_2 + 4))) {
    local_4 = 0;
  }
  else {
    *(undefined4 *)(local_28 + 8) = *(undefined4 *)param_2;
    *(undefined4 *)(local_28 + 0xc) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(local_28 + 0x10) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(local_28 + 0x14) = *(undefined4 *)(param_2 + 0xc);
    *(uint *)(local_28 + 0xd4) = param_1 >> 8 & 0xf;
    *(uint *)(local_28 + 0xd8) = param_1 & 0xf;
    if (local_28[0xd0] != (HwDisplay)0x0) {
      local_30 = (ulong)(param_1 >> 0x10) & 0xf;
      local_20 = 1;
      local_10 = local_28;
      local_4 = ioctl(*(int *)(this + 0xa4),0x49,&local_30);
      if (local_4 != 0) {
        puts("aut_hwd_layer_sufaceview fail to set layer config");
      }
    }
  }
  return local_4;
}

