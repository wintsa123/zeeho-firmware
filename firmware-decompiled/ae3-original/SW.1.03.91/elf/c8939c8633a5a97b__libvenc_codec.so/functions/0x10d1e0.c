// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: JpegEncMainFrame
// address: 0x10d1e0
// body: available
// range: 0x10d1e0-0x10e333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 JpegEncMainFrame(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  int local_98;
  uint local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_68 [2];
  undefined4 local_60;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined4 *local_30;
  uint local_24;
  undefined8 local_20;
  uint local_18;
  int local_14;
  long local_10;
  uint local_8;
  int local_4;
  
  local_10 = param_1[4];
  local_14 = BitStreamWriteOffset(param_1[2]);
  local_18 = BitStreamFreeBufferSize(param_1[2]);
  local_20 = param_1[0x1ba];
  if (*(int *)(param_1 + 0x128) == 0) {
    *(uint *)(param_1 + 0x128) = (uint)(*(int *)((long)param_1 + 0x4c) * *(int *)(param_1 + 10)) / 3
    ;
  }
  iVar4 = BitStreamFreeBufferSize(param_1[2]);
  if (iVar4 < *(int *)(param_1 + 0x128)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      uVar6 = CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL);
      uVar5 = BitStreamFreeBufferSize(param_1[2]);
      iVar2 = *(int *)(param_1[2] + 0x50);
      iVar4 = iVar2 + 0x3ff;
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      printf("%s: %s <%s:%u>: \x1b[40;31mBitStreamFreeBufferSize %d is too small, total[%d]KB\x1b[0m\n"
             ,uVar6,"cedarc","JpegEncMainFrame",0x1da,uVar5 & 0xffffffff,(ulong)(uint)(iVar4 >> 10))
      ;
    }
    uVar6 = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((long)param_1 + 0x4c);
    *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)(param_1 + 10);
    *(undefined4 *)(param_1 + 0x9e) = *(undefined4 *)(param_1 + 0x120);
    jpeg_set_quant_tbl(param_1,*(undefined4 *)(param_1 + 0x19));
    if (*(char *)(param_2 + 0x160) == '\0') {
      *(undefined4 *)(param_1 + 0x9f) = *(undefined4 *)(param_1 + 0xb);
    }
    else {
      *(undefined4 *)(param_1 + 0x9f) = *(undefined4 *)(param_2 + 0x164);
    }
    *(undefined4 *)((long)param_1 + 0x4ec) = *(undefined4 *)(param_1 + 0x11);
    if (*(int *)((long)param_1 + 0x97c) == 1) {
      *(undefined4 *)((long)param_1 + 0x4e4) = *(undefined4 *)((long)param_1 + 0x98c);
      *(undefined4 *)(param_1 + 0x9d) = *(undefined4 *)(param_1 + 0x132);
    }
    else {
      *(undefined4 *)((long)param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x12);
      *(undefined4 *)(param_1 + 0x9d) = *(undefined4 *)((long)param_1 + 0x94);
    }
    if (*(int *)(param_2 + 0x38) == 0) {
      if (*(int *)((long)param_1 + 0x97c) == 1) {
        *(undefined4 *)((long)param_1 + 0x4dc) = *(undefined4 *)((long)param_1 + 0x984);
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x131);
      }
      else {
        *(undefined4 *)((long)param_1 + 0x4dc) = *(undefined4 *)(param_1 + 0x11);
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)((long)param_1 + 0x8c);
      }
      param_1[0xa0] = *(ulong *)(param_2 + 0x18) & 0xffffffff;
      param_1[0xa1] = *(ulong *)(param_2 + 0x20) & 0xffffffff;
      param_1[0xa2] =
           (*(ulong *)(param_2 + 0x20) & 0xffffffff) +
           (ulong)((*(int *)((long)param_1 + 0x44) + 0xfU & 0xfffffff0) *
                   (*(int *)(param_1 + 9) + 0xfU & 0xfffffff0) >> 2);
    }
    else {
      if (((((*(int *)((long)param_1 + 0x44) < *(int *)(param_2 + 0x44)) ||
            (*(int *)(param_1 + 9) < *(int *)(param_2 + 0x48))) || (*(int *)(param_2 + 0x44) < 0x20)
           ) || ((*(int *)(param_2 + 0x48) < 0x20 ||
                 (*(int *)((long)param_1 + 0x44) < *(int *)(param_2 + 0x3c))))) ||
         (*(int *)(param_1 + 9) < *(int *)(param_2 + 0x40))) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: [%s,%d],the crop parameter error!\n",_close,"cedarc",
                 "JpegEncMainFrame",0x202,"JpegEncMainFrame",0x202);
        }
        return 0xffffffff;
      }
      if (*(int *)((long)param_1 + 0x97c) == 1) {
        *(uint *)(param_1 + 0xa5) = *(uint *)(param_2 + 0x3c) & 0xf;
        *(uint *)((long)param_1 + 0x52c) = *(uint *)(param_2 + 0x40) & 7;
        *(uint *)(param_1 + 0x122) = *(uint *)(param_2 + 0x3c) & 0xfffffff0;
        *(uint *)((long)param_1 + 0x914) = *(uint *)(param_2 + 0x40) & 0xfffffff8;
        *(uint *)(param_1 + 0x123) = *(int *)(param_2 + 0x44) + 7U & 0xfffffff8;
        if (*(int *)(param_1 + 0x130) == 0) {
          *(uint *)((long)param_1 + 0x91c) = *(uint *)(param_2 + 0x48) & 0xfffffff8;
        }
        else {
          *(uint *)((long)param_1 + 0x91c) = *(int *)(param_2 + 0x48) + 7U & 0xfffffff8;
        }
        *(int *)((long)param_1 + 0x4dc) = *(int *)(param_1 + 0x123) >> 3;
        *(int *)(param_1 + 0x9c) = *(int *)((long)param_1 + 0x91c) >> 3;
      }
      else {
        *(uint *)(param_1 + 0xa5) = *(uint *)(param_2 + 0x3c) & 0xf;
        *(uint *)((long)param_1 + 0x52c) = *(uint *)(param_2 + 0x40) & 0xf;
        *(uint *)(param_1 + 0x122) = *(uint *)(param_2 + 0x3c) & 0xfffffff0;
        *(uint *)((long)param_1 + 0x914) = *(uint *)(param_2 + 0x40) & 0xfffffff0;
        *(uint *)(param_1 + 0x123) = *(int *)(param_2 + 0x44) + 0xfU & 0xfffffff0;
        if (*(int *)(param_1 + 0x121) == 0) {
          *(uint *)((long)param_1 + 0x91c) = *(uint *)(param_2 + 0x48) & 0xfffffff0;
        }
        else {
          *(uint *)((long)param_1 + 0x91c) = *(int *)(param_2 + 0x48) + 0xfU & 0xfffffff0;
        }
        *(int *)((long)param_1 + 0x4dc) = *(int *)(param_1 + 0x123) >> 4;
        *(int *)(param_1 + 0x9c) = *(int *)((long)param_1 + 0x91c) >> 4;
      }
      param_1[0xa0] =
           (*(ulong *)(param_2 + 0x18) & 0xffffffff) +
           (ulong)(uint)(*(int *)((long)param_1 + 0x914) * *(int *)((long)param_1 + 0x44)) +
           (long)*(int *)(param_1 + 0x122);
      if ((*(int *)(param_1 + 0x9f) == 2) || (*(int *)(param_1 + 0x9f) == 3)) {
        param_1[0xa1] =
             (*(ulong *)(param_2 + 0x20) & 0xffffffff) +
             (ulong)((uint)((*(int *)((long)param_1 + 0x914) / 2) * *(int *)((long)param_1 + 0x44))
                    >> 1) + (long)(*(int *)(param_1 + 0x122) / 2);
        param_1[0xa2] =
             (*(ulong *)(param_2 + 0x20) & 0xffffffff) +
             (ulong)((uint)(*(int *)((long)param_1 + 0x44) * *(int *)(param_1 + 9)) >> 2) +
             (ulong)((uint)((*(int *)((long)param_1 + 0x914) / 2) * *(int *)((long)param_1 + 0x44))
                    >> 1) + (long)(*(int *)(param_1 + 0x122) / 2);
      }
      else if ((*(int *)(param_1 + 0x9f) == 0) || (*(int *)(param_1 + 0x9f) == 1)) {
        param_1[0xa1] =
             (*(ulong *)(param_2 + 0x20) & 0xffffffff) +
             (ulong)((uint)(*(int *)((long)param_1 + 0x914) * *(int *)((long)param_1 + 0x44)) >> 1)
             + (long)*(int *)(param_1 + 0x122);
        param_1[0xa2] =
             (*(ulong *)(param_2 + 0x20) & 0xffffffff) +
             (ulong)((uint)(*(int *)((long)param_1 + 0x44) * *(int *)(param_1 + 9)) >> 2) +
             (ulong)((uint)(*(int *)((long)param_1 + 0x914) * *(int *)((long)param_1 + 0x44)) >> 1)
             + (long)*(int *)(param_1 + 0x122);
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: this colorFormat can\'t allocate the correct phyAddress of chroma\n"
               ,___gmon_start__,"cedarc","JpegEncMainFrame",600);
      }
    }
    *(undefined4 *)(local_10 + 0x18) = 0x10000;
    *(int *)(param_1 + 0x9b) = *(int *)((long)param_1 + 0x67c) / 0x5a;
    *(undefined4 *)((long)param_1 + 0x53c) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)((long)param_1 + 0x564) = *(undefined4 *)(param_1 + 0x124);
    *(undefined4 *)(param_1 + 0xa6) = *(undefined4 *)((long)param_1 + 0x974);
    *(undefined4 *)((long)param_1 + 0x534) = *(undefined4 *)(param_1 + 0x12f);
    if ((*(int *)(param_1 + 1) == 0x1651) || (*(uint *)(param_1 + 1) < 0x1634)) {
      SetIspRegister_old_version(*param_1,param_1 + 0x9b);
    }
    else {
      SetIspRegister(*param_1,param_1 + 0x9b);
    }
    *(undefined4 *)(local_10 + 0x14) = 0xf;
    local_24 = *(uint *)(local_10 + 0x1c);
    *(uint *)(local_10 + 0x1c) = local_24 | 7;
    *(int *)(local_10 + 0x88) = local_14 << 3;
    *(undefined4 *)(local_10 + 0x80) = *(undefined4 *)(param_1 + 5);
    *(undefined4 *)(local_10 + 0x84) = *(undefined4 *)((long)param_1 + 0x2c);
    local_8 = (local_14 + local_18) * 8;
    if ((0xfff0000 < local_8) && (*(uint *)(param_1 + 1) < 0x21110)) {
      local_8 = 0xfff0000;
    }
    *(uint *)(local_10 + 0x8c) = local_8;
    local_60 = 0x80000000;
    local_30 = &local_60;
    *(undefined4 *)(local_10 + 4) = 0x80000000;
    emit_marker(param_1,0xd8);
    if ((*(int *)(param_1 + 0x120) == 0) && (*(int *)(param_1 + 0x126) == 0)) {
      emit_JFIF_info(param_1);
    }
    emit_dqt(param_1,0);
    emit_dqt(param_1,1);
    emit_sof(param_1);
    for (local_4 = 0; local_4 < 0x1b0; local_4 = local_4 + 1) {
      emit_byte(param_1,huf_tbl_wr[local_4]);
    }
    emit_sos(param_1);
    uVar3 = 0;
    if (*(ushort *)((long)param_1 + 0xcc) != 0) {
      uVar3 = 0x400 / *(ushort *)((long)param_1 + 0xcc);
    }
    *(uint *)((long)param_1 + 0x4cc) = uVar3;
    uVar3 = 0;
    if (*(ushort *)((long)param_1 + 0x1cc) != 0) {
      uVar3 = 0x400 / *(ushort *)((long)param_1 + 0x1cc);
    }
    *(uint *)(param_1 + 0x9a) = uVar3;
    uVar3 = 0;
    if (*(ushort *)((long)param_1 + 0x1cc) != 0) {
      uVar3 = 0x400 / *(ushort *)((long)param_1 + 0x1cc);
    }
    *(uint *)((long)param_1 + 0x4d4) = uVar3;
    uVar1 = (ushort)*(undefined4 *)(param_1 + 0x9a) & 0x7ff;
    local_60._3_1_ = (byte)(local_60 >> 0x18) & 0xf8 | (byte)(uVar1 >> 8);
    local_60._2_1_ = (undefined1)uVar1;
    local_60 = CONCAT22(CONCAT11(local_60._3_1_,local_60._2_1_),
                        (ushort)local_60 & 0xf800 |
                        (ushort)*(undefined4 *)((long)param_1 + 0x4cc) & 0x7ff) | 0xc0000000;
    local_30 = &local_60;
    *(uint *)(local_10 + 4) = local_60;
    if (0x1662 < *(uint *)(param_1 + 1)) {
      if (*(char *)(param_1 + 0x1bd) == '\0') {
        local_68[0] = 0xc0000000;
      }
      else if (*(int *)(param_1 + 0x19) < 0x50) {
        if (*(int *)(param_1 + 0x19) < 0x46) {
          local_68[0] = 0x518;
        }
        else {
          local_68[0] = 0x50c;
        }
      }
      else {
        local_68[0] = 0xc0000000;
      }
      local_30 = local_68;
      *(undefined4 *)(local_10 + 8) = local_68[0];
    }
    *(undefined4 *)(local_10 + 0xe0) = 0;
    local_38 = (long)param_1 + 0x2cc;
    for (local_4 = 0; local_4 < 0x80; local_4 = local_4 + 1) {
      *(undefined4 *)(local_10 + 0xe4) = *(undefined4 *)(local_38 + (long)local_4 * 4);
    }
    if (*(int *)(param_1 + 0x1c0) == 1) {
      local_40 = CdcVeGetGroupRegAddr(param_1[0xd],param_1[0xe],0);
      EncAdapterPrintTopVEReg(local_40);
      EncAdapterPrintEncReg(local_40);
      EncAdapterPrintIspReg(local_40);
    }
    *(undefined4 *)(local_10 + 0x18) = 0x10008;
    iVar4 = CdcVeWaitInterrupt(param_1[0xd],param_1[0xe]);
    if (iVar4 == 0) {
      local_94 = (*(uint *)(local_10 + 0x90) >> 3) - local_14;
      local_4c = *(uint *)(local_10 + 0x1c);
      if ((local_4c & 2) == 0) {
        if (((local_4c & 4) != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mencoder mblevel encode overflow\n\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegEncMainFrame",0x323)
          ;
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is [%d] large than valid size[%d]\n\x1b[0m\n"
               ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegEncMainFrame",799,
               (ulong)local_94,(ulong)local_18);
      }
      *(uint *)(local_10 + 0x1c) = local_4c;
      local_98 = local_14;
      local_88 = 1;
      local_90 = *(undefined8 *)(param_2 + 8);
      if ((int)(local_94 + local_14) < *(int *)(param_1 + 6)) {
        __EncAdapterMemFlushCache(local_20,param_1[7] + (long)local_14,local_94);
        local_58 = local_94 + local_98;
        if (*(int *)(param_1 + 6) < local_58 + 2) {
          *(undefined1 *)(param_1[7] + (ulong)(*(int *)(param_1 + 6) - 1)) = 0xff;
          *(undefined1 *)param_1[7] = 0xd9;
          __EncAdapterMemFlushCache(local_20,param_1[7] + ((ulong)*(uint *)(param_1 + 6) - 1),1);
          __EncAdapterMemFlushCache(local_20,param_1[7],1);
        }
        else {
          *(undefined1 *)(param_1[7] + (long)local_58) = 0xff;
          *(undefined1 *)(param_1[7] + (long)local_58 + 1) = 0xd9;
          __EncAdapterMemFlushCache(local_20,param_1[7] + (long)local_58,2);
        }
      }
      else {
        local_50 = *(int *)(param_1 + 6) - local_14;
        local_54 = local_94 - local_50;
        __EncAdapterMemFlushCache(local_20,param_1[7] + (long)local_14,local_50);
        if (0 < local_54) {
          __EncAdapterMemFlushCache(local_20,param_1[7],local_54);
        }
        *(undefined1 *)(param_1[7] + (long)local_54) = 0xff;
        *(undefined1 *)(param_1[7] + (long)local_54 + 1) = 0xd9;
        __EncAdapterMemFlushCache(local_20,param_1[7] + (long)local_54,2);
      }
      local_94 = local_94 + 2;
      *(uint *)((long)param_1 + 0x96c) = local_94 * 8;
      BitStreamAddOneBitstream(param_1[2],&local_98);
      uVar6 = 0;
    }
    else {
      local_48 = CdcVeGetGroupRegAddr(param_1[0xd],param_1[0xe],0);
      EncAdapterPrintTopVEReg(local_48);
      EncAdapterPrintEncReg(local_48);
      EncAdapterPrintIspReg(local_48);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mjpeg encoder wait interrupt overtime\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegEncMainFrame",0x313);
      }
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}

