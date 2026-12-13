// 功能：功能未能确认；可见对 cdc_malloc、h265PutBits 的调用。
// rea decompile_all
// name: sliceHeader
// address: 0x140e34
// body: available
// range: 0x140e34-0x142167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00141650) */
/* WARNING: Removing unreachable block (ram,0x00141660) */
/* WARNING: Removing unreachable block (ram,0x00141900) */
/* WARNING: Removing unreachable block (ram,0x00141920) */
/* WARNING: Removing unreachable block (ram,0x00141d64) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sliceHeader(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  uint param5;
  byte bVar3;
  int param5_00;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  int param5_01;
  uint param5_02;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  byte local_15;
  uint local_14;
  uint local_10;
  byte local_9;
  uint local_8;
  byte local_1;
  
  plVar1 = (long *)(param_1 + 0x60a8);
  param5 = *(uint *)(param_1 + 0x10c);
  lVar2 = param_1 + 0x118;
  iVar9 = *(int *)(lVar2 + (long)(int)param5 * 0x7c + 0x18) + -1;
  param5_00 = *(int *)(lVar2 + (long)(int)param5 * 0x7c + 0x18) + -1;
  if (*(int *)(lVar2 + (long)(int)param5 * 0x7c) == 1) {
    param5_01 = 1;
  }
  else {
    param5_01 = 2;
  }
  if (*plVar1 == 0) {
    lVar11 = cdc_malloc(0x100,"sliceHeader",0x4a5);
    *plVar1 = lVar11;
    if (*plVar1 == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->slice_header_data.pBuffer malloc failed\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","sliceHeader",0x4a7);
      }
      return 0xffffffff;
    }
  }
  memset((void *)*plVar1,0,0x100);
  *(long *)(param_1 + 0x60b0) = *plVar1;
  *(undefined4 *)(param_1 + 0x60bc) = 0;
  *(undefined4 *)(param_1 + 0x60b8) = 0;
  h265PutBits(0,0,8,plVar1);
  h265PutBits(0,0,8,plVar1);
  h265PutBits(0,0,8,plVar1);
  h265PutBits(0,1,8,plVar1);
  if (*(int *)(lVar2 + (long)(int)param5 * 0x7c) == 0x12) {
    local_1 = 0x13;
  }
  else if (*(int *)(lVar2 + (long)(int)param5 * 0x7c) == 2) {
    local_1 = 0x15;
  }
  else {
    local_1 = 1;
  }
  h265PutBits(1,(ulong)local_1 << 1,8,plVar1);
  h265PutBits(1,1,8,plVar1);
  h265PutBits(1,1,1,plVar1);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: first_slice_segment_in_pic_flag == %d\n",_BitStreamReset,"cedarc",
           "sliceHeader",0x4d0,1);
  }
  if (((0xf < local_1) && (local_1 < 0x18)) && (h265PutBits(1,0,1,plVar1), _GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: no_output_of_prior_pics_flag == 0\n",_BitStreamReset,"cedarc",
           "sliceHeader",0x4d5);
  }
  h265VlcUE(0,plVar1);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: slice_pic_parameter_set_id == 0\n",_BitStreamReset,"cedarc",
           "sliceHeader",0x4da);
  }
  for (local_8 = 0; local_8 < *(byte *)(param_1 + 0x623e); local_8 = local_8 + 1) {
    h265PutBits(1,0,1,plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: slice_reserved_flag[%d] == 0\n",_BitStreamReset,"cedarc","sliceHeader"
             ,0x4e9,local_8);
    }
  }
  h265VlcUE(param5_01,plVar1);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: header_slice_type == %d\n",_BitStreamReset,"cedarc","sliceHeader",0x4ed,
           param5_01);
  }
  if ((*(char *)(param_1 + 0x623d) != '\0') && (h265PutBits(1,1,1,plVar1), _GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: pic_output_flag == 1\n",_BitStreamReset,"cedarc","sliceHeader",0x4f3);
  }
  local_9 = 0;
  bVar5 = false;
  bVar4 = false;
  if ((local_1 != 0x13) && (local_1 != 0x14)) {
    bVar3 = *(byte *)(param_1 + 0x2094);
    h265PutBits(1,*(undefined4 *)(lVar2 + (long)(int)param5 * 0x7c + 4),8,plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: slice_pic_order_cnt_lsb == %d\n",_BitStreamReset,"cedarc",
             "sliceHeader",0x505,*(int *)(lVar2 + (long)(int)param5 * 0x7c + 4));
    }
    h265PutBits(1,bVar3,1,plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: short_term_ref_pic_set_sps_flag == %d\n",_BitStreamReset,"cedarc",
             "sliceHeader",0x508,(uint)bVar3);
    }
    if (bVar3 == 0) {
      stRefPicSetInSliceHeader(param_1,plVar1);
    }
    else if (1 < *(uint *)(param_1 + 0x61e4)) {
      uVar7 = length8BitsLog2((char)*(undefined4 *)(param_1 + 0x61e4));
      h265PutBits(1,(char)param5,uVar7,plVar1);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: short_term_ref_pic_set_idx == %d\n",_BitStreamReset,"cedarc",
               "sliceHeader",0x512,param5 & 0xff);
      }
    }
    if (*(char *)(param_1 + 0x61e8) != '\0') {
      param5_02 = (uint)(*(char *)(lVar2 + (long)(int)param5 * 0x7c + 0x3c) != '\0');
      if ((*(int *)(param_1 + 0x61ec) != 0) && (h265VlcUE(0,plVar1), _GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>: num_long_term_sps == %d\n",_BitStreamReset,"cedarc","sliceHeader",
               0x51d,0);
      }
      h265VlcUE(param5_02,plVar1);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: num_long_term_pics == %d\n",_BitStreamReset,"cedarc","sliceHeader",
               0x520,param5_02);
      }
      for (local_10 = 0; local_10 < param5_02; local_10 = local_10 + 1) {
        local_15 = 0;
        h265PutBits(1,*(undefined4 *)(lVar2 + (long)(int)param5 * 0x7c + 0x40),
                    (char)*(undefined4 *)(param_1 + 0x615c) + '\x04',plVar1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: poc_lsb_lt[%d] == %d\n",_BitStreamReset,"cedarc","sliceHeader",
                 0x536,param5,*(int *)(lVar2 + (long)(int)param5 * 0x7c + 0x40));
        }
        for (local_14 = 0; local_14 < *(uint *)(lVar2 + (long)(int)param5 * 0x7c + 0x50);
            local_14 = local_14 + 1) {
          if (*(int *)(lVar2 + (long)(int)param5 * 0x7c + 4) +
              *(int *)(lVar2 + (long)(int)param5 * 0x7c + ((ulong)local_14 + 10) * 8 + 4) ==
              *(int *)(lVar2 + (long)(int)param5 * 0x7c + 0x40)) {
            local_15 = 1;
            break;
          }
        }
        h265PutBits(1,local_15,1,plVar1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: used_by_curr_pic_lt_flag == %d\n",_BitStreamReset,"cedarc",
                 "sliceHeader",0x543,(uint)local_15);
        }
        h265PutBits(1,0,1,plVar1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: delta_poc_msb_present_flag == %d\n",_BitStreamReset,"cedarc",
                 "sliceHeader",0x548,0);
        }
      }
    }
    if (*(char *)(param_1 + 0x6230) != '\0') {
      if (((*(int *)(param_1 + 0x7d34) == 6) || (*(int *)(param_1 + 0x7d34) == 5)) ||
         (*(int *)(param_1 + 0x77ac) != 0)) {
        local_9 = 0;
      }
      else {
        local_9 = 1;
      }
      h265PutBits(1,local_9,1,plVar1);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: slice_temporal_mvp_enabled_flag == %d\n",_BitStreamReset,"cedarc",
               "sliceHeader",0x557,(uint)local_9);
      }
    }
  }
  if (*(char *)(param_1 + 0x61d2) != '\0') {
    if (*(char *)(param_1 + 0x6134) == '\0') {
      iVar8 = *(int *)(param_1 + 0x6130);
    }
    else {
      iVar8 = 0;
    }
    bVar4 = true;
    h265PutBits(1,1,1,plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: slice_sao_luma_flag == %d\n",_BitStreamReset,"cedarc","sliceHeader",
             0x561,1);
    }
    if (iVar8 != 0) {
      bVar5 = true;
      h265PutBits(1,1,1,plVar1);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: slice_sao_chroma_flag == %d\n",_BitStreamReset,"cedarc",
               "sliceHeader",0x566,1);
      }
    }
  }
  if ((param5_01 == 1) || (param5_01 == 0)) {
    bVar6 = *(uint *)(lVar2 + (long)(int)param5 * 0x7c + 0x18) != (uint)*(byte *)(param_1 + 0x114);
    h265PutBits(1,bVar6,1,plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: num_ref_idx_active_override_flag == %d\n",_BitStreamReset,"cedarc",
             "sliceHeader",0x573,(uint)bVar6);
    }
    if (bVar6) {
      h265VlcUE(iVar9,plVar1);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: num_ref_idx_l0_active_minus1 == %d\n",_BitStreamReset,"cedarc",
               "sliceHeader",0x577,iVar9);
      }
      if ((param5_01 == 0) && (h265VlcUE(param5_00,plVar1), _GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>: num_ref_idx_l1_active_minus1 == %d\n",_BitStreamReset,"cedarc",
               "sliceHeader",0x57b,param5_00);
      }
    }
    if ((*(char *)(param_1 + 0x6240) != '\0') && (h265PutBits(1,0,1,plVar1), _GLOBAL_LOG_LEVEL < 3))
    {
      printf("%s: %s <%s:%u>: cabac_init_flag == %d\n",_BitStreamReset,"cedarc","sliceHeader",0x58d,
             0);
    }
    if (((local_9 != 0) && (iVar9 != 0)) && (h265VlcUE(0,plVar1), _GLOBAL_LOG_LEVEL < 3)) {
      printf("%s: %s <%s:%u>: colocated_ref_idx == %d\n",_BitStreamReset,"cedarc","sliceHeader",
             0x5a2,0);
    }
    h265VlcUE(5 - *(int *)(param_1 + 0x75c8),plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: five_minus_max_num_merge_cand == %d\n",_BitStreamReset,"cedarc",
             "sliceHeader",0x5ae,5 - *(int *)(param_1 + 0x75c8));
    }
  }
  h265VlcSE((*(int *)(param_1 + 0x6ca8) - *(int *)(param_1 + 0x624c)) + -0x1a,plVar1);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: slice_qp_delta == %d\n",_BitStreamReset,"cedarc","sliceHeader",0x5b3,
           (*(int *)(param_1 + 0x6ca8) - *(int *)(param_1 + 0x624c)) + -0x1a);
  }
  if (*(char *)(param_1 + 0x6260) != '\0') {
    h265VlcSE(*(undefined1 *)(param_1 + 0xc9),plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: slice_cb_qp_offset == %d\n",_BitStreamReset,"cedarc","sliceHeader",
             0x5b9,(uint)*(byte *)(param_1 + 0xc9));
    }
    h265VlcSE(*(undefined1 *)(param_1 + 0xc9),plVar1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: slice_cr_qp_offset == %d\n",_BitStreamReset,"cedarc","sliceHeader",
             0x5bb,(uint)*(byte *)(param_1 + 0xc9));
    }
  }
  if (((*(char *)(param_1 + 0x6266) != '\0') && ((bVar4 || (bVar5)))) &&
     (h265PutBits(1,1,1,plVar1), _GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: slice_loop_filter_across_slices_enabled_flag == %d\n",_BitStreamReset,
           "cedarc","sliceHeader",0x5cf,1);
  }
  byteAlignment(plVar1);
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x80;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xe0);
  iVar9 = writeHeader(plVar1,param_2);
  if (iVar9 < 0) {
    uVar10 = 0xffffffff;
  }
  else {
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0x7f;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xe0);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: No. %d frame slice_header length: %d\n",_BitStreamReset,"cedarc",
             "sliceHeader",0x5eb,*(int *)(param_1 + (long)(int)param5 * 0x7c + 0x11c),
             *(int *)(param_1 + 0x60bc));
    }
    uVar10 = *(undefined4 *)(param_1 + 0x60bc);
  }
  return uVar10;
}

