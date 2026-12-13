// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: H264EncFrame
// address: 0x11f1e8
// body: available
// range: 0x11f1e8-0x11fefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264EncFrame(uint *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int local_78;
  uint local_74;
  long local_70;
  uint local_68;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined8 local_48;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  long local_20;
  uint *local_18;
  uint local_c;
  int local_8;
  int local_4;
  
  local_20 = *(long *)(param_1 + 4);
  local_18 = param_1;
  local_24 = BitStreamWriteOffset(*(undefined8 *)(param_1 + 0x4de));
  local_28 = BitStreamFreeBufferSize(*(undefined8 *)(local_18 + 0x4de));
  local_2c = 0;
  local_30 = 0;
  local_4 = 0;
  local_8 = 1;
  while( true ) {
    if (local_4 != 0) {
      uVar2 = local_18[0x183] + local_8;
      if (0x33 < (int)uVar2) {
        uVar2 = 0x33;
      }
      local_18[0x183] = uVar2;
    }
    local_18[0xf6] = 0;
    iVar1 = H264SetIspInfo(local_18,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    if ((*local_18 == 0x1651) || (*local_18 < 0x1634)) {
      SetIspRegister_old_version(*(undefined8 *)(local_18 + 0x10),local_18 + 0x12);
    }
    else {
      SetIspRegister(*(undefined8 *)(local_18 + 0x10),local_18 + 0x12);
    }
    *(undefined4 *)(local_20 + 0x14) = 0xf;
    local_2c = *(uint *)(local_20 + 0x1c);
    *(uint *)(local_20 + 0x1c) = local_2c | 7;
    if (local_18[0x7ce] == 1) {
      flm_flag(local_18);
    }
    if (local_18[0x18a] != 0) {
      init_classify_engine(local_18,local_20);
    }
    if (local_18[0x5a2] != 0) {
      init_temporalfilter(local_18,local_20);
    }
    if (local_18[0x330] != 0) {
      init_dynamicMe(local_18,local_20);
    }
    h264_set_roi(local_18);
    *(int *)(local_20 + 0x88) = local_24 << 3;
    *(int *)(local_20 + 0x80) = (int)*(undefined8 *)(local_18 + 0x4d4);
    *(int *)(local_20 + 0x84) = (int)*(undefined8 *)(local_18 + 0x4d6);
    local_c = (local_24 + local_28) * 8;
    if (0xfff0000 < local_c) {
      local_c = 0xfff0000;
    }
    *(uint *)(local_20 + 0x8c) = local_c;
    *(int *)(local_20 + 0xa0) =
         (int)*(undefined8 *)(local_18 + ((ulong)local_18[0x49e] + 0x240) * 2);
    *(int *)(local_20 + 0xa4) =
         (int)*(undefined8 *)(local_18 + ((ulong)local_18[0x49e] + 0x244) * 2 + 2);
    *(int *)(local_20 + 0xb0) =
         (int)*(undefined8 *)(local_18 + ((ulong)local_18[0x49f] + 0x240) * 2);
    *(int *)(local_20 + 0xb4) =
         (int)*(undefined8 *)(local_18 + ((ulong)local_18[0x49f] + 0x244) * 2 + 2);
    if ((*local_18 != 0x1639) && (*local_18 != 0x1650)) {
      *(int *)(local_20 + 0xb8) =
           (int)*(undefined8 *)(local_18 + ((ulong)local_18[0x4bf] + 600) * 2);
      *(int *)(local_20 + 0xbc) =
           (int)*(undefined8 *)(local_18 + ((ulong)local_18[0x4c0] + 600) * 2);
    }
    if (local_18[0x624] != 0) {
      _InitPrefixNAL(local_18,local_20);
    }
    _StartSlice(local_18,(char)local_18[0xf6],local_20);
    iVar1 = CdcVeWaitInterrupt(*(undefined8 *)(local_18 + 0x3c2),*(undefined8 *)(local_18 + 0x3c4));
    if (iVar1 != 0) {
      local_48 = CdcVeGetGroupRegAddr
                           (*(undefined8 *)(local_18 + 0x3c2),*(undefined8 *)(local_18 + 0x3c4),0);
      EncAdapterPrintTopVEReg(local_48);
      EncAdapterPrintEncReg(local_48);
      EncAdapterPrintIspReg(local_48);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mh264 encoder wait interrupt overtime\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncFrame",0xa9c);
      }
      return 0xffffffff;
    }
    local_74 = (*(uint *)(local_20 + 0x90) >> 3) - local_24;
    local_78 = local_24;
    local_34 = *(uint *)(local_20 + 0x1c);
    if ((local_34 & 2) == 0) {
      if (((local_34 & 4) != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mencoder mblevel encode overflow\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncFrame",0xab9);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is [%d] large than valid size[%d]\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncFrame",0xab5,
             (ulong)local_74,(ulong)local_28);
    }
    *(uint *)(local_20 + 0x1c) = local_34;
    if (local_18[0xf0] == 0x12) {
      local_68 = *(uint *)(param_2 + 0x10) | 1;
    }
    else {
      local_68 = *(uint *)(param_2 + 0x10);
    }
    if (((local_18[0x609] == 0) && (local_18[0x612] == 0)) || (local_18[0xf8] == 0)) {
      local_70 = *(long *)(param_2 + 8);
    }
    else {
      local_70 = *(long *)(local_18 + 0x606) + *(long *)(local_18 + 0x610);
    }
    if (((int)local_28 < (int)local_74) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is error[%d][%d]\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncFrame",0xacf,
             (ulong)local_74,(ulong)local_28);
    }
    local_18[0x19b] = local_74 << 3;
    if ((*(char *)((long)local_18 + 0x1a79) != '\0') && ((int)local_18[0x183] < 3)) {
      h264_update_filling_cbr(local_18,&local_78,local_28,local_24);
    }
    if (local_18[0x59f] != 0) goto LAB_0011fd90;
    local_18[0x4e0] = local_18[0x4e0] + local_18[0x183];
    local_5c = (int)((double)(int)local_18[0x4e0] / (double)(int)(local_18[0xf8] + 1) + 0.5);
    local_60 = local_18[0x183];
    local_58 = local_18[0x4e1];
    local_54 = local_18[0xf7];
    local_50 = local_18[0xf8];
    uVar2 = local_18[0x331];
    if (uVar2 == 1) break;
    if (uVar2 == 0) {
      iVar1 = BitStreamAddOneBitstream(*(undefined8 *)(local_18 + 0x4de),&local_78);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      local_30 = 0;
      goto LAB_0011fd90;
    }
    if (uVar2 != 2) {
      local_30 = BitStreamAddOneBitstream(*(undefined8 *)(local_18 + 0x4de),&local_78);
      if (local_30 != 0) {
        return 0xffffffff;
      }
      goto LAB_0011fd90;
    }
    if (local_4 != 0) {
      local_4 = 0;
      BitStreamAddOneBitstream(*(undefined8 *)(local_18 + 0x4de),&local_78);
      goto LAB_0011fd90;
    }
    if (local_18[0xf0] == 0x12) {
      if ((int)local_74 < (int)(local_18[0x332] >> 3)) {
        BitStreamAddOneBitstream(*(undefined8 *)(local_18 + 0x4de),&local_78);
        goto LAB_0011fd90;
      }
      local_38 = local_18[0x332] >> 3;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  stream_info.nStreamLength, %d, %d\n",_close,"cedarc","H264EncFrame"
               ,0xb1d,local_74,local_18[0x332] >> 3);
      }
      local_4 = 1;
      iVar1 = 0;
      if (local_38 != 0) {
        iVar1 = (int)local_74 / (int)local_38;
      }
      if (iVar1 == 2) {
        local_8 = 2;
      }
      else if (iVar1 == 3) {
        local_8 = 2;
      }
      else if (iVar1 == 1) {
        local_8 = 1;
      }
      else {
        local_8 = 3;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: I, stream_info.nStreamLength(bits): %d, nRencodelevel: %d\n",_close,
               "cedarc","H264EncFrame",0xb38,local_74 << 3,local_8);
      }
    }
    else {
      if ((int)local_74 < (int)(local_18[0x333] >> 3)) {
        BitStreamAddOneBitstream(*(undefined8 *)(local_18 + 0x4de),&local_78);
LAB_0011fd90:
        *(long *)(local_18 + 0x606) = local_70;
        local_18[0x5a1] = 0;
        local_18[0x46c] = *(uint *)(local_20 + 0x50);
        local_18[0x46d] = *(uint *)(local_20 + 0x54);
        local_18[0x46e] = *(uint *)(local_20 + 0x58);
        local_18[0x470] = *(uint *)(local_20 + 0x5c);
        local_18[0x189] = *(uint *)(local_20 + 0x40);
        if (local_18[0x59f] == 1) {
          *(undefined8 *)(param_2 + 0x18) =
               *(undefined8 *)(local_18 + ((ulong)local_18[0x49f] + 0x240) * 2);
          *(undefined8 *)(param_2 + 0x20) =
               *(undefined8 *)(local_18 + ((ulong)local_18[0x49f] + 0x244) * 2 + 2);
        }
        if (((local_18[0x614] != 0) && (local_18[0xf0] != 0x12)) &&
           ((*(byte *)((long)local_18 + 0xfa6) & 1) == 0)) {
          uVar2 = local_18[0x613];
          iVar1 = 0;
          if (uVar2 != 0) {
            iVar1 = (int)local_18[0xf7] / (int)uVar2;
          }
          if (local_18[0xf7] == iVar1 * uVar2) {
            uVar2 = H264EncMotionDetect(local_18);
            local_18[0x620] = uVar2;
          }
        }
        if (local_18[0x5a2] != 0) {
          staticst_histogram(local_18);
        }
        return 0;
      }
      local_3c = local_18[0x333] >> 3;
      local_4 = 1;
      iVar1 = 0;
      if (local_3c != 0) {
        iVar1 = (int)local_74 / (int)local_3c;
      }
      if (iVar1 == 2) {
        local_8 = 2;
      }
      else if (iVar1 == 3) {
        local_8 = 2;
      }
      else if (iVar1 == 1) {
        local_8 = 1;
      }
      else {
        local_8 = 3;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: p, stream_info.nStreamLength(bits): %d, nRencodelevel: %d\n",_close,
               "cedarc","H264EncFrame",0xb5f,local_74 << 3,local_8);
      }
    }
  }
  if (local_18[0xf0] == 0x12) {
    if ((int)(local_18[0x332] >> 3) <= (int)local_74) {
      local_18[0x334] = 1;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: I, stream_info.nStreamLength(bits): %d\n",_close,"cedarc",
               "H264EncFrame",0xaef,local_74 << 3);
        return 0;
      }
      return 0;
    }
    local_30 = BitStreamAddOneBitstream(*(undefined8 *)(local_18 + 0x4de),&local_78);
    if (local_30 != 0) {
      return 0xffffffff;
    }
  }
  else {
    if ((int)(local_18[0x333] >> 3) <= (int)local_74) {
      local_18[0x334] = 1;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: p, stream_info.nStreamLength(bits):%d, nMaxPFrameBits:%d\n\n",_close
               ,"cedarc","H264EncFrame",0xb00,local_74 << 3,local_18[0x333]);
        return 0;
      }
      return 0;
    }
    local_30 = BitStreamAddOneBitstream(*(undefined8 *)(local_18 + 0x4de),&local_78);
    if (local_30 != 0) {
      return 0xffffffff;
    }
  }
  goto LAB_0011fd90;
}

