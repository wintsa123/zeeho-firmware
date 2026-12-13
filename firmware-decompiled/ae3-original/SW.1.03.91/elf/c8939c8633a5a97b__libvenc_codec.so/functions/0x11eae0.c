// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: insert_p_skip
// address: 0x11eae0
// body: available
// range: 0x11eae0-0x11f1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 insert_p_skip(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 local_58;
  uint local_54;
  long local_50;
  uint local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_28;
  int local_1c;
  float local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_10 = BitStreamWriteOffset(*(undefined8 *)(param_1 + 0x1378));
  local_14 = BitStreamFreeBufferSize(*(undefined8 *)(param_1 + 0x1378));
  local_4 = 0;
  if (*(int *)(param_1 + 0x3e0) != 0) {
    *(long *)(param_1 + 0x1830) =
         (*(long *)(param_1 + 0x16a8) - *(long *)(param_1 + 0x1818)) / 1000 -
         *(long *)(param_1 + 0x1840) / 1000;
    iVar1 = 0;
    if (*(int *)(param_1 + 0xf7c) != 0) {
      iVar1 = 1000000 / *(int *)(param_1 + 0xf7c);
    }
    local_18 = (float)*(long *)(param_1 + 0x1830) / (float)iVar1;
    if ((float)(int)local_18 + 0.8 <= local_18) {
      local_4 = (int)local_18 + 1;
    }
    else {
      local_4 = (uint)local_18;
    }
  }
  if ((local_4 != 0) &&
     (((*(int *)(param_1 + 0x188c) == 0 || ((*(uint *)(param_1 + 0x3dc) & 1) != 0)) ||
      (*(int *)(param_1 + 0x1838) != 0)))) {
    local_1c = 0;
    if (*(int *)(param_1 + 0x3c0) == 0x12) {
      *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(param_1 + 0xf70);
    }
    *(undefined4 *)(param_1 + 0x3c0) = 0;
    *(undefined1 *)(param_1 + 0x3bc) = 0;
    for (local_8 = 0; local_8 < local_4; local_8 = local_8 + 1) {
      if (*(int *)(param_1 + 0xf84) == 1) {
        *(undefined4 *)(param_1 + 0x3d8) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x3d8) = 0;
      }
      if (*(int *)(param_1 + 0xf84) == 0) {
        _H264GetSkipPoc(param_1,(char)*(undefined4 *)(param_1 + 0x3d8));
        uVar3 = _PskipFrameEncode(param_1);
        local_28._4_4_ = (uint)((ulong)uVar3 >> 0x20);
        local_54 = local_28._4_4_;
        local_28._0_4_ = (undefined4)uVar3;
        local_58 = (undefined4)local_28;
        if (*(int *)(param_1 + 0x3c0) == 0x12) {
          local_48 = *(uint *)(param_1 + 0x16b0) | 1;
        }
        else {
          local_48 = *(uint *)(param_1 + 0x16b0);
        }
        local_50 = *(long *)(param_1 + 0x1818) + *(long *)(param_1 + 0x1840);
        *(long *)(param_1 + 0x1818) = local_50;
        if (((int)local_14 < (int)local_28._4_4_) && (_GLOBAL_LOG_LEVEL < 7)) {
          uVar4 = (ulong)local_28._4_4_;
          local_28 = uVar3;
          printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is error[%d][%d]\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","insert_p_skip",0x9d4,
                 uVar4,(ulong)local_14);
          uVar3 = local_28;
        }
        local_28 = uVar3;
        *(int *)(param_1 + 0x1380) = *(int *)(param_1 + 0x1380) + *(int *)(param_1 + 0x60c);
        local_3c = (int)((double)*(int *)(param_1 + 0x1380) /
                         (double)(*(int *)(param_1 + 0x3e0) + 1) + 0.5);
        local_40 = *(undefined4 *)(param_1 + 0x60c);
        local_38 = *(undefined4 *)(param_1 + 0x1384);
        local_34 = *(undefined4 *)(param_1 + 0x3dc);
        local_30 = *(undefined4 *)(param_1 + 0x3e0);
        local_1c = BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x1378),&local_58);
        if (local_1c != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31madd skip frame error\n\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","insert_p_skip",0x9e1);
          }
          return 0xffffffff;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x3d8) = 1;
        for (local_c = 0; local_c < 2; local_c = local_c + 1) {
          _H264GetSkipPoc(param_1,(char)*(undefined4 *)(param_1 + 0x3d8));
          uVar3 = _PskipFrameEncode(param_1);
          local_28._4_4_ = (uint)((ulong)uVar3 >> 0x20);
          local_54 = local_28._4_4_;
          local_58 = local_10;
          if (*(int *)(param_1 + 0x3c0) == 0x12) {
            local_48 = *(uint *)(param_1 + 0x16b0) | 1;
          }
          else {
            local_48 = *(uint *)(param_1 + 0x16b0);
          }
          iVar1 = 0;
          if (*(int *)(param_1 + 0xf7c) != 0) {
            iVar1 = 1000000000 / *(int *)(param_1 + 0xf7c);
          }
          local_50 = *(long *)(param_1 + 0x1818) + (long)iVar1;
          *(long *)(param_1 + 0x1818) = local_50;
          iVar1 = 0;
          if (*(int *)(param_1 + 0xf7c) != 0) {
            iVar1 = 1000000 / *(int *)(param_1 + 0xf7c);
          }
          *(long *)(param_1 + 0x1830) = *(long *)(param_1 + 0x1830) - (long)iVar1;
          if (((int)local_14 < (int)local_28._4_4_) && (_GLOBAL_LOG_LEVEL < 7)) {
            uVar4 = (ulong)local_28._4_4_;
            local_28 = uVar3;
            printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is error[%d][%d]\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","insert_p_skip",0xa02,
                   uVar4,(ulong)local_14);
            uVar3 = local_28;
          }
          local_28 = uVar3;
          *(int *)(param_1 + 0x1380) = *(int *)(param_1 + 0x1380) + *(int *)(param_1 + 0x60c);
          local_3c = (int)((double)*(int *)(param_1 + 0x1380) /
                           (double)(*(int *)(param_1 + 0x3e0) + 1) + 0.5);
          local_40 = *(undefined4 *)(param_1 + 0x60c);
          local_38 = *(undefined4 *)(param_1 + 0x1384);
          local_34 = *(undefined4 *)(param_1 + 0x3dc);
          local_30 = *(undefined4 *)(param_1 + 0x3e0);
          iVar1 = BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x1378),&local_58);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          local_1c = 0;
        }
        *(long *)(param_1 + 0x1818) = local_50;
      }
      *(int *)(param_1 + 0x3dc) = *(int *)(param_1 + 0x3dc) + 1;
      *(int *)(param_1 + 0x1838) = *(int *)(param_1 + 0x1838) + 1;
      *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) + 1;
    }
    if (*(int *)(param_1 + 0x3dc) < *(int *)(param_1 + 0xf70)) {
      *(undefined4 *)(param_1 + 0x3c0) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x3dc) = 0;
      if (*(int *)(param_1 + 0x1678) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x1838);
      }
      *(undefined4 *)(param_1 + 0x1838) = uVar2;
      *(undefined4 *)(param_1 + 0x3c0) = 0x12;
    }
  }
  return 0;
}

