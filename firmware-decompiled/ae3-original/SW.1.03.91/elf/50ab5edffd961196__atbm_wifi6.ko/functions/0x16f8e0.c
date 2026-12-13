// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_oceanus_Get_MCS_LUT_Offset_Index
// address: 0x16f8e0
// body: available
// range: 0x16f8e0-0x16fa87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint atbm_oceanus_Get_MCS_LUT_Offset_Index(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte local_48 [8];
  byte local_40 [16];
  byte local_30 [16];
  byte local_20 [16];
  byte local_10 [16];
  
  _mcount();
  local_48[0] = 0;
  local_48[1] = 1;
  local_48[2] = 2;
  local_48[3] = 3;
  local_40[8] = 0xe;
  local_30[8] = 0x17;
  local_30[9] = 0x18;
  local_40[0] = 6;
  local_40[1] = 7;
  local_40[2] = 8;
  local_40[3] = 9;
  local_40[4] = 10;
  local_40[5] = 0xb;
  local_40[6] = 0xc;
  local_40[7] = 0xd;
  local_30[0] = 0xf;
  local_30[1] = 0x10;
  local_30[2] = 0x11;
  local_30[3] = 0x12;
  local_30[4] = 0x13;
  local_30[5] = 0x14;
  local_30[6] = 0x15;
  local_30[7] = 0x16;
  local_20[0] = 0x19;
  local_20[1] = 0x1a;
  local_20[2] = 0x1b;
  local_20[3] = 0x1c;
  local_20[4] = 0x1d;
  local_20[5] = 0x1e;
  local_20[6] = 0x1f;
  local_20[7] = 0x20;
  local_20[8] = 0x21;
  local_20[9] = 0x22;
  local_20[10] = 0x23;
  local_20[0xb] = 0x24;
  local_10[0] = 0x26;
  local_10[1] = 0x27;
  local_10[2] = 0x28;
  local_10[3] = 0x29;
  local_10[4] = 0x2a;
  local_10[5] = 0x2b;
  local_10[6] = 0x2c;
  local_10[7] = 0x2d;
  local_10[8] = 0x2e;
  local_10[9] = 0x2f;
  local_10[10] = 0x30;
  local_10[0xb] = 0x31;
  if (param_1 < 2) {
    if (param_1 == 1) {
      uVar3 = (1 < param_4) + 4;
    }
    else {
      if (param_2 == 0) {
LAB_0016f9f0:
        uVar3 = local_40[param_4] + 0x2c;
        if (param_3 != 1) {
          uVar3 = (uint)local_40[param_4];
        }
        return uVar3;
      }
      if (param_2 == 1) {
        if (param_4 - 8U < 2 || param_4 == 0) goto LAB_0016f9f0;
        iVar2 = param_4 + -9;
        if (param_4 < 10) {
          iVar2 = param_4;
        }
        uVar3 = (uint)local_40[iVar2 + 1];
      }
      else if (param_2 - 6U < 3) {
        uVar3 = (uint)local_30[param_4];
      }
      else {
        if (param_2 != 2) {
          if (param_2 != 3) {
            uVar3 = 0;
            if (param_2 == 4) {
              uVar3 = (uint)local_10[param_4];
            }
            goto LAB_0016f97c;
          }
          if (2 < param_4) {
            printk(&DAT_002c3b60,atbm_log);
            uVar3 = 0;
            goto LAB_0016f97c;
          }
        }
        uVar3 = (uint)local_20[param_4];
      }
    }
  }
  else {
    uVar3 = (uint)local_48[param_4];
  }
LAB_0016f97c:
  uVar1 = uVar3 + 0x2c;
  if (param_3 != 1) {
    uVar1 = uVar3;
  }
  return uVar1;
}

