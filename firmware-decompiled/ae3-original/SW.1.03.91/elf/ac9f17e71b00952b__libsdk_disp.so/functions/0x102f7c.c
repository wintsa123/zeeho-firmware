// 功能：功能未能确认；可见对 hwd_other_screen、ioctl 的调用。
// rea decompile_all
// name: android::HwDisplay::hwd_screen1_init
// address: 0x102f7c
// body: available
// range: 0x102f7c-0x103437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* android::HwDisplay::hwd_screen1_init() */

int __thiscall android::HwDisplay::hwd_screen1_init(HwDisplay *this)

{
  int iVar1;
  undefined1 auStack_118 [36];
  int local_f4;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_38;
  HwDisplay *local_30;
  undefined8 local_28;
  int local_1c;
  int local_18;
  int local_14;
  HwDisplay *local_10;
  int local_4;
  
  printf("---------------(%s %d)\n","hwd_screen1_init",0x172);
  memset(auStack_118,0,0xe0);
  if (*(int *)(this + 8) < 1) {
    printf("mScreen1Mode =%d buf call scrren1 init",*(int *)(this + 8));
  }
  iVar1 = *(int *)(this + 8);
  if (iVar1 == 0xe) {
    hwd_other_screen(this,1,2,0xe);
  }
  else if (iVar1 < 0xf) {
    if (iVar1 == 9) {
      hwd_other_screen(this,1,4,9);
    }
    else if (iVar1 == 0xb) {
      hwd_other_screen(this,1,2,0xb);
    }
    else {
      if (iVar1 != 5) goto LAB_001030f8;
      hwd_other_screen(this,1,4,5);
    }
  }
  else if (iVar1 == 0x51) {
    hwd_other_screen(this,1,8,0x51);
  }
  else if (iVar1 < 0x52) {
    if (iVar1 != 0x50) {
LAB_001030f8:
      printf("mScreen1Mode =%d but call scrren1 init",*(int *)(this + 8));
      return -1;
    }
    hwd_other_screen(this,1,8,0x50);
  }
  else if (iVar1 == 0x52) {
    hwd_other_screen(this,1,8,0x52);
  }
  else {
    if (iVar1 != 0x53) goto LAB_001030f8;
    hwd_other_screen(this,1,8,0x53);
  }
  local_44 = 1;
  local_40 = 0;
  local_38 = 0;
  local_30 = (HwDisplay *)auStack_118;
  local_28 = 1;
  local_4 = ioctl(*(int *)(this + 0xa4),0x4a,&local_38);
  printf("i=%d disp fb0 ,w=%d ",0,local_f4);
  local_10 = this + 0x1330;
  memcpy(local_10,auStack_118,0xe0);
  *(undefined4 *)(local_10 + 8) = 0;
  *(undefined4 *)(local_10 + 0xc) = 0;
  *(undefined4 *)(local_10 + 0x10) = *(undefined4 *)this;
  *(undefined4 *)(local_10 + 0x14) = *(undefined4 *)(this + 4);
  local_14 = *(int *)(this + 8);
  if (local_14 == 0xe) {
    *(undefined4 *)(local_10 + 0x10) = 0x2d0;
    *(undefined4 *)(local_10 + 0x14) = 0x1e0;
    goto LAB_0010333c;
  }
  if (local_14 < 0xf) {
    if (local_14 < 0xb) {
      if (5 < local_14) {
LAB_00103298:
        *(undefined4 *)(local_10 + 0x10) = 0x780;
        *(undefined4 *)(local_10 + 0x14) = 0x438;
        goto LAB_0010333c;
      }
      if (3 < local_14) {
        *(undefined4 *)(local_10 + 0x10) = 0x500;
        *(undefined4 *)(local_10 + 0x14) = 0x2d0;
        goto LAB_0010333c;
      }
    }
    else if (local_14 == 0xb) {
      *(undefined4 *)(local_10 + 0x10) = 0x2d0;
      *(undefined4 *)(local_10 + 0x14) = 0x240;
      goto LAB_0010333c;
    }
  }
  else {
    if (local_14 == 0x52) {
      *(undefined4 *)(local_10 + 0x10) = 0x400;
      *(undefined4 *)(local_10 + 0x14) = 0x300;
      goto LAB_0010333c;
    }
    if (local_14 < 0x53) {
      if (local_14 == 0x50) {
        *(undefined4 *)(local_10 + 0x10) = 0x280;
        *(undefined4 *)(local_10 + 0x14) = 0x1e0;
        goto LAB_0010333c;
      }
      if (local_14 == 0x51) {
        *(undefined4 *)(local_10 + 0x10) = 800;
        *(undefined4 *)(local_10 + 0x14) = 600;
        goto LAB_0010333c;
      }
    }
    else {
      if (local_14 == 0x53) {
        *(undefined4 *)(local_10 + 0x10) = 0x500;
        *(undefined4 *)(local_10 + 0x14) = 0x300;
        goto LAB_0010333c;
      }
      if (local_14 == 0x57) goto LAB_00103298;
    }
  }
  printf("error, mScreen1Mode:%d didn\'t fit any screen_win",*(int *)(this + 8));
LAB_0010333c:
  local_18 = *(int *)this;
  local_1c = *(int *)(this + 4);
  *(int *)(local_10 + 0x24) = local_18;
  *(int *)(local_10 + 0x28) = local_1c;
  *(int *)(local_10 + 0x2c) = local_18;
  *(int *)(local_10 + 0x30) = local_1c;
  *(long *)(local_10 + 0x68) = (long)local_18 << 0x20;
  *(long *)(local_10 + 0x70) = (long)local_1c << 0x20;
  local_10[0xd0] = (HwDisplay)0x1;
  *(undefined4 *)(local_10 + 0xd4) = 1;
  *(undefined4 *)(local_10 + 0xd8) = 1;
  if (local_10[0xd0] != (HwDisplay)0x0) {
    local_38 = 1;
    local_30 = local_10;
    local_28 = 1;
    local_4 = ioctl(*(int *)(this + 0xa4),0x49,&local_38);
    if (local_4 != 0) {
      puts("fail to set layer config");
    }
  }
  return local_4;
}

