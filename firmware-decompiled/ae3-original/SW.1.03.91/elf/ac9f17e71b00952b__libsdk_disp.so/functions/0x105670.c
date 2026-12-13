// 功能：功能未能确认；可见对 sprintf、open 的调用。
// rea decompile_all
// name: fbMappingToScreen1
// address: 0x105670
// body: available
// range: 0x105670-0x10588f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* fbMappingToScreen1(int, int, int, int, int, int, int) */

undefined8
fbMappingToScreen1(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_150;
  undefined4 local_14c;
  int local_148;
  undefined8 local_140;
  int local_138;
  int local_134;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 auStack_120 [16];
  int local_110;
  undefined1 auStack_d0 [88];
  undefined4 local_78;
  undefined4 local_74;
  char acStack_30 [20];
  uint local_1c;
  HwDisplay *local_18;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  memset(acStack_30,0,0x14);
  sprintf(acStack_30,"/dev/fb%d",param_1);
  local_4 = open(acStack_30,2);
  if (local_4 == -1) {
    printf("open file %s fail. \n",acStack_30);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = ioctl(local_4,0x4600,auStack_d0);
    if (iVar1 == -1) {
      puts("syncScreen1Thread get screen information failure");
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = ioctl(local_4,0x4602,auStack_120);
      if (iVar1 == -1) {
        puts("syncScreen1Thread get screen information failure");
        uVar2 = 0xffffffff;
      }
      else {
        close(local_4);
        local_8 = local_110;
        local_c = local_74;
        local_10 = local_78;
        local_18 = (HwDisplay *)android::HwDisplay::getInstance();
        if (local_18 == (HwDisplay *)0x0) {
          puts("syncScreen1Thread is NULL");
          uVar2 = 0xffffffff;
        }
        else {
          local_130 = 0;
          _local_128 = CONCAT44(local_10,local_c);
          local_140 = 0;
          _local_138 = CONCAT44(param_6,param_5);
          local_150 = local_c;
          local_14c = local_10;
          local_148 = param_7;
          local_1c = android::HwDisplay::aut_hwd_layer_request
                               (local_18,(view_info *)&local_130,param_2,param_3,param_4);
          android::HwDisplay::aut_hwd_layer_sufaceview(local_18,local_1c,(view_info *)&local_140);
          android::HwDisplay::aut_hwd_layer_set_src
                    (local_18,local_1c,(src_info *)&local_150,(long)local_8,-1);
          android::HwDisplay::aut_hwd_layer_set_rect(local_18,local_1c,(view_info *)&local_130);
          android::HwDisplay::aut_hwd_layer_open(local_18,local_1c);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}

