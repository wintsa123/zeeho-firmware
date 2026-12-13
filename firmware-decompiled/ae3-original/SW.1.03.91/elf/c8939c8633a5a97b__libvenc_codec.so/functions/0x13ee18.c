// 功能：功能未能确认；可见对 h265PutBits、h265VlcUE 的调用。
// rea decompile_all
// name: stRefPicSetInSliceHeader
// address: 0x13ee18
// body: available
// range: 0x13ee18-0x13f8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void stRefPicSetInSliceHeader(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_a0 [20];
  byte local_4d;
  int local_4c;
  byte local_45;
  uint local_44;
  byte local_3d;
  int local_3c;
  int local_38;
  int local_34;
  long local_30;
  int local_24;
  long local_20;
  byte local_15;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_5;
  uint local_4;
  
  local_15 = 0;
  local_24 = *(int *)(param_1 + 0x10c);
  local_30 = param_1 + 0x118;
  local_20 = param_1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: pos %d, poc %d\n",_BitStreamReset,"cedarc","stRefPicSetInSliceHeader",
           0x21f,local_24,*(int *)(local_30 + (long)local_24 * 0x7c + 4));
  }
  local_15 = *(byte *)(local_30 + (long)local_24 * 0x7c + 0x44);
  h265PutBits(1,local_15,1,param_2);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: %d <- inter_ref_pic_set_prediction_flag\n",_BitStreamReset,"cedarc",
           "stRefPicSetInSliceHeader",0x224,(uint)local_15);
  }
  if (local_15 == 0) {
    local_c = 0;
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a0[2] = 0;
    local_a0[3] = 0;
    local_a0[4] = 0;
    local_a0[5] = 0;
    local_a0[6] = 0;
    local_a0[7] = 0;
    local_a0[8] = 0;
    local_a0[9] = 0;
    local_10 = 0;
    local_a0[10] = 0;
    local_a0[0xb] = 0;
    local_a0[0xc] = 0;
    local_a0[0xd] = 0;
    local_a0[0xe] = 0;
    local_a0[0xf] = 0;
    local_a0[0x10] = 0;
    local_a0[0x11] = 0;
    local_a0[0x12] = 0;
    local_a0[0x13] = 0;
    local_14 = 0;
    for (local_4 = 0; local_4 < *(uint *)(local_30 + (long)local_24 * 0x7c + 0x50);
        local_4 = local_4 + 1) {
      if ((*(int *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58) == 1) ||
         (*(int *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58) == 2)) {
        if (*(int *)(local_30 + (long)local_24 * 0x7c + ((ulong)local_4 + 10) * 8 + 4) < 0) {
          local_a0[(ulong)local_c * 2] =
               *(uint *)(local_30 + (long)local_24 * 0x7c + ((ulong)local_4 + 10) * 8 + 4);
          local_a0[(ulong)local_c * 2 + 1] =
               *(uint *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58);
          local_c = local_c + 1;
        }
        else if (0 < *(int *)(local_30 + (long)local_24 * 0x7c + ((ulong)local_4 + 10) * 8 + 4)) {
          local_a0[(ulong)local_10 * 2 + 10] =
               *(uint *)(local_30 + (long)local_24 * 0x7c + ((ulong)local_4 + 10) * 8 + 4);
          local_a0[(ulong)local_10 * 2 + 0xb] =
               *(uint *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58);
          local_10 = local_10 + 1;
        }
      }
    }
    h265VlcUE(local_c,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %d <- num_negative_pics\n",_BitStreamReset,"cedarc",
             "stRefPicSetInSliceHeader",0x27a,local_c);
    }
    h265VlcUE(local_10,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %d <- num_positive_pics\n",_BitStreamReset,"cedarc",
             "stRefPicSetInSliceHeader",0x27c,local_10);
    }
    for (local_14 = 0; local_14 < local_c; local_14 = local_14 + 1) {
      local_44 = ~local_a0[(ulong)local_14 * 2];
      local_45 = local_a0[(ulong)local_14 * 2 + 1] == 1;
      h265VlcUE(~local_a0[(ulong)local_14 * 2],param_2);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: %d <- delta_poc_s0_minus1\n",_BitStreamReset,"cedarc",
               "stRefPicSetInSliceHeader",0x285,local_44);
      }
      h265PutBits(1,local_45,1,param_2);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: %d <- used_by_curr_pic_s0_flag\n",_BitStreamReset,"cedarc",
               "stRefPicSetInSliceHeader",0x288,(uint)local_45);
      }
    }
    for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
      local_4c = local_a0[(ulong)local_14 * 2 + 10] - 1;
      local_4d = local_a0[(ulong)local_14 * 2 + 0xb] == 1;
      h265VlcUE(local_a0[(ulong)local_14 * 2 + 10] - 1,param_2);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: %d <- delta_poc_s1_minus1\n",_BitStreamReset,"cedarc",
               "stRefPicSetInSliceHeader",0x292,local_4c);
      }
      h265PutBits(1,local_4d,1,param_2);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: %d <- used_by_curr_pic_s1_flag\n",_BitStreamReset,"cedarc",
               "stRefPicSetInSliceHeader",0x295,(uint)local_4d);
      }
    }
  }
  else {
    local_34 = *(int *)(local_30 + (long)local_24 * 0x7c + 0x48) + -1;
    h265VlcUE(local_34,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %d <- delta_idx_minux1\n",_BitStreamReset,"cedarc",
             "stRefPicSetInSliceHeader",0x22e,local_34);
    }
    uVar1 = *(uint *)(local_30 + (long)local_24 * 0x7c + 0x4c);
    uVar3 = (int)uVar1 >> 0x1f;
    local_38 = (uVar1 ^ uVar3) - uVar3;
    iVar2 = 0;
    if (local_38 != 0) {
      iVar2 = *(int *)(local_30 + (long)local_24 * 0x7c + 0x4c) / local_38;
    }
    local_3c = (1 - iVar2) / 2;
    h265PutBits(1,(char)local_3c,1,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %d <- delta_rps_sign\n",_BitStreamReset,"cedarc",
             "stRefPicSetInSliceHeader",0x234,local_3c);
    }
    h265VlcUE(local_38 + -1,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %d <- abs_delta_rps_minus1\n",_BitStreamReset,"cedarc",
             "stRefPicSetInSliceHeader",0x236,local_38 + -1);
    }
    for (local_4 = 0; local_4 < *(uint *)(local_30 + (long)local_24 * 0x7c + 0x50);
        local_4 = local_4 + 1) {
      if ((*(int *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58) == 1) ||
         (*(int *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58) == 2)) {
        local_5 = *(int *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58) == 1;
        h265PutBits(1,local_5,1,param_2);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: %d <- used_by_curr_pic_flag\n",_BitStreamReset,"cedarc",
                 "stRefPicSetInSliceHeader",0x248,(uint)local_5);
        }
        if (local_5 == 0) {
          local_3d = *(int *)(local_30 + (long)local_24 * 0x7c + (ulong)local_4 * 8 + 0x58) == 2;
          h265PutBits(1,local_3d,1,param_2);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: %d <- use_delta_flag\n",_BitStreamReset,"cedarc",
                   "stRefPicSetInSliceHeader",0x251,(uint)local_3d);
          }
        }
      }
    }
  }
  return;
}

