// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: H264EncField
// address: 0x11d1c8
// body: available
// range: 0x11d1c8-0x11dd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264EncField(uint *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int local_68;
  int local_64;
  undefined8 local_60;
  uint local_58;
  undefined8 local_38;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_19;
  long local_18;
  uint *local_10;
  uint local_8;
  int local_4;
  
  local_18 = *(long *)(param_1 + 4);
  local_19 = (undefined1)param_1[0xef];
  param_1[0xf6] = 1;
  for (local_8 = 0; (int)local_8 < (int)param_1[0x475]; local_8 = local_8 + 1) {
    if (param_1[(long)(int)local_8 + 0x499] == 0) {
      param_1[0x49f] = local_8;
      break;
    }
  }
  if ((*param_1 != 0x1639) && (*param_1 != 0x1650)) {
    for (local_8 = 0; (int)local_8 < (int)param_1[0x4a4]; local_8 = local_8 + 1) {
      if (param_1[(long)(int)local_8 + 0x4ba] == 0) {
        param_1[0x4c0] = local_8;
        break;
      }
    }
  }
  local_4 = 0;
  local_10 = param_1;
  while( true ) {
    if (1 < local_4) {
      local_10[(ulong)local_10[0x49e] + 0x499] = 0;
      local_10[0x49e] = local_10[0x49f];
      local_10[0x4a0] = 1;
      local_10[(ulong)local_10[0x49e] + 0x499] = 1;
      if ((*local_10 != 0x1639) && (*local_10 != 0x1650)) {
        local_10[(ulong)local_10[0x4bf] + 0x4ba] = 0;
        local_10[0x4bf] = local_10[0x4c0];
        local_10[0x4c1] = 1;
        local_10[(ulong)local_10[0x4bf] + 0x4ba] = 1;
      }
      return 0;
    }
    local_20 = BitStreamWriteOffset(*(undefined8 *)(local_10 + 0x4de));
    local_24 = BitStreamFreeBufferSize(*(undefined8 *)(local_10 + 0x4de));
    local_28 = 0;
    iVar1 = H264SetIspInfo(local_10,param_2);
    if (iVar1 < 0) break;
    if ((*local_10 == 0x1651) || (*local_10 < 0x1634)) {
      SetIspRegister_old_version(*(undefined8 *)(local_10 + 0x10),local_10 + 0x12);
    }
    else {
      SetIspRegister(*(undefined8 *)(local_10 + 0x10),local_10 + 0x12);
    }
    *(undefined4 *)(local_18 + 0x14) = 0xf;
    local_2c = *(uint *)(local_18 + 0x1c);
    *(uint *)(local_18 + 0x1c) = local_2c | 7;
    if (local_10[0x18a] != 0) {
      init_classify_engine(local_10,local_18);
    }
    if (local_10[0x5a2] != 0) {
      init_temporalfilter(local_10,local_18);
    }
    if (local_10[0x330] != 0) {
      init_dynamicMe(local_10,local_18);
    }
    *(int *)(local_18 + 0x88) = local_20 << 3;
    *(int *)(local_18 + 0x80) = (int)*(undefined8 *)(local_10 + 0x4d4);
    *(int *)(local_18 + 0x84) = (int)*(undefined8 *)(local_10 + 0x4d6);
    *(int *)(local_18 + 0x8c) = (local_20 + local_24) * 8;
    if (local_10[0xf6] == 1) {
      *(int *)(local_18 + 0xa0) =
           (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49e] + 0x240) * 2);
      *(int *)(local_18 + 0xa4) =
           (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49e] + 0x244) * 2 + 2);
      *(int *)(local_18 + 0xb0) =
           (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49f] + 0x240) * 2);
      *(int *)(local_18 + 0xb4) =
           (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49f] + 0x244) * 2 + 2);
      if ((*local_10 != 0x1639) && (*local_10 != 0x1650)) {
        *(int *)(local_18 + 0xb8) =
             (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x4bf] + 600) * 2);
        *(int *)(local_18 + 0xbc) =
             (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x4c0] + 600) * 2);
      }
    }
    else {
      if (local_10[0x4a0] == 0) {
        *(int *)(local_18 + 0xa0) =
             (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49f] + 0x240) * 2);
        *(int *)(local_18 + 0xa4) =
             (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49f] + 0x244) * 2 + 2);
        if ((*local_10 != 0x1639) && (*local_10 != 0x1650)) {
          *(int *)(local_18 + 0xb8) =
               (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x4c0] + 600) * 2);
        }
      }
      else {
        *(uint *)(local_18 + 0xa0) =
             (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49e] + 0x240) * 2) + local_10[0x4c6]
        ;
        *(uint *)(local_18 + 0xa4) =
             (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49e] + 0x244) * 2 + 2) +
             local_10[0x4c7];
        if ((*local_10 != 0x1639) && (*local_10 != 0x1650)) {
          *(uint *)(local_18 + 0xb8) =
               (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x4bf] + 600) * 2) + local_10[0x4c8]
          ;
        }
      }
      *(uint *)(local_18 + 0xb0) =
           (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49f] + 0x240) * 2) + local_10[0x4c6];
      *(uint *)(local_18 + 0xb4) =
           (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x49f] + 0x244) * 2 + 2) +
           local_10[0x4c7];
      if ((*local_10 != 0x1639) && (*local_10 != 0x1650)) {
        *(uint *)(local_18 + 0xbc) =
             (int)*(undefined8 *)(local_10 + ((ulong)local_10[0x4c0] + 600) * 2) + local_10[0x4c8];
      }
    }
    _StartSlice(local_10,(char)local_10[0xf6],local_18);
    iVar1 = CdcVeWaitInterrupt(*(undefined8 *)(local_10 + 0x3c2),*(undefined8 *)(local_10 + 0x3c4));
    if (iVar1 != 0) {
      local_38 = CdcVeGetGroupRegAddr
                           (*(undefined8 *)(local_10 + 0x3c2),*(undefined8 *)(local_10 + 0x3c4),0);
      EncAdapterPrintTopVEReg(local_38);
      EncAdapterPrintEncReg(local_38);
      EncAdapterPrintIspReg(local_38);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mh264 encoder wait interrupt overtime\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncField",0x7d6);
      }
      return 0xffffffff;
    }
    local_30 = *(undefined4 *)(local_18 + 0x1c);
    *(undefined4 *)(local_18 + 0x1c) = local_30;
    local_64 = (*(uint *)(local_18 + 0x90) >> 3) - local_20;
    local_68 = local_20;
    if (local_10[0xf0] == 0x12) {
      local_58 = *(uint *)(param_2 + 0x10) | 1;
    }
    else {
      local_58 = *(uint *)(param_2 + 0x10);
    }
    local_60 = *(undefined8 *)(param_2 + 8);
    if ((local_24 < local_64) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh264 encoder size is error\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncField",0x7f0);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: stream_info.nStreamLength: %d\n\n",_BitStreamReset,"cedarc",
             "H264EncField",0x7f3,local_64);
    }
    local_28 = BitStreamAddOneBitstream(*(undefined8 *)(local_10 + 0x4de),&local_68);
    if (local_28 != 0) {
      return 0xffffffff;
    }
    *(undefined8 *)(local_10 + 0x606) = local_60;
    local_10[0x5a1] = 0;
    if (local_10[0xf6] == 1) {
      local_10[0x46c] = *(uint *)(local_18 + 0x50);
      local_10[0x46d] = *(uint *)(local_18 + 0x54);
      local_10[0x46e] = *(uint *)(local_18 + 0x58);
      local_10[0x19b] = local_64 << 3;
      local_10[0xf0] = 0;
      *(undefined1 *)(local_10 + 0xef) = 0;
    }
    else {
      local_10[0x46c] = local_10[0x46c] + *(int *)(local_18 + 0x50);
      local_10[0x46d] = local_10[0x46d] + *(int *)(local_18 + 0x54);
      local_10[0x46e] = local_10[0x46e] + *(int *)(local_18 + 0x58);
      local_10[0x19b] = local_10[0x19b] + local_64 * 8;
      *(undefined1 *)(local_10 + 0xef) = local_19;
    }
    local_10[0xf6] = 2;
    local_10[0x470] = *(uint *)(local_18 + 0x5c);
    if (((local_10[0x614] != 0) && (local_10[0xf0] != 0x12)) &&
       ((*(byte *)((long)local_10 + 0xfa6) & 1) == 0)) {
      uVar2 = local_10[0x613];
      iVar1 = 0;
      if (uVar2 != 0) {
        iVar1 = (int)local_10[0xf7] / (int)uVar2;
      }
      if (local_10[0xf7] == iVar1 * uVar2) {
        uVar2 = H264EncMotionDetect(local_10);
        local_10[0x620] = uVar2;
      }
    }
    if (local_10[0x5a2] != 0) {
      staticst_histogram(local_10);
    }
    local_4 = local_4 + 1;
  }
  return 0xffffffff;
}

