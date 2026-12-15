// 功能：功能未能确认；可见对 CdcVeReset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: H264EncEncode
// address: 0x11ff08
// body: available
// range: 0x11ff08-0x1209a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264EncEncode(uint *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  param_1[0x59f] = 0;
  param_1[0x5a0] = 0;
  if (param_1[0x4e3] == 0) {
    param_1[0x4e3] = param_1[0x3c8] * param_1[0x3c8] >> 1;
  }
  CdcVeReset(*(undefined8 *)(param_1 + 0x3c2),*(undefined8 *)(param_1 + 0x3c4));
  if ((char)param_1[0x3d8] == '\0') {
    iVar2 = BitStreamFreeBufferSize(*(undefined8 *)(param_1 + 0x4de));
    if (iVar2 < (int)param_1[0x4e3]) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar5 = CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL);
        uVar4 = BitStreamFreeBufferSize(*(undefined8 *)(param_1 + 0x4de));
        iVar1 = *(int *)(*(long *)(param_1 + 0x4de) + 0x50);
        iVar2 = iVar1 + 0x3ff;
        if (-1 < iVar1) {
          iVar2 = iVar1;
        }
        printf("%s: %s <%s:%u>: \x1b[40;31mBitStreamFreeBufferSize %d is too small, total[%d]KB\x1b[0m\n"
               ,uVar5,"cedarc","H264EncEncode",0xbbc,uVar4 & 0xffffffff,(ulong)(uint)(iVar2 >> 10));
      }
      return 2;
    }
    CdcVeEnableVe(*(undefined8 *)(param_1 + 0x3c2),*(undefined8 *)(param_1 + 0x3c4));
  }
  if ((param_1[0x3d6] != 0) && (iVar2 = init_thumb_wb_info(param_1), iVar2 < 0)) {
    return 0xffffffff;
  }
  memcpy(param_1 + 0x5a8,param_2,0x170);
  if ((char)param_1[0x3d8] == '\0') {
    if ((param_1[0x63c] != 0) && ((*param_1 == 0x1623 || (*param_1 == 0x1651)))) {
      if ((param_1[0xf8] & 1) == 0) {
        *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0x3f | 0x80;
      }
      else {
        *(byte *)(param_1 + 0x3e9) = (byte)param_1[0x3e9] & 0x3f;
      }
    }
    if (param_1[0x612] != 0) {
      iVar2 = 0;
      if (param_1[0x3df] != 0) {
        iVar2 = 1000000000 / (int)param_1[0x3df];
      }
      *(long *)(param_1 + 0x610) = (long)iVar2;
      iVar2 = insert_null_frame(param_1);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    if (param_1[0x609] != 0) {
      param_1[0x59e] = 0;
      iVar2 = 0;
      if (param_1[0x3df] != 0) {
        iVar2 = 1000000000 / (int)param_1[0x3df];
      }
      *(long *)(param_1 + 0x610) = (long)iVar2;
      iVar2 = insert_p_skip(param_1);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    if ((param_1[0x612] == 0) && (param_1[0x609] == 0)) {
      h264_update_frameRate(param_1,*(undefined8 *)((long)param_2 + 8));
    }
    if (param_1[0x337] != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ForceKeyFrame\n",_BitStreamReset,"cedarc","H264EncEncode",0xc21);
      }
      param_1[0x337] = 0;
      param_1[0xf7] = 0;
      param_1[0xf0] = 0x12;
    }
    if (param_1[0xf0] == 0x12) {
      uVar3 = param_1[0xfa];
      if ((int)param_1[0xfa] < (int)param_1[0xf8]) {
        uVar3 = param_1[0xf8];
      }
      param_1[0xfa] = uVar3;
      param_1[0xf9] = param_1[0xf8];
    }
    if ((((param_1[0x59e] != 0) && (param_1[0xf8] != 0)) && (param_1[0xf0] == 0x12)) &&
       (param_1[0x3e1] == 0)) {
      param_1[0x59f] = 1;
    }
    if (0x1666 < *param_1) {
      if (param_1[0x59f] == 1) {
        *(byte *)((long)param_1 + 0xf9d) = *(byte *)((long)param_1 + 0xf9d) | 2;
      }
      else {
        *(byte *)((long)param_1 + 0xf9d) = *(byte *)((long)param_1 + 0xf9d) & 0xfd;
      }
    }
    if ((param_1[0x59e] != 0) && (param_1[0x59f] == 1)) {
      *(undefined1 *)(param_1 + 0xef) = 0;
      if ((int)param_1[0x183] < 0x1f) {
        param_1[0x183] = 1;
      }
      else {
        param_1[0x183] = param_1[0x183] - 6;
      }
      H264EncFrame(param_1,param_1 + 0x5a8);
      param_1[0x59f] = 0;
      if (0x1666 < *param_1) {
        *(byte *)((long)param_1 + 0xf9d) = *(byte *)((long)param_1 + 0xf9d) & 0xfd;
      }
      param_1[0x5a0] = 1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: use i filter frame\n",_BitStreamReset,"cedarc","H264EncEncode",0xc58
              );
      }
    }
    if (param_1[0xf0] == 0x12) {
      *(undefined1 *)(param_1 + 0xef) = 2;
      param_1[0x4a0] = 0;
      param_1[0x4c1] = 0;
    }
    else {
      *(char *)(param_1 + 0xef) = (char)param_1[0xf0];
    }
    _H264GetPoc(param_1,(char)param_1[0x3e1]);
    if (param_1[0x334] == 0) {
      if (param_1[0x184] == 0) {
        init_rc_param(param_1);
        uVar3 = _RCInitPic(param_1 + 0x19c);
        param_1[0x183] = uVar3;
      }
      else {
        if ((char)param_1[0xef] == '\x02') {
          param_1[0x183] = param_1[0x185];
        }
        else {
          param_1[0x183] = param_1[0x186];
        }
        switch_T_SVC_QP(param_1);
      }
    }
    else {
      uVar3 = param_1[0x183] + 1;
      if (0x33 < (int)uVar3) {
        uVar3 = 0x33;
      }
      param_1[0x183] = uVar3;
      param_1[0x334] = 0;
    }
    if (param_1[0x3e1] == 0) {
      iVar2 = H264EncFrame(param_1,param_1 + 0x5a8);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar2 = H264EncField(param_1,param_1 + 0x5a8);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    if (param_1[0x334] == 0) {
      if (param_1[0x184] == 0) {
        param_1[0x319] = param_1[0x46c];
        param_1[0x318] = param_1[0x19b];
        _RCupdatePic(param_1 + 0x19c);
      }
      if (param_1[0x623] == 0) {
        param_1[0xf4] = param_1[0xf4] + 1;
      }
      else if ((param_1[0xf7] & 1) == 0) {
        param_1[0xf4] = param_1[0xf4] + 1;
      }
      else if (0 < (int)param_1[0x60e]) {
        param_1[0xf4] = param_1[0xf4] + 1;
      }
      param_1[0xf4] = param_1[0xf4] & (1 << (ulong)((byte)param_1[0xe8] & 0x1f)) - 1U;
      param_1[0xf7] = param_1[0xf7] + 1;
      if ((param_1[0x3dc] == 0) || ((int)param_1[0xf7] < (int)param_1[0x3dc])) {
        param_1[0xf0] = 0;
      }
      else {
        param_1[0xf7] = 0;
        if (param_1[0x59e] == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = param_1[0x60e];
        }
        param_1[0x60e] = uVar3;
        param_1[0xf0] = 0x12;
        param_1[0x4e1] = param_1[0x4e1] + 1;
      }
      param_1[0xf8] = param_1[0xf8] + 1;
    }
    param_1[0x17d] = 0;
    CdcVeDisableVe(*(undefined8 *)(param_1 + 0x3c2),*(undefined8 *)(param_1 + 0x3c4));
    uVar5 = 0;
  }
  else {
    **(uint **)(param_1 + 2) = **(uint **)(param_1 + 2) | 0x40;
    iVar2 = H264SetIspInfo(param_1,param_2);
    if (iVar2 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      if ((*param_1 == 0x1651) || (*param_1 < 0x1634)) {
        SetIspRegister_old_version(*(undefined8 *)(param_1 + 0x10),param_1 + 0x12);
      }
      else {
        SetIspRegister(*(undefined8 *)(param_1 + 0x10),param_1 + 0x12);
      }
      *(uint *)(**(long **)(param_1 + 0x10) + 0x10) =
           *(uint *)(**(long **)(param_1 + 0x10) + 0x10) | 1;
      *(undefined4 *)(**(long **)(param_1 + 0x10) + 0xc) = 1;
      iVar2 = CdcVeWaitInterrupt(*(undefined8 *)(param_1 + 0x3c2),*(undefined8 *)(param_1 + 0x3c4));
      if (iVar2 == 0) {
        if ((*(uint *)(**(long **)(param_1 + 0x10) + 0x10) & 1) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mget thumb wb isp interrupt status is 0, please check\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncEncode",0xbf4)
            ;
          }
          uVar5 = 0xffffffff;
        }
        else {
          *(uint *)(**(long **)(param_1 + 0x10) + 0x10) =
               *(uint *)(**(long **)(param_1 + 0x10) + 0x10) | 1;
          CdcVeDisableVe(*(undefined8 *)(param_1 + 0x3c2),*(undefined8 *)(param_1 + 0x3c4));
          uVar5 = 0;
        }
      }
      else {
        EncAdapterPrintTopVEReg(*(undefined8 *)(param_1 + 2));
        EncAdapterPrintEncReg(*(undefined8 *)(param_1 + 2));
        EncAdapterPrintIspReg(*(undefined8 *)(param_1 + 2));
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mh264 encoder wait interrupt overtime\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncEncode",0xbec);
        }
        uVar5 = 0xffffffff;
      }
    }
  }
  return uVar5;
}

