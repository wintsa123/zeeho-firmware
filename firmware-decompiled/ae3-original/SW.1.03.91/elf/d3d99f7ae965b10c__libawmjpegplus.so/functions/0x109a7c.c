// 功能：功能未能确认；可见对 cdc_malloc、memcpy 的调用。
// rea decompile_all
// name: Tile_Mode_Decode
// address: 0x109a7c
// body: available
// range: 0x109a7c-0x10aecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Tile_Mode_Decode(MjpegDecodeContext *pMjpegContext,JpegDec *jpgctx)

{
  uint uVar1;
  uint uVar2;
  uint32_t uVar3;
  byte *pbVar4;
  byte *pbVar5;
  u32 uVar6;
  u32 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ushort uVar24;
  uint32_t *puVar25;
  s32 sVar26;
  ScMemOpsS *memops;
  u8 *puVar27;
  uint32_t *__s;
  void *pvVar28;
  size_addr sVar29;
  JpegDec *jpgctx_local;
  MjpegDecodeContext *pMjpegContext_local;
  size_addr vbv_buffer_end_addr;
  size_addr vbv_buffer_base_addr;
  size_addr input_index_start_addr;
  uint32_t imcu_line_start_skip_bit;
  uint32_t imcu_bit_length;
  uint32_t next_imcu_start_bit_offset_added;
  uint32_t next_imcu_start_bit_offset;
  uchar *t1;
  int dc0;
  int dc1;
  int dc2;
  int restarts_left;
  uint32_t imcu_start_bit_offset;
  uchar *t;
  uint32_t imcu_col_offset;
  uint32_t imcu_row_offset;
  int inputIndexSize;
  s32 input_data;
  int tile_height_output_tmp;
  int tile_width_output_tmp;
  uint32_t num_imcu;
  int mcu_left_pixel;
  int pixel_v;
  int pixel_h;
  uint32_t imcu_num_per_line;
  int pixel_height;
  int pixel_width;
  int height_efficient;
  int width_efficient;
  uint32_t num_imcu_total;
  int tilesizeH;
  int tilesizeW;
  int TileSizeScaleH;
  int TileSizeScaleW;
  int num_tile_line;
  ScMemOpsS *_memops;
  uchar *sw_input_index_ptr;
  uint32_t *input_index_ptr;
  u8 *output_index_ptr;
  int sw_input_index_num;
  uint32_t *sw_input_index_ptr_temp2;
  uchar *sw_input_index_ptr_temp1;
  int sum_imcu_line_byte;
  uchar *jpeg_stream_temp_buf;
  u32 i;
  uint32_t bytes_len;
  uint32_t last_imcu_bit_offset_in_vbv;
  uint32_t imcu_offset;
  uint32_t *input_index_temp_ptr;
  int row;
  int height_temp;
  int width_temp;
  int mcu_right_pixel;
  int mcu_bottom_pixel;
  int mcu_top_pixel;
  int imcu_right_pixel;
  int imcu_left_pixel;
  int imcu_bottom_pixel;
  int imcu_top_pixel;
  
  memops = (pMjpegContext->vconfig).memops;
  uVar16 = jpgctx->region_right - jpgctx->region_left >> (ulong)(jpgctx->pri_scale_precision & 0x1f)
  ;
  uVar17 = jpgctx->region_bot - jpgctx->region_top >> (ulong)(jpgctx->pri_scale_precision & 0x1f);
  puVar27 = jpgctx->output_index_vir_ptr;
  sw_input_index_ptr_temp1 = jpgctx->input_index_ptr;
  iVar13 = uVar16 << (ulong)(jpgctx->pri_scale_precision & 0x1f);
  iVar14 = uVar17 << (ulong)(jpgctx->pri_scale_precision & 0x1f);
  uVar1 = jpgctx->imcu_int_minus1 + 1;
  uVar21 = 0;
  if (uVar1 != 0) {
    uVar21 = ((uint)jpgctx->mcuWidth + jpgctx->imcu_int_minus1) / uVar1;
  }
  uVar21 = uVar21 * jpgctx->mcuHeight;
  iVar15 = jpgctx->maxHSampFactor << 3;
  iVar18 = 0;
  if (iVar15 != 0) {
    iVar18 = (jpgctx->nWidth + jpgctx->maxHSampFactor * 8 + -1) / iVar15;
  }
  iVar18 = iVar18 * jpgctx->maxHSampFactor * 8;
  iVar15 = jpgctx->maxVSampFactor << 3;
  iVar19 = 0;
  if (iVar15 != 0) {
    iVar19 = (jpgctx->nHeight + jpgctx->maxVSampFactor * 8 + -1) / iVar15;
  }
  iVar19 = iVar19 * jpgctx->maxVSampFactor * 8;
  iVar15 = jpgctx->maxHSampFactor << 3;
  iVar20 = 0;
  if (iVar15 != 0) {
    iVar20 = iVar18 / iVar15;
  }
  uVar1 = jpgctx->imcu_int_minus1 + 1;
  uVar22 = 0;
  if (uVar1 != 0) {
    uVar22 = (iVar20 + jpgctx->imcu_int_minus1) / uVar1;
  }
  uVar6 = jpgctx->region_left;
  uVar7 = jpgctx->region_top;
  *(undefined1 *)(uMjpegPlusRegisterBaseAddr + 0x18) = 0;
  *(undefined1 *)(uMjpegPlusRegisterBaseAddr + 0x28) = 0;
  iVar15 = jpgctx->maxVSampFactor << 3;
  iVar20 = 0;
  if (iVar15 != 0) {
    iVar20 = (int)uVar7 / iVar15;
  }
  imcu_top_pixel = iVar20 * jpgctx->maxVSampFactor * 8;
  iVar15 = jpgctx->maxVSampFactor << 3;
  iVar20 = 0;
  if (iVar15 != 0) {
    iVar20 = (int)(uVar7 + iVar14 + jpgctx->maxVSampFactor * 8 + -1) / iVar15;
  }
  imcu_bottom_pixel = iVar20 * jpgctx->maxVSampFactor * 8;
  iVar15 = jpgctx->maxHSampFactor << 3;
  uVar1 = 0;
  if (iVar15 != 0) {
    uVar1 = (int)uVar6 / iVar15;
  }
  uVar2 = jpgctx->imcu_int_minus1 + 1;
  uVar23 = 0;
  if (uVar2 != 0) {
    uVar23 = uVar1 / uVar2;
  }
  imcu_left_pixel = uVar23 * (jpgctx->imcu_int_minus1 + 1) * jpgctx->maxHSampFactor * 8;
  iVar15 = jpgctx->maxHSampFactor << 3;
  iVar20 = 0;
  if (iVar15 != 0) {
    iVar20 = (int)(uVar6 + iVar13 + jpgctx->maxHSampFactor * 8 + -1) / iVar15;
  }
  uVar1 = jpgctx->imcu_int_minus1 + 1;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = (iVar20 + jpgctx->imcu_int_minus1) / uVar1;
  }
  imcu_right_pixel = uVar2 * (jpgctx->imcu_int_minus1 + 1) * jpgctx->maxHSampFactor * 8;
  if (imcu_top_pixel < 0) {
    imcu_top_pixel = 0;
  }
  if (imcu_left_pixel < 0) {
    imcu_left_pixel = 0;
  }
  if (iVar19 < imcu_bottom_pixel) {
    imcu_bottom_pixel = iVar19;
  }
  if (iVar18 < imcu_right_pixel) {
    imcu_right_pixel = iVar18;
  }
  iVar15 = jpgctx->maxVSampFactor << 3;
  iVar20 = 0;
  if (iVar15 != 0) {
    iVar20 = (int)uVar7 / iVar15;
  }
  mcu_top_pixel = iVar20 * jpgctx->maxVSampFactor * 8;
  iVar15 = jpgctx->maxVSampFactor << 3;
  iVar20 = 0;
  if (iVar15 != 0) {
    iVar20 = (int)(uVar7 + iVar14 + jpgctx->maxVSampFactor * 8 + -1) / iVar15;
  }
  mcu_bottom_pixel = iVar20 * jpgctx->maxVSampFactor * 8;
  iVar14 = jpgctx->maxHSampFactor << 3;
  iVar15 = 0;
  if (iVar14 != 0) {
    iVar15 = (int)(uVar6 + iVar13 + jpgctx->maxHSampFactor * 8 + -1) / iVar14;
  }
  mcu_right_pixel = iVar15 * jpgctx->maxHSampFactor * 8;
  if (mcu_top_pixel < 0) {
    mcu_top_pixel = 0;
  }
  if (iVar19 < mcu_bottom_pixel) {
    mcu_bottom_pixel = iVar19;
  }
  if (iVar18 < mcu_right_pixel) {
    mcu_right_pixel = iVar18;
  }
  iVar13 = jpgctx->maxVSampFactor << 3;
  uVar1 = 0;
  if (iVar13 != 0) {
    uVar1 = (mcu_bottom_pixel - mcu_top_pixel) / iVar13;
  }
  if (mcu_right_pixel < jpgctx->nWidth) {
    width_temp = uVar16 - 1;
  }
  else {
    iVar13 = (int)(jpgctx->nWidth - uVar6) >> (jpgctx->pri_scale_precision & 0x1f);
    if (iVar13 < (int)uVar16) {
      width_temp = iVar13 + -1;
    }
    else {
      width_temp = uVar16 - 1;
    }
  }
  if (mcu_bottom_pixel < jpgctx->nHeight) {
    height_temp = uVar17 - 1;
  }
  else {
    iVar13 = (int)(jpgctx->nHeight - uVar7) >> (jpgctx->pri_scale_precision & 0x1f);
    if (iVar13 < (int)uVar17) {
      height_temp = iVar13 + -1;
    }
    else {
      height_temp = uVar17 - 1;
    }
  }
  if (((3 < jpgctx->pri_output_format) && (jpgctx->pri_output_format < 8)) &&
     ((width_temp & 1U) == 0)) {
    width_temp = width_temp + -1;
  }
  if (((3 < jpgctx->pri_output_format) && (jpgctx->pri_output_format < 8)) &&
     ((height_temp & 1U) == 0)) {
    height_temp = height_temp + -1;
  }
  if (((7 < jpgctx->pri_output_format) && (jpgctx->pri_output_format < 0xe)) &&
     ((width_temp & 1U) == 0)) {
    width_temp = width_temp + -1;
  }
  if ((width_temp < 0) || (height_temp < 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInvalid tile height or width!\x1b[0m\n",_FbmReturnBuffer,
             "cedarc","Tile_Mode_Decode",0xfb);
    }
    sVar26 = -1;
  }
  else {
    jpgctx->out_width_minus1 = (width_temp + 1 << (ulong)(jpgctx->pri_scale_precision & 0x1f)) - 1;
    jpgctx->out_height_minus1 = (height_temp + 1 << (ulong)(jpgctx->pri_scale_precision & 0x1f)) - 1
    ;
    jpgctx->out_offset_x = uVar6 - imcu_left_pixel;
    jpgctx->out_offset_y = uVar7 - imcu_top_pixel;
    iVar13 = jpgctx->maxHSampFactor * 8;
    iVar14 = 0;
    if (iVar13 != 0) {
      iVar14 = (int)uVar6 / iVar13;
    }
    uVar16 = jpgctx->maxHSampFactor << 3;
    uVar17 = 0;
    if (uVar16 != 0) {
      uVar17 = ((uVar6 - iVar14 * iVar13) + jpgctx->out_width_minus1 + jpgctx->maxHSampFactor * 8) /
               uVar16;
    }
    jpgctx->mcu_width_minus1 = uVar17 - 1;
    iVar13 = jpgctx->maxVSampFactor * 8;
    iVar14 = 0;
    if (iVar13 != 0) {
      iVar14 = (int)uVar7 / iVar13;
    }
    uVar16 = jpgctx->maxVSampFactor << 3;
    uVar17 = 0;
    if (uVar16 != 0) {
      uVar17 = ((uVar7 - iVar14 * iVar13) + jpgctx->out_height_minus1 + jpgctx->maxVSampFactor * 8)
               / uVar16;
    }
    jpgctx->mcu_height_minus1 = uVar17 - 1;
    if ((((((int)jpgctx->mcu_width_minus1 < 0) || ((int)jpgctx->mcu_height_minus1 < 0)) ||
         ((int)jpgctx->out_width_minus1 < 0)) ||
        (((int)jpgctx->out_height_minus1 < 0 || ((int)jpgctx->out_offset_x < 0)))) ||
       ((int)jpgctx->out_offset_y < 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m+++++ failed \x1b[0m\n",_FbmReturnBuffer,"cedarc",
               "Tile_Mode_Decode",0x115);
      }
      sVar26 = -1;
    }
    else {
      *(u32 *)uMjpegPlusRegisterBaseAddr =
           jpgctx->mcu_width_minus1 << 0x10 | jpgctx->mcu_height_minus1;
      *(u32 *)(uMjpegPlusRegisterBaseAddr + 4) = jpgctx->out_offset_x << 0x10 | jpgctx->out_offset_y
      ;
      *(u32 *)(uMjpegPlusRegisterBaseAddr + 8) =
           jpgctx->out_width_minus1 << 0x10 | jpgctx->out_height_minus1;
      *(u32 *)(uMjpegPlusRegisterBaseAddr + 0x10) =
           jpgctx->mode_selection << 0x1e | jpgctx->imcu_int_minus1 << 0x18 |
           jpgctx->pri_output_format << 0x14 | jpgctx->pri_scale_precision << 0x11 |
           jpgctx->sec_output_enable << 0x10 | jpgctx->sec_output_format << 0xe |
           jpgctx->sec_scale_precision << 0xc | jpgctx->isCrSeprateTable << 0xb |
           jpgctx->filed_alpha;
      __s = (uint32_t *)cdc_malloc(0x80000,"Tile_Mode_Decode",0x131);
      if ((__s == (uint32_t *)0x0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc input_index_ptr fail\x1b[0m\n",_FbmReturnBuffer,
               "cedarc","Tile_Mode_Decode",0x134);
      }
      memset(__s,0,0x80000);
      last_imcu_bit_offset_in_vbv = 0;
      jpeg_stream_temp_buf = jpgctx->jpeg_tile_mode_vbv_buf;
      input_index_temp_ptr = __s;
      for (row = imcu_top_pixel; row < imcu_bottom_pixel; row = row + jpgctx->maxVSampFactor * 8) {
        iVar13 = jpgctx->maxVSampFactor << 3;
        iVar14 = 0;
        if (iVar13 != 0) {
          iVar14 = row / iVar13;
        }
        iVar13 = jpgctx->maxHSampFactor << 3;
        uVar16 = 0;
        if (iVar13 != 0) {
          uVar16 = imcu_left_pixel / iVar13;
        }
        uVar17 = jpgctx->imcu_int_minus1 + 1;
        uVar2 = 0;
        if (uVar17 != 0) {
          uVar2 = uVar16 / uVar17;
        }
        pbVar4 = puVar27 + (uVar2 + iVar14 * uVar22) * 0xc;
        bVar8 = *pbVar4;
        uVar16 = (uint)pbVar4[3] << 0x18 | (uint)pbVar4[2] << 0x10 | (uint)pbVar4[1] << 8 |
                 (uint)bVar8;
        uVar24 = *(ushort *)(pbVar4 + 4);
        bVar9 = pbVar4[7];
        bVar10 = pbVar4[6];
        bVar11 = pbVar4[8];
        bVar12 = pbVar4[7];
        iVar13 = jpgctx->maxVSampFactor << 3;
        iVar14 = 0;
        if (iVar13 != 0) {
          iVar14 = row / iVar13;
        }
        iVar13 = jpgctx->maxHSampFactor << 3;
        uVar17 = 0;
        if (iVar13 != 0) {
          uVar17 = imcu_right_pixel / iVar13;
        }
        uVar2 = jpgctx->imcu_int_minus1 + 1;
        uVar23 = 0;
        if (uVar2 != 0) {
          uVar23 = uVar17 / uVar2;
        }
        imcu_offset = iVar14 * uVar22 + uVar23 + 1;
        if (uVar21 < imcu_offset) {
          imcu_offset = uVar21;
        }
        pbVar5 = puVar27 + imcu_offset * 0xc;
        uVar17 = (uint)pbVar5[3] << 0x18 | (uint)pbVar5[2] << 0x10 | (uint)pbVar5[1] << 8 |
                 (uint)*pbVar5;
        if (uVar17 == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m******* next_imcu_start_bit_offset == 0, error\x1b[0m\n"
                   ,_FbmReturnBuffer,"cedarc","Tile_Mode_Decode",0x15c);
          }
          break;
        }
        uVar3 = ((uVar17 + 7 & 0xfffffff8) - uVar17) + (uVar17 - uVar16);
        *input_index_temp_ptr = (pbVar4[10] & 0xf) << 8 | (uint)pbVar4[9];
        input_index_temp_ptr[1] = (uint)bVar11 << 4 | (uint)(bVar12 >> 4);
        input_index_temp_ptr[2] = (bVar9 & 0xf) << 8 | (uint)bVar10;
        input_index_temp_ptr[3] = (uint)uVar24;
        uVar17 = bVar8 & 7;
        input_index_temp_ptr[4] = last_imcu_bit_offset_in_vbv + uVar17;
        input_index_temp_ptr[5] = uVar3;
        bytes_len = uVar3 + uVar17 >> 3;
        memcpy(jpeg_stream_temp_buf,jpgctx->data + (uVar16 >> 3),(ulong)bytes_len);
        jpeg_stream_temp_buf = jpeg_stream_temp_buf + bytes_len;
        if ((jpeg_stream_temp_buf != jpgctx->jpeg_tile_mode_vbv_buf) &&
           (jpeg_stream_temp_buf[-1] == 0xff)) {
          *jpeg_stream_temp_buf = '\0';
          jpeg_stream_temp_buf = jpeg_stream_temp_buf + 1;
          bytes_len = bytes_len + 1;
          input_index_temp_ptr[5] = input_index_temp_ptr[5] + 1;
        }
        last_imcu_bit_offset_in_vbv =
             ((last_imcu_bit_offset_in_vbv + uVar17) - uVar17) + bytes_len * 8;
        input_index_temp_ptr = input_index_temp_ptr + 6;
      }
      puVar25 = __s;
      for (i = 0; sw_input_index_ptr_temp2 = puVar25 + 6, i < uVar1; i = i + 1) {
        *sw_input_index_ptr_temp1 = (uchar)puVar25[5];
        sw_input_index_ptr_temp1[1] = (uchar)(puVar25[5] >> 8);
        sw_input_index_ptr_temp1[2] = (uchar)(puVar25[5] >> 0x10);
        sw_input_index_ptr_temp1[3] = (uchar)(puVar25[5] >> 0x18);
        sw_input_index_ptr_temp1[4] = (uchar)puVar25[4];
        sw_input_index_ptr_temp1[5] = (uchar)(puVar25[4] >> 8);
        sw_input_index_ptr_temp1[6] = (uchar)(puVar25[4] >> 0x10);
        sw_input_index_ptr_temp1[7] = (uchar)(puVar25[4] >> 0x18);
        sw_input_index_ptr_temp1[8] = (uchar)puVar25[3];
        sw_input_index_ptr_temp1[9] = (uchar)(puVar25[3] >> 8);
        sw_input_index_ptr_temp1[10] = (uchar)puVar25[2];
        sw_input_index_ptr_temp1[0xb] =
             (byte)((puVar25[1] & 0xf) << 4) | (byte)(puVar25[2] >> 8) & 0xf;
        sw_input_index_ptr_temp1[0xc] = (uchar)(puVar25[1] >> 4);
        sw_input_index_ptr_temp1[0xd] = (uchar)*puVar25;
        sw_input_index_ptr_temp1[0xe] = (byte)(*puVar25 >> 8) & 0xf;
        sw_input_index_ptr_temp1 = sw_input_index_ptr_temp1 + 0x10;
        puVar25 = sw_input_index_ptr_temp2;
      }
      CdcMemFlushCache(memops,jpgctx->input_index_ptr,jpgctx->input_index_size);
      pvVar28 = CdcMemGetPhysicAddress(memops,jpgctx->input_index_ptr);
      jpgctx->JpegInputIndexStartAddr = (size_addr)pvVar28;
      sVar29 = jpgctx->JpegInputIndexStartAddr;
      *(uint *)(uMjpegPlusRegisterBaseAddr + 0xd8) = (uint)(sVar29 >> 0x20) & 0xff;
      *(int *)(uMjpegPlusRegisterBaseAddr + 0xdc) = (int)sVar29;
      if (__s != (uint32_t *)0x0) {
        cdc_free(__s);
      }
      CdcMemFlushCache(memops,jpgctx->jpeg_tile_mode_vbv_buf,jpgctx->jpeg_tile_mode_vbv_buf_size);
      pvVar28 = CdcMemGetPhysicAddress(memops,jpgctx->jpeg_tile_mode_vbv_buf);
      *(uint *)(uMjpegPlusRegisterBaseAddr + 0x20) = (uint)((ulong)pvVar28 >> 0x20) & 0xff;
      *(int *)(uMjpegPlusRegisterBaseAddr + 0x24) = (int)pvVar28;
      pvVar28 = CdcMemGetPhysicAddress
                          (memops,jpgctx->jpeg_tile_mode_vbv_buf +
                                  ((ulong)jpgctx->jpeg_tile_mode_vbv_buf_size - 1));
      *(uint *)(uMjpegPlusRegisterBaseAddr + 0x34) = (uint)((ulong)pvVar28 >> 0x20) & 0xff;
      *(int *)(uMjpegPlusRegisterBaseAddr + 0x38) = (int)pvVar28;
      *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x28) = 0;
      set_internal_intr_enable_bits(pMjpegContext);
      *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x18) = 0xe;
      CdcVeWaitInterrupt((pMjpegContext->vconfig).veOpsS,(pMjpegContext->vconfig).pVeOpsSelf);
      JpegClearStatusReg(pMjpegContext);
      sVar26 = 0;
    }
  }
  return sVar26;
}

