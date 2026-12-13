// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: h264EncFrame
// address: 0x12f4f0
// body: available
// range: 0x12f4f0-0x13024f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h264EncFrame(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined8 uVar8;
  int local_b8;
  uint local_b4;
  long local_b0;
  uint local_a8;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint local_88;
  uint local_84;
  void *local_80;
  uint local_74;
  uint local_70;
  uint local_6c;
  void *local_68;
  void *local_60;
  long local_58;
  long local_50;
  long local_48;
  uint local_3c;
  double local_38;
  double local_30;
  undefined8 local_28;
  uint local_20;
  int local_1c;
  long local_18;
  long local_10;
  int local_4;
  
  local_18 = *(long *)(param_1 + 0x10);
  local_10 = param_1;
  local_1c = BitStreamWriteOffset(*(undefined8 *)(param_1 + 0x1378));
  local_20 = BitStreamFreeBufferSize(*(undefined8 *)(local_10 + 0x1378));
  local_4 = 0;
  local_28 = *(undefined8 *)(local_10 + 0x1660);
  *(undefined4 *)(local_10 + 0xcd8) = 0;
  do {
    if (*(int *)(local_10 + 0xcd8) != 0) {
      iVar5 = *(int *)(local_10 + 0x60c) + *(int *)(local_10 + 0xcd4);
      if (0x33 < iVar5) {
        iVar5 = 0x33;
      }
      *(int *)(local_10 + 0x60c) = iVar5;
      if (*(int *)(local_10 + 0x3c0) == 0x12) {
        *(int *)(local_10 + 0xbe8) = (int)((double)*(int *)(local_10 + 0x5ec) * 0.8);
      }
      else {
        local_30 = (double)*(int *)(local_10 + 0xcd4) + 3.0;
        local_38 = 1.0 - local_30 * 0.1;
        if (local_38 <= *(double *)(local_10 + 0x1860)) {
          local_38 = *(double *)(local_10 + 0x1860);
        }
        iVar5 = *(int *)(local_10 + 0xbe8);
        if (*(int *)(local_10 + 0x5ec) < *(int *)(local_10 + 0xbe8)) {
          iVar5 = *(int *)(local_10 + 0x5ec);
        }
        *(int *)(local_10 + 0xbe8) = iVar5;
        *(int *)(local_10 + 0xbe8) = (int)((double)*(int *)(local_10 + 0xbe8) * local_38);
      }
    }
    *(undefined4 *)(local_10 + 0x3d8) = 0;
    iVar5 = set_isp_info(local_10,param_2);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    SetIspRegister(*(undefined8 *)(local_10 + 0x40),local_10 + 0x48);
    h264_config_registers(local_10,local_1c,local_20);
    _StartSlice(local_10,(char)*(undefined4 *)(local_10 + 0x3d8),local_18);
    iVar5 = CdcVeWaitInterrupt(*(undefined8 *)(local_10 + 0xf08),*(undefined8 *)(local_10 + 0xf10));
    if (iVar5 != 0) {
      EncAdapterPrintTopVEReg(*(undefined8 *)(local_10 + 8));
      EncAdapterPrintEncReg(*(undefined8 *)(local_10 + 8));
      EncAdapterPrintIspReg(*(undefined8 *)(local_10 + 8));
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mh264 encoder wait interrupt overtime\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264EncFrame",0x1150);
      }
      return 0xffffffff;
    }
    local_b4 = (*(uint *)(local_18 + 0x90) >> 3) - local_1c;
    local_b8 = local_1c;
    local_3c = *(uint *)(local_18 + 0x1c);
    if ((local_3c & 2) == 0) {
      if (((local_3c & 4) != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mencoder mblevel encode overflow\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264EncFrame",0x1165);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is [%d] large than valid size[%d]\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264EncFrame",0x1161,
             (ulong)local_b4,(ulong)local_20);
    }
    *(uint *)(local_18 + 0x1c) = local_3c;
    if (*(int *)(local_10 + 0x3c0) == 0x12) {
      local_a8 = *(uint *)(param_2 + 0x10) | 1;
    }
    else {
      local_a8 = *(uint *)(param_2 + 0x10);
    }
    if (((*(int *)(local_10 + 0x1824) == 0) && (*(int *)(local_10 + 0x1848) == 0)) ||
       (*(int *)(local_10 + 0x3e0) == 0)) {
      local_b0 = *(long *)(param_2 + 8);
    }
    else {
      local_b0 = *(long *)(local_10 + 0x1818) + *(long *)(local_10 + 0x1840);
    }
    *(uint *)(local_10 + ((long)*(int *)(local_10 + 0x5e8) + 0x100) * 4 + 8) = local_b4 << 3;
    *(uint *)(local_10 + 0xd00) = *(int *)(local_10 + 0xd00) + local_b4 * 8;
    *(uint *)(local_10 + 0xd04) = *(int *)(local_10 + 0xd04) + local_b4 * 8;
    local_48 = *(long *)(param_2 + 8) - *(long *)(local_10 + 0xce8);
    local_50 = *(long *)(param_2 + 8) - *(long *)(local_10 + 0xcf0);
    local_58 = *(long *)(param_2 + 8) - *(long *)(local_10 + 0xcf8);
    if ((long)(ulong)(uint)(*(int *)(local_10 + 0x1b24) * 1000) <= local_50) {
      lVar2 = 0;
      if (local_48 / 1000000 != 0) {
        lVar2 = (long)(ulong)*(uint *)(local_10 + 0xd00) / (local_48 / 1000000);
      }
      lVar1 = lVar2 + 0x3ff;
      if (-1 < lVar2) {
        lVar1 = lVar2;
      }
      *(int *)(local_10 + 0xd0c) = (int)(lVar1 >> 10);
      uVar4 = (ulong)*(uint *)(local_10 + 0x1b24) / 1000;
      uVar3 = 0;
      if (uVar4 != 0) {
        uVar3 = *(uint *)(local_10 + 0xd04) / (uint)uVar4;
      }
      *(uint *)(local_10 + 0xd08) = uVar3 >> 10;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the average bitRate:%dKbits, real bitRate:%dKbits\n\n",
               _BitStreamReset,"cedarc","h264EncFrame",0x1191,*(int *)(local_10 + 0xd0c),
               *(int *)(local_10 + 0xd08));
      }
      *(undefined4 *)(local_10 + 0xd04) = 0;
      *(undefined8 *)(local_10 + 0xcf0) = *(undefined8 *)(param_2 + 8);
    }
    if ((long)(ulong)(uint)(*(int *)(local_10 + 0x1b28) * 1000) <= local_58) {
      uVar6 = 0;
      if (local_48 / 1000000 != 0) {
        uVar6 = (undefined4)((long)(*(int *)(local_10 + 0x3e0) + 1) / (local_48 / 1000000));
      }
      *(undefined4 *)(local_10 + 0xd20) = uVar6;
      uVar4 = (ulong)*(uint *)(local_10 + 0x1b28) / 1000;
      uVar3 = 0;
      if (uVar4 != 0) {
        uVar3 = ((*(int *)(local_10 + 0x3e0) - *(int *)(local_10 + 0xd18)) + 1U) / (uint)uVar4;
      }
      *(uint *)(local_10 + 0xd1c) = uVar3;
      *(int *)(local_10 + 0xd18) = *(int *)(local_10 + 0x3e0) + 1;
      *(undefined8 *)(local_10 + 0xcf8) = *(undefined8 *)(param_2 + 8);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: avr_frame_rate:%dfps, real_frame_rate:%dfps\n\n",_BitStreamReset,
               "cedarc","h264EncFrame",0x11a4,*(int *)(local_10 + 0xd20),*(int *)(local_10 + 0xd1c))
        ;
      }
    }
    *(int *)(local_10 + 0x1380) = *(int *)(local_10 + 0x1380) + *(int *)(local_10 + 0x60c);
    local_9c = (int)((double)*(int *)(local_10 + 0x1380) / (double)(*(int *)(local_10 + 0x3e0) + 1)
                    + 0.5);
    local_a0 = *(undefined4 *)(local_10 + 0x60c);
    local_98 = *(undefined4 *)(local_10 + 0x1384);
    local_94 = *(undefined4 *)(local_10 + 0x3dc);
    local_90 = *(undefined4 *)(local_10 + 0x3e0);
    *(undefined1 *)(local_10 + 0x1ac0) = 0;
    *(byte *)(local_10 + 0xffb) = *(byte *)(local_10 + 0xffb) & 0xfd;
    *(uint *)(local_10 + 0x66c) = local_b4 << 3;
    if ((*(char *)(local_10 + 0x1a79) != '\0') && (*(int *)(local_10 + 0x60c) < 3)) {
      h264UpdateFillingCbr(local_10,&local_b8,local_20,local_1c);
    }
    if ((*(int *)(local_10 + 0xcc4) == 1) && (*(int *)(local_10 + 0x3e0) != 0)) {
      local_4 = h264_discard_frame(local_10,&local_b8);
    }
    else if (*(int *)(local_10 + 0xcc4) == 2) {
      local_4 = h264_rencode_frame(local_10,&local_b8);
    }
    else {
      local_4 = BitStreamAddOneBitstream(*(undefined8 *)(local_10 + 0x1378),&local_b8);
    }
    if (local_4 == 1) goto LAB_001301f4;
  } while (local_4 == 2);
  if (local_4 == -1) {
    uVar8 = 0xffffffff;
  }
  else {
    if (*(char *)(local_10 + 0xed8) != '\0') {
      if (*(int *)(local_10 + 0x1348) < (int)(local_b8 + local_b4)) {
        local_60 = (void *)(*(long *)(local_10 + 0x1368) + (long)local_b8);
        local_68 = *(void **)(local_10 + 0x1368);
        local_6c = *(int *)(local_10 + 0x1348) - local_b8;
        local_70 = local_b4 - local_6c;
        __EncAdapterMemFlushCache(local_28,local_60,local_6c);
        __EncAdapterMemFlushCache(local_28,local_68,local_70);
        sVar7 = fwrite(local_60,1,(ulong)local_6c,*(FILE **)(local_10 + 0xed0));
        local_74 = (uint)sVar7;
        if ((local_74 != local_6c) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mwrite save_file data0 error, write_size[%d], real_size[%d]\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264EncFrame",0x11e7,
                 sVar7 & 0xffffffff,(ulong)local_6c);
        }
        sVar7 = fwrite(local_68,1,(ulong)local_70,*(FILE **)(local_10 + 0xed0));
        local_74 = (uint)sVar7;
        if ((local_74 != local_70) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mwrite save_file data1 error, write_size[%d], real_size[%d]\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264EncFrame",0x11ec,
                 sVar7 & 0xffffffff,(ulong)local_70);
        }
      }
      else {
        local_80 = (void *)(*(long *)(local_10 + 0x1368) + (long)local_b8);
        local_84 = local_b4;
        __EncAdapterMemFlushCache(local_28,local_80,local_b4);
        sVar7 = fwrite(local_80,1,(ulong)local_84,*(FILE **)(local_10 + 0xed0));
        local_88 = (uint)sVar7;
        if ((local_88 != local_84) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mwrite save_file data0 error, write_size[%d], real_size[%d]\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264EncFrame",0x11f8,
                 sVar7 & 0xffffffff,(ulong)local_84);
        }
      }
    }
    if ((*(char *)(local_10 + 0x1ad0) != '\0') && (*(long *)(local_10 + 0x1af8) != 0)) {
      h264UpdateMbInfo(local_10);
    }
    *(long *)(local_10 + 0x1818) = local_b0;
    *(undefined4 *)(local_10 + 0x1684) = 0;
    *(undefined4 *)(local_10 + 0x11b0) = *(undefined4 *)(local_18 + 0x50);
    *(undefined4 *)(local_10 + 0x11b4) = *(undefined4 *)(local_18 + 0x54);
    *(undefined4 *)(local_10 + 0x11b8) = *(undefined4 *)(local_18 + 0x58);
    if (*(int *)(local_10 + 0x3c0) == 0x12) {
      *(uint *)(local_10 + 0xca0) = local_b4 << 3;
      *(undefined4 *)(local_10 + 0xca4) = *(undefined4 *)(local_10 + 0x60c);
    }
    if (((*(int *)(local_10 + 0x1850) != 0) && (*(int *)(local_10 + 0x3c0) != 0x12)) &&
       ((*(byte *)(local_10 + 0xfa6) & 1) == 0)) {
      uVar6 = h264EncMotionDetectVBR(local_10);
      *(undefined4 *)(local_10 + 0x1880) = uVar6;
      if (*(int *)(local_10 + 0x1880) == 0) {
        *(int *)(local_10 + 0x1884) = *(int *)(local_10 + 0x1884) + 1;
      }
      else {
        *(undefined4 *)(local_10 + 0x1884) = 0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: frame[%d], mdFlag = %d, num = %d\n",_BitStreamReset,"cedarc",
               "h264EncFrame",0x121b,*(int *)(local_10 + 0x3e0),*(int *)(local_10 + 0x1880),
               *(int *)(local_10 + 0x1884));
      }
      *(uint *)(local_10 + 0x1888) =
           (uint)(*(int *)(local_10 + 0x185c) < *(int *)(local_10 + 0x1884));
    }
LAB_001301f4:
    *(int *)(local_10 + 0x5e8) = *(int *)(local_10 + 0x5e8) + 1;
    if (*(int *)(local_10 + 0xf7c) / 1000 <= *(int *)(local_10 + 0x5e8)) {
      *(undefined4 *)(local_10 + 0x5e8) = 0;
    }
    uVar8 = 0;
  }
  return uVar8;
}

