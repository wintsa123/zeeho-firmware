// 功能：功能未能确认；可见对 FillJpegHuffmanTablePlus、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: InitJpegHwPlus
// address: 0x107510
// body: available
// range: 0x107510-0x10863b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 InitJpegHwPlus(JpegDec *jpgctx,MjpegDecodeContext *pMjpegContext)

{
  int iVar1;
  int iVar2;
  u16 uVar3;
  int iVar4;
  int iVar5;
  ScMemOpsS *memops;
  size_addr sVar6;
  void *pvVar7;
  MjpegDecodeContext *pMjpegContext_local;
  JpegDec *jpgctx_local;
  size_addr tmp;
  s32 pixel_height;
  s32 pixel_width;
  s32 mcuVsize;
  s32 mcuHsize;
  u64 pri_cr_start_addr;
  u64 pri_cb_start_addr;
  u64 pri_y_start_addr;
  ScMemOpsS *_memops;
  s32 CQuantTbl;
  s32 YQuantTbl;
  s32 input_data;
  s32 i;
  
  input_data = 0;
  memops = (pMjpegContext->vconfig).memops;
  if (jpgctx->nBwFormat == 1) {
    *(uint *)(uMjpegPlusRegisterBaseAddr + 0xc) =
         jpgctx->nRestartInterval << 0x10 | jpgctx->nBwFormat << 3 | 3;
  }
  else {
    *(s32 *)(uMjpegPlusRegisterBaseAddr + 0xc) =
         jpgctx->nRestartInterval << 0x10 | jpgctx->nBwFormat << 3 | jpgctx->jpegFormat;
  }
  if (jpgctx->mode_selection == 0) {
    input_data = jpgctx->mode_selection << 0x1e | jpgctx->pri_output_format << 0x14 |
                 jpgctx->pri_scale_precision << 0x11 | jpgctx->sec_output_enable << 0x10 |
                 jpgctx->sec_output_format << 0xe | jpgctx->sec_scale_precision << 0xc |
                 jpgctx->isCrSeprateTable << 0xb | jpgctx->filed_alpha;
  }
  else if ((jpgctx->mode_selection == 1) || (jpgctx->mode_selection == 2)) {
    input_data = jpgctx->mode_selection << 0x1e | jpgctx->imcu_int_minus1 << 0x18 |
                 jpgctx->pri_output_format << 0x14 | jpgctx->pri_scale_precision << 0x11 |
                 jpgctx->sec_output_enable << 0x10 | jpgctx->sec_output_format << 0xe |
                 jpgctx->sec_scale_precision << 0xc | jpgctx->isCrSeprateTable << 0xb |
                 jpgctx->filed_alpha;
  }
  *(s32 *)(uMjpegPlusRegisterBaseAddr + 0x10) = input_data;
  iVar1 = jpgctx->curCompInfo[0].quantTblNo;
  iVar2 = jpgctx->curCompInfo[1].quantTblNo;
  for (i = 0; i < 0x40; i = i + 1) {
    *(uint *)(uMjpegPlusRegisterBaseAddr + 0x80) = i << 8 | 0x4000U | (uint)jpgctx->QTab[iVar1][i];
  }
  for (i = 0; i < 0x40; i = i + 1) {
    *(uint *)(uMjpegPlusRegisterBaseAddr + 0x80) = i << 8 | (uint)jpgctx->QTab[iVar2][i];
  }
  if (jpgctx->pri_output_format < 4) {
    input_data = (jpgctx->out_y_stride - 1) * 0x10000;
  }
  else if ((jpgctx->pri_output_format < 8) || (0xb < jpgctx->pri_output_format)) {
    input_data = (jpgctx->out_y_stride - 1) * 0x10000 | jpgctx->out_c_stride - 1;
  }
  else {
    input_data = (jpgctx->out_y_stride - 1) * 0x10000;
  }
  *(s32 *)(uMjpegPlusRegisterBaseAddr + 200) = input_data;
  if ((jpgctx->mode_selection == 0) || (jpgctx->mode_selection == 2)) {
    if ((jpgctx->nVeVersion == 0x1689) ||
       (((jpgctx->nVeVersion == 0x3011100021010 || (jpgctx->nVeVersion == 0x3011100020010)) ||
        (jpgctx->nVeVersion == 0x3011100021110)))) {
      if (jpgctx->pri_output_format < 4) {
        sVar6 = jpgctx->JpegLumaOutStartAddr;
        *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x40) = 0;
        *(uint *)(uMjpegPlusRegisterBaseAddr + 0x44) = (int)sVar6 + 0x1fU & 0xffffffe0;
      }
      else if ((jpgctx->pri_output_format < 8) || (0xb < jpgctx->pri_output_format)) {
        if ((jpgctx->pri_output_format == 4) || (jpgctx->pri_output_format == 5)) {
          sVar6 = jpgctx->JpegLumaOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x40) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x44) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCbOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x48) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x4c) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCrOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x50) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x54) = (int)sVar6 + 0x1fU & 0xffffffe0;
        }
        else if ((jpgctx->pri_output_format == 6) || (jpgctx->pri_output_format == 7)) {
          sVar6 = jpgctx->JpegLumaOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x40) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x44) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCbOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x48) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x4c) = (int)sVar6 + 0x1fU & 0xffffffe0;
        }
        else if ((jpgctx->pri_output_format == 0xc) || (jpgctx->pri_output_format == 0xe)) {
          sVar6 = jpgctx->JpegLumaOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x40) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x44) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCbOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x48) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x4c) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCrOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x50) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x54) = (int)sVar6 + 0x1fU & 0xffffffe0;
        }
        else if ((jpgctx->pri_output_format == 0xd) || (jpgctx->pri_output_format == 0xf)) {
          sVar6 = jpgctx->JpegLumaOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x40) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x44) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCbOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x48) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x4c) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCrOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x50) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x54) = (int)sVar6 + 0x1fU & 0xffffffe0;
        }
      }
      else {
        sVar6 = jpgctx->JpegLumaOutStartAddr;
        *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x40) = 0;
        *(uint *)(uMjpegPlusRegisterBaseAddr + 0x44) = (int)sVar6 + 0x1fU & 0xffffffe0;
      }
      if (jpgctx->sec_output_enable == 1) {
        *(u32 *)(uMjpegPlusRegisterBaseAddr + 0xb4) =
             (jpgctx->sec_out_y_stride - 1) * 0x10000 | jpgctx->sec_out_c_stride - 1;
        if ((jpgctx->sec_output_format == 0) || (jpgctx->sec_output_format == 1)) {
          sVar6 = jpgctx->JpegLumaSecOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x58) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x5c) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCbSecOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x60) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 100) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCrSecOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x68) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x6c) = (int)sVar6 + 0x1fU & 0xffffffe0;
        }
        else if ((jpgctx->sec_output_format == 2) || (jpgctx->sec_output_format == 3)) {
          sVar6 = jpgctx->JpegLumaSecOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x58) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 0x5c) = (int)sVar6 + 0x1fU & 0xffffffe0;
          sVar6 = jpgctx->JpegChroCbSecOutStartAddr;
          *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x60) = 0;
          *(uint *)(uMjpegPlusRegisterBaseAddr + 100) = (int)sVar6 + 0x1fU & 0xffffffe0;
        }
      }
    }
    else {
      *(int *)(uMjpegPlusRegisterBaseAddr + 0xcc) = (int)jpgctx->JpegLumaOutStartAddr;
      *(int *)(uMjpegPlusRegisterBaseAddr + 0xd0) = (int)jpgctx->JpegChroCbOutStartAddr;
      *(int *)(uMjpegPlusRegisterBaseAddr + 0xd4) = (int)jpgctx->JpegChroCrOutStartAddr;
      if (jpgctx->sec_output_enable == 1) {
        *(u32 *)(uMjpegPlusRegisterBaseAddr + 0xb4) =
             (jpgctx->sec_out_y_stride - 1) * 0x10000 | jpgctx->sec_out_c_stride - 1;
        *(int *)(uMjpegPlusRegisterBaseAddr + 0xb8) = (int)jpgctx->JpegLumaSecOutStartAddr;
        *(int *)(uMjpegPlusRegisterBaseAddr + 0xbc) = (int)jpgctx->JpegChroCbSecOutStartAddr;
        *(int *)(uMjpegPlusRegisterBaseAddr + 0xc0) = (int)jpgctx->JpegChroCrSecOutStartAddr;
      }
    }
  }
  iVar1 = jpgctx->maxHSampFactor * 8;
  iVar2 = jpgctx->maxVSampFactor * 8;
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = (jpgctx->nWidth + iVar1 + -1) / iVar1;
  }
  iVar4 = iVar1 * iVar4;
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = (jpgctx->nHeight + iVar2 + -1) / iVar2;
  }
  iVar5 = iVar2 * iVar5;
  if (jpgctx->nBwFormat == 0) {
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = (u16)(iVar4 / iVar1);
    }
    jpgctx->mcuWidth = uVar3;
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = (u16)(iVar5 / iVar2);
    }
    jpgctx->mcuHeight = uVar3;
  }
  else if (jpgctx->nBwFormat == 1) {
    iVar1 = iVar4 + 7;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    jpgctx->mcuWidth = (u16)(iVar1 >> 3);
    iVar1 = iVar5 + 7;
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    jpgctx->mcuHeight = (u16)(iVar1 >> 3);
  }
  *(uint *)uMjpegPlusRegisterBaseAddr = (jpgctx->mcuWidth - 1) * 0x10000 | jpgctx->mcuHeight - 1;
  *(u32 *)(uMjpegPlusRegisterBaseAddr + 4) = jpgctx->out_offset_x << 0x10 | jpgctx->out_offset_y;
  *(u32 *)(uMjpegPlusRegisterBaseAddr + 8) =
       jpgctx->out_width_minus1 << 0x10 | jpgctx->out_height_minus1;
  FillJpegHuffmanTablePlus(jpgctx);
  if ((((jpgctx->nVeVersion == 0x1689) || (jpgctx->nVeVersion == 0x3011100021010)) ||
      (jpgctx->nVeVersion == 0x3011100020010)) || (jpgctx->nVeVersion == 0x3011100021110)) {
    pvVar7 = CdcMemGetPhysicAddress(memops,jpgctx->pVbvBase + ((ulong)jpgctx->nVbvSize - 1));
    *(uint *)(uMjpegPlusRegisterBaseAddr + 0x34) = (uint)((ulong)pvVar7 >> 0x20) & 0xff;
    *(int *)(uMjpegPlusRegisterBaseAddr + 0x38) = (int)pvVar7;
    if (jpgctx->mode_selection == 1) {
      pvVar7 = CdcMemGetPhysicAddress(memops,jpgctx->output_index_ptr);
      *(uint *)(uMjpegPlusRegisterBaseAddr + 0xd0) = (uint)((ulong)pvVar7 >> 0x20) & 0xff;
      *(int *)(uMjpegPlusRegisterBaseAddr + 0xd4) = (int)pvVar7;
    }
  }
  else {
    pvVar7 = CdcMemGetPhysicAddress(memops,jpgctx->pVbvBase + ((ulong)jpgctx->nVbvSize - 1));
    *(int *)(uMjpegPlusRegisterBaseAddr + 0x34) = (int)pvVar7;
  }
  return 1;
}

