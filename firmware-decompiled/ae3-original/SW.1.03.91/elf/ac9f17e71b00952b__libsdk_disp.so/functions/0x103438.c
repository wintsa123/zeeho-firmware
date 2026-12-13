// 功能：功能未能确认；可见对 getDispOp、ioctl 的调用。
// rea decompile_all
// name: android::HwDisplay::aut_hwd_layer_request
// address: 0x103438
// body: available
// range: 0x103438-0x1037bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* android::HwDisplay::aut_hwd_layer_request(view_info*, int, unsigned int, unsigned int) */

uint __thiscall
android::HwDisplay::aut_hwd_layer_request
          (HwDisplay *this,view_info *param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  long local_38;
  HwDisplay *local_30;
  undefined8 local_28;
  int local_1c;
  int local_18;
  int local_14;
  HwDisplay *local_10;
  int local_8;
  undefined4 local_4;
  
  if (((param_2 < 3) && (param_3 < 5)) && (param_4 < 5)) {
    local_4 = 3;
    local_8 = getDispOp(3);
    if (local_8 != 0xff) {
      puts("init chwd fail !\r");
      local_4 = 5;
      local_8 = getDispOp(5);
      if (local_8 != 0xff) {
        return 0xffffffff;
      }
    }
    local_10 = this + (ulong)param_4 * 0xe0 + (ulong)param_3 * 0x380 + (long)param_2 * 0xe00 + 0xd0;
    local_14 = *(int *)(this + (((long)param_2 * 4 + (ulong)param_3) * 4 + (ulong)param_4 + 0x734) *
                               4);
    if (local_14 == 1) {
      uVar2 = (param_2 & 0xfU) << 0x10 | (param_3 & 0xf) << 8 | param_4 & 0xf;
    }
    else {
      local_18 = 0;
      memset(this + (ulong)param_4 * 0xe0 + (ulong)param_3 * 0x380 + (long)param_2 * 0xe00 + 0xd0,0,
             0xa8);
      local_38 = (long)param_2;
      *(uint *)(local_10 + 0xd4) = param_3;
      *(uint *)(local_10 + 0xd8) = param_4;
      local_1c = ioctl(*(int *)(this + 0xa4),9,&local_38);
      printf("the output type: %d(%d)\n",param_2,local_1c);
      local_38 = (long)param_2;
      local_30 = local_10;
      local_28 = 1;
      local_18 = ioctl(*(int *)(this + 0xa4),0x4a,&local_38);
      if (local_18 < 0) {
        printf("-------getconfig---fail--%s-- ","aut_hwd_layer_request");
      }
      if (local_10[0xd0] != (HwDisplay)0x1) {
        local_10[4] = (HwDisplay)0x0;
        local_10[5] = (HwDisplay)0x1;
        local_10[6] = (HwDisplay)0xff;
        *(undefined4 *)(local_10 + 0x48) = 0x4d;
        *(undefined4 *)local_10 = 0;
        *(undefined4 *)(local_10 + 8) = *(undefined4 *)param_1;
        *(undefined4 *)(local_10 + 0xc) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(local_10 + 0x10) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(local_10 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        if (*(int *)(local_10 + 0x4c) == 0) {
          if (*(uint *)(param_1 + 0xc) < 0x2d0) {
            uVar1 = 0x104;
          }
          else {
            uVar1 = 0x101;
          }
          *(undefined4 *)(local_10 + 0x4c) = uVar1;
        }
        *(undefined4 *)(local_10 + 0xac) = 0xffffffff;
        *(undefined4 *)(local_10 + 0x3c) = 4;
        *(undefined4 *)local_10 = 0;
      }
      *(undefined4 *)
       (this + (((long)param_2 * 4 + (ulong)param_3) * 4 + (ulong)param_4 + 0x734) * 4) = 1;
      uVar2 = (param_2 & 0xfU) << 0x10 | (param_3 & 0xf) << 8 | param_4 & 0xf;
    }
  }
  else {
    printf("aut_hwd_layer_request failed,input param err:screen_id=%d channel=%d layer_id=%d\n",
           param_2,param_3,param_4);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

