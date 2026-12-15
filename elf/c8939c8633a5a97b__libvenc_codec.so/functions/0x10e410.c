// 功能：功能未能确认；可见对 InitExif、jpeg_set_quant_tbl 的调用。
// rea decompile_all
// name: JpegEncThumbFrame
// address: 0x10e410
// body: available
// range: 0x10e410-0x10f16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 JpegEncThumbFrame(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_58;
  uint local_54;
  undefined1 *local_50;
  undefined4 local_44;
  undefined8 local_40;
  long local_38;
  undefined4 *local_30;
  int local_28;
  uint local_24;
  undefined8 local_20;
  long local_18;
  uint local_c;
  int local_8;
  uint local_4;
  
  local_18 = param_1[4];
  local_20 = param_1[0x1ba];
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: jpegCtx->thumbBaseAddVir: %p\n",___EncAdapterMemPalloc,"cedarc",
           "JpegEncThumbFrame",0x38a,(void *)param_1[0x14]);
  }
  uVar4 = InitExif(param_1[0x14]);
  param_1[0xb9] = uVar4;
  if (param_1[0xb9] == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    if ((*(int *)((long)param_1 + 0x8fc) < 0x14) || (100 < *(int *)((long)param_1 + 0x8fc))) {
      *(undefined4 *)((long)param_1 + 0x8fc) = 0x3c;
    }
    jpeg_set_quant_tbl(param_1,*(undefined4 *)((long)param_1 + 0x8fc));
    *(short *)((long)param_1 + 0x8f6) = (short)*(undefined4 *)((long)param_1 + 0x4c);
    *(short *)(param_1 + 0x11f) = (short)*(undefined4 *)(param_1 + 10);
    *(int *)(param_1[0xb9] + 0x150) = *(int *)((long)param_1 + 0x96c) >> 3;
    WriteExifInfo(param_1[0xb9],param_1 + 0xba,*(undefined4 *)(param_1 + 0x120));
    local_24 = GetThumbNailOffset(param_1[0xb9]);
    __EncAdapterMemFlushCache(local_20,param_1[0x14],local_24);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: out_buffer_offset: %d\n",_BitStreamReset,"cedarc","JpegEncThumbFrame",
             0x3a1,local_24);
    }
    local_28 = *(int *)(param_1 + 0x127) - local_24;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: valid_buffer_size: %d\n",_BitStreamReset,"cedarc","JpegEncThumbFrame",
             0x3a5,local_28);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: %x,%x,%x,%x,\n",_BitStreamReset,"cedarc","JpegEncThumbFrame",0x3a8,
             (uint)*(byte *)param_1[0x14],(uint)*(byte *)(param_1[0x14] + 1),
             (uint)*(byte *)(param_1[0x14] + 2),(uint)*(byte *)(param_1[0x14] + 3));
    }
    if (*(int *)(param_1 + 0x120) == 0) {
      local_4 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xcd);
      *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)((long)param_1 + 0x66c);
      if (*(int *)((long)param_1 + 0x97c) == 1) {
        if ((*(uint *)(param_1 + 0xcd) & 7) == 0) {
          uVar2 = *(uint *)(param_1 + 0xcd) >> 3;
        }
        else {
          uVar2 = (*(uint *)(param_1 + 0xcd) >> 3) + 1;
        }
        *(uint *)((long)param_1 + 0x4e4) = uVar2;
        if ((*(uint *)((long)param_1 + 0x66c) & 0xf) == 0) {
          uVar2 = *(uint *)((long)param_1 + 0x66c) >> 3;
        }
        else {
          uVar2 = (*(uint *)((long)param_1 + 0x66c) >> 3) + 1;
        }
        *(uint *)(param_1 + 0x9d) = uVar2;
      }
      else {
        if ((*(uint *)(param_1 + 0xcd) & 0xf) == 0) {
          uVar2 = *(uint *)(param_1 + 0xcd) >> 4;
        }
        else {
          uVar2 = (*(uint *)(param_1 + 0xcd) >> 4) + 1;
        }
        *(uint *)((long)param_1 + 0x4e4) = uVar2;
        if ((*(uint *)((long)param_1 + 0x66c) & 0xf) == 0) {
          uVar2 = *(uint *)((long)param_1 + 0x66c) >> 4;
        }
        else {
          uVar2 = (*(uint *)((long)param_1 + 0x66c) >> 4) + 1;
        }
        *(uint *)(param_1 + 0x9d) = uVar2;
      }
      if (*(int *)((long)param_1 + 0x90c) == 0) {
        if (*(int *)((long)param_1 + 0x97c) == 1) {
          *(undefined4 *)((long)param_1 + 0x4dc) = *(undefined4 *)((long)param_1 + 0x98c);
          *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x132);
          *(undefined4 *)((long)param_1 + 0x4ec) = *(undefined4 *)(param_1 + 0x12);
        }
        else {
          *(undefined4 *)((long)param_1 + 0x4dc) = *(undefined4 *)(param_1 + 0x12);
          *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)((long)param_1 + 0x94);
          *(undefined4 *)((long)param_1 + 0x4ec) = *(undefined4 *)(param_1 + 0x12);
        }
      }
      else {
        if (*(int *)((long)param_1 + 0x90c) == 1) {
          local_c = (*(uint *)(param_1 + 0x12) & 0xfffffff) << 1;
        }
        else {
          local_c = (uint)(*(int *)(param_1 + 0x12) << 4) >>
                    (ulong)(*(int *)((long)param_1 + 0x90c) - 1U & 0x1f);
        }
        if (*(int *)((long)param_1 + 0x97c) == 1) {
          *(uint *)((long)param_1 + 0x4dc) = local_c >> 3;
        }
        else {
          *(uint *)((long)param_1 + 0x4dc) = local_c >> 4;
        }
        *(uint *)((long)param_1 + 0x4ec) = local_c + 0xf >> 4;
        if (*(int *)((long)param_1 + 0x90c) == 1) {
          local_c = (*(uint *)((long)param_1 + 0x94) & 0xfffffff) << 1;
        }
        else {
          local_c = (uint)(*(int *)((long)param_1 + 0x94) << 4) >>
                    (ulong)(*(int *)((long)param_1 + 0x90c) - 1U & 0x1f);
        }
        *(uint *)(param_1 + 0x9c) = local_c >> 4;
        if (*(int *)((long)param_1 + 0x97c) == 1) {
          *(uint *)(param_1 + 0x9c) = local_c >> 3;
          if (*(int *)(param_1 + 0x130) == 0) {
            *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
          }
        }
        else if (*(int *)(param_1 + 0x121) == 0) {
          *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
        }
      }
      *(undefined4 *)(param_1 + 0x9e) = 0;
      *(undefined4 *)(param_1 + 0x9b) = 0;
      *(undefined4 *)(param_1 + 0x9f) = 0;
      *(undefined4 *)(local_18 + 0x18) = 0x10000;
      param_1[0xa0] = (ulong)*(uint *)(param_1 + 0x18);
      param_1[0xa1] = (ulong)*(uint *)((long)param_1 + 0xc4);
      if (*(int *)((long)param_1 + 0x97c) == 1) {
        *(undefined4 *)(param_1 + 0xaa) = *(undefined4 *)(param_1 + 0xa9);
        *(undefined4 *)((long)param_1 + 0x554) = *(undefined4 *)((long)param_1 + 0x54c);
      }
      *(undefined4 *)((long)param_1 + 0x53c) = *(undefined4 *)(param_1 + 1);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: add: %lx, %lx\n",_BitStreamReset,"cedarc","JpegEncThumbFrame",0x407,
               param_1[0xa0],param_1[0xa1]);
      }
      if ((*(int *)(param_1 + 1) == 0x1651) || (*(uint *)(param_1 + 1) < 0x1634)) {
        SetIspRegister_old_version(*param_1,param_1 + 0x9b);
      }
      else {
        SetIspRegister(*param_1,param_1 + 0x9b);
      }
      *(undefined4 *)(local_18 + 0x14) = 0xf;
      local_c = *(uint *)(local_18 + 0x1c);
      *(uint *)(local_18 + 0x1c) = local_c | 7;
      *(uint *)(local_18 + 0x88) = local_24 << 3;
      *(undefined4 *)(local_18 + 0x80) = *(undefined4 *)(param_1 + 0x15);
      *(int *)(local_18 + 0x84) = *(int *)(param_1 + 0x15) + *(int *)(param_1 + 0x127) + -1;
      *(int *)(local_18 + 0x8c) = local_28 << 3;
      local_58 = 0x80000000;
      local_30 = &local_58;
      *(undefined4 *)(local_18 + 4) = 0x80000000;
      emit_marker(param_1,0xd8);
      emit_dqt(param_1,0);
      emit_dqt(param_1,1);
      emit_sof(param_1);
      for (local_8 = 0; local_8 < 0x1b0; local_8 = local_8 + 1) {
        emit_byte(param_1,huf_tbl_wr[local_8]);
      }
      emit_sos(param_1);
      uVar2 = 0;
      if (*(ushort *)((long)param_1 + 0xcc) != 0) {
        uVar2 = 0x400 / *(ushort *)((long)param_1 + 0xcc);
      }
      *(uint *)((long)param_1 + 0x4cc) = uVar2;
      uVar2 = 0;
      if (*(ushort *)((long)param_1 + 0x1cc) != 0) {
        uVar2 = 0x400 / *(ushort *)((long)param_1 + 0x1cc);
      }
      *(uint *)(param_1 + 0x9a) = uVar2;
      uVar2 = 0;
      if (*(ushort *)((long)param_1 + 0x1cc) != 0) {
        uVar2 = 0x400 / *(ushort *)((long)param_1 + 0x1cc);
      }
      *(uint *)((long)param_1 + 0x4d4) = uVar2;
      uVar1 = (ushort)*(undefined4 *)(param_1 + 0x9a) & 0x7ff;
      local_58._3_1_ = (byte)(local_58 >> 0x18) & 0xf8 | (byte)(uVar1 >> 8);
      local_58._2_1_ = (undefined1)uVar1;
      local_58 = CONCAT22(CONCAT11(local_58._3_1_,local_58._2_1_),
                          (ushort)local_58 & 0xf800 |
                          (ushort)*(undefined4 *)((long)param_1 + 0x4cc) & 0x7ff) | 0xc0000000;
      local_30 = &local_58;
      *(uint *)(local_18 + 4) = local_58;
      *(undefined4 *)(local_18 + 0xe0) = 0;
      local_38 = (long)param_1 + 0x2cc;
      for (local_8 = 0; local_8 < 0x80; local_8 = local_8 + 1) {
        *(undefined4 *)(local_18 + 0xe4) = *(undefined4 *)(local_38 + (long)local_8 * 4);
      }
      *(undefined4 *)(local_18 + 0x18) = 0x10008;
      iVar3 = CdcVeWaitInterrupt(param_1[0xd],param_1[0xe]);
      if (iVar3 != 0) {
        local_40 = CdcVeGetGroupRegAddr(param_1[0xd],param_1[0xe],0);
        EncAdapterPrintTopVEReg(local_40);
        EncAdapterPrintEncReg(local_40);
        EncAdapterPrintIspReg(local_40);
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mjpeg encoder wait interrupt overtime\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegEncThumbFrame",0x459
                );
        }
        UnInitExif(param_1[0xb9]);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: interrupt overtime,so UnInitExif !!!\n",_BitStreamReset,"cedarc",
                 "JpegEncThumbFrame",0x45c);
        }
        return 0xffffffff;
      }
      local_44 = *(undefined4 *)(local_18 + 0x1c);
      *(undefined4 *)(local_18 + 0x1c) = local_44;
      local_4 = (*(uint *)(local_18 + 0x90) >> 3) - local_24;
      __EncAdapterMemFlushCache(local_20,param_1[0x14] + (ulong)local_24,local_4);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: %x,%x,%x,%x,\n",_BitStreamReset,"cedarc","JpegEncThumbFrame",0x469,
               (uint)*(byte *)param_1[0x14],(uint)*(byte *)(param_1[0x14] + 1),
               (uint)*(byte *)(param_1[0x14] + 2),(uint)*(byte *)(param_1[0x14] + 3));
      }
    }
    local_50 = (undefined1 *)(param_1[0x14] + (ulong)local_24 + (ulong)local_4);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: thumbnail_length: %d\n",_BitStreamReset,"cedarc","JpegEncThumbFrame",
             0x472,local_4);
    }
    if (*(int *)(param_1 + 0x120) != 0) {
      *local_50 = 0xff;
      local_50[1] = 0xd9;
      local_4 = local_4 + 2;
      SetThumbNailSize(param_1[0xb9],local_4);
    }
    *(uint *)((long)param_1 + 0xac) = local_24 + local_4;
    local_54 = *(int *)((long)param_1 + 0xac) + 0xfffU & 0xfffff000;
    if (*(uint *)((long)param_1 + 0xac) != local_54) {
      memset((void *)(param_1[0x14] + (ulong)*(uint *)((long)param_1 + 0xac)),0,
             (ulong)(local_54 - *(int *)((long)param_1 + 0xac)));
      *(uint *)((long)param_1 + 0xac) = local_54;
    }
    param_1[0xce] = param_1[0x14] + (ulong)local_24;
    *(uint *)(param_1 + 0xcf) = *(int *)((long)param_1 + 0xac) - local_24;
    SetAPP1Size(param_1[0xb9],local_54 - 2);
    UnInitExif(param_1[0xb9]);
    param_1[0xb9] = 0;
    uVar4 = 0;
  }
  return uVar4;
}

