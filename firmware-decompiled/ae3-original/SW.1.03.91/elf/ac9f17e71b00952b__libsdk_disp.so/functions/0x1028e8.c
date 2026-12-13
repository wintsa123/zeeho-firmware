// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: android::HwDisplay::hwd_setfbcfg
// address: 0x1028e8
// body: available
// range: 0x1028e8-0x102c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* android::HwDisplay::hwd_setfbcfg(int, int) */

int __thiscall android::HwDisplay::hwd_setfbcfg(HwDisplay *this,int param_1,int param_2)

{
  undefined8 local_30;
  HwDisplay *local_28;
  undefined8 local_20;
  int local_c;
  HwDisplay *local_8;
  
  printf("---------------(%s %d)\n","hwd_setfbcfg",0xb0);
  local_8 = this + 0x450;
  memset(local_8,0,0xe0);
  *(undefined4 *)(local_8 + 0xd4) = 1;
  *(undefined4 *)(local_8 + 0xd8) = 0;
  local_30 = 0;
  local_28 = local_8;
  local_20 = 1;
  local_c = ioctl(*(int *)(this + 0xa4),0x4a,&local_30);
  printf("i=%d disp fb0 ,w=%d ",0,*(int *)(local_8 + 0x24));
  *(undefined4 *)(local_8 + 8) = 0;
  *(undefined4 *)(local_8 + 0xc) = 0;
  *(undefined4 *)(local_8 + 0x10) = *(undefined4 *)this;
  *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(this + 4);
  if (10 < param_2) {
    if (param_2 == 0x51) {
      *(undefined4 *)(local_8 + 0x10) = 800;
      *(undefined4 *)(local_8 + 0x14) = 600;
      goto LAB_00102b24;
    }
    if (param_2 < 0x52) {
      if (param_2 == 0xb) goto LAB_00102a50;
      if (param_2 == 0xe) goto LAB_00102a6c;
    }
    else {
      if (param_2 == 0x52) {
        *(undefined4 *)(local_8 + 0x10) = 0x400;
        *(undefined4 *)(local_8 + 0x14) = 0x300;
        goto LAB_00102b24;
      }
      if (param_2 == 0x58) {
        *(undefined4 *)(local_8 + 0x10) = 0x500;
        *(undefined4 *)(local_8 + 0x14) = 0x2d0;
        goto LAB_00102b24;
      }
    }
LAB_00102b14:
    printf("don\'t support format");
    goto LAB_00102b24;
  }
  if (5 < param_2) {
    *(undefined4 *)(local_8 + 0x10) = 0x780;
    *(undefined4 *)(local_8 + 0x14) = 0x438;
    goto LAB_00102b24;
  }
  if (param_2 == 2) {
LAB_00102a6c:
    *(undefined4 *)(local_8 + 0x10) = 0x2d0;
    *(undefined4 *)(local_8 + 0x14) = 0x1e0;
  }
  else {
    if (param_2 < 3) {
      if (param_2 == 0) goto LAB_00102a6c;
      if (param_2 != 1) goto LAB_00102b14;
    }
    else if (param_2 != 3) {
      *(undefined4 *)(local_8 + 0x10) = 0x500;
      *(undefined4 *)(local_8 + 0x14) = 0x2d0;
      goto LAB_00102b24;
    }
LAB_00102a50:
    *(undefined4 *)(local_8 + 0x10) = 0x2d0;
    *(undefined4 *)(local_8 + 0x14) = 0x240;
  }
LAB_00102b24:
  *(undefined8 *)(local_8 + 0x58) = 0;
  *(undefined8 *)(local_8 + 0x60) = 0;
  *(long *)(local_8 + 0x68) = (long)*(int *)this << 0x20;
  *(long *)(local_8 + 0x70) = (long)*(int *)(this + 4) << 0x20;
  if ((((param_2 == 6) || (param_2 == 7)) || (param_2 == 8)) || ((param_2 == 9 || (param_2 == 10))))
  {
    *(undefined4 *)(local_8 + 0x10) = 0x780;
    *(undefined4 *)(local_8 + 0x14) = 0x438;
  }
  local_8[0xd0] = (HwDisplay)0x1;
  *(undefined4 *)(local_8 + 0xd4) = 1;
  *(undefined4 *)(local_8 + 0xd8) = 0;
  local_30 = 0;
  local_28 = local_8;
  local_20 = 1;
  local_c = ioctl(*(int *)(this + 0xa4),0x49,&local_30);
  if (local_c != 0) {
    puts("fail to set layer config");
  }
  return local_c;
}

