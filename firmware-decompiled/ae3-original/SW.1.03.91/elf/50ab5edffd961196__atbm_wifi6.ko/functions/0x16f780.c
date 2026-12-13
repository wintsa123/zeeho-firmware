// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_cronus_Get_MCS_LUT_Offset_Index
// address: 0x16f780
// body: available
// range: 0x16f780-0x16f843 inclusive
// range: 0x16f848-0x16f86b inclusive
// range: 0x16f870-0x16f8c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint atbm_cronus_Get_MCS_LUT_Offset_Index(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte local_30 [16];
  byte local_20 [16];
  byte local_10 [16];
  
  _mcount();
  local_30[8] = 10;
  local_30[0] = 2;
  local_30[1] = 3;
  local_30[2] = 4;
  local_30[3] = 5;
  local_30[4] = 6;
  local_30[5] = 7;
  local_30[6] = 8;
  local_30[7] = 9;
  local_20[0] = 0xb;
  local_20[1] = 0xc;
  local_20[2] = 0xd;
  local_20[3] = 0xe;
  local_20[4] = 0xf;
  local_20[5] = 0x10;
  local_20[6] = 0x11;
  local_20[7] = 0x12;
  local_20[8] = 0x13;
  local_20[9] = 0x14;
  local_20[10] = 0x15;
  local_20[0xb] = 0x16;
  local_10[0] = 0x18;
  local_10[1] = 0x19;
  local_10[2] = 0x1a;
  local_10[3] = 0x1b;
  local_10[4] = 0x1c;
  local_10[5] = 0x1d;
  local_10[6] = 0x1e;
  local_10[7] = 0x1f;
  local_10[8] = 0x20;
  local_10[9] = 0x21;
  local_10[10] = 0x22;
  local_10[0xb] = 0x23;
  if (param_1 == 1) {
    uVar2 = (1 < (int)param_4) + 0x24;
    if (param_3 != 1) {
      uVar2 = (uint)(1 < (int)param_4);
    }
    return uVar2;
  }
  if (param_2 != 0) {
    if (param_2 != 1) {
      if (param_2 == 2) {
LAB_0016f878:
        uVar2 = local_20[(int)param_4] + 0x24;
        if (param_3 != 1) {
          uVar2 = (uint)local_20[(int)param_4];
        }
        return uVar2;
      }
      if (param_2 == 3) {
        if ((int)param_4 < 3) goto LAB_0016f878;
        printk(&DAT_002c3b30,atbm_log);
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        if (param_2 == 4) {
          uVar2 = (uint)local_10[(int)param_4];
        }
      }
      goto LAB_0016f7f4;
    }
    if ((param_4 & 0xfffffff7) != 0) {
      param_4 = param_4 + 1;
    }
  }
  uVar2 = (uint)local_30[(int)param_4];
LAB_0016f7f4:
  uVar1 = uVar2 + 0x24;
  if (param_3 != 1) {
    uVar1 = uVar2;
  }
  return uVar1;
}

