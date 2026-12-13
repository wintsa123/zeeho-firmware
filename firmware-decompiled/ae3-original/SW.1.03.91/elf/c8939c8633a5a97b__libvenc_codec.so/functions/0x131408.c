// 功能：功能未能确认；可见对 BitStreamFreeBufferSize、memcpy 的调用。
// rea decompile_all
// name: H264EncEncodeVer2
// address: 0x131408
// body: available
// range: 0x131408-0x131e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264EncEncodeVer2(long param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  FILE *pFVar12;
  int local_4;
  
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x138c) == 0) {
    *(uint *)(param_1 + 0x138c) = (uint)(*(int *)(param_1 + 0xf20) * *(int *)(param_1 + 0xf20)) >> 1
    ;
  }
  iVar5 = BitStreamFreeBufferSize(*(undefined8 *)(param_1 + 0x1378));
  if (iVar5 < *(int *)(param_1 + 0x138c)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      uVar6 = CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL);
      uVar7 = BitStreamFreeBufferSize(*(undefined8 *)(param_1 + 0x1378));
      iVar1 = *(int *)(*(long *)(param_1 + 0x1378) + 0x50);
      iVar5 = iVar1 + 0x3ff;
      if (-1 < iVar1) {
        iVar5 = iVar1;
      }
      printf("%s: %s <%s:%u>: \x1b[40;31mBitStreamFreeBufferSize %d is too small, total[%d]KB\x1b[0m\n"
             ,uVar6,"cedarc","H264EncEncodeVer2",0x13e4,uVar7 & 0xffffffff,
             (ulong)(uint)(iVar5 >> 10));
    }
    uVar6 = 2;
  }
  else {
    if (*(int *)(param_1 + 0x3e0) == 0) {
      if (*(int *)(param_1 + 0xf78) < 1) {
        if (*(uint *)(param_1 + 0xf24) < 0x870) {
          if (*(uint *)(param_1 + 0xf24) < 0x438) {
            if (*(uint *)(param_1 + 0xf24) < 0x2d0) {
              if (*(uint *)(param_1 + 0xf24) < 0x1e0) {
                *(undefined4 *)(param_1 + 0xf78) = 0x100000;
              }
              else {
                *(undefined4 *)(param_1 + 0xf78) = 0x200000;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0xf78) = 0x400000;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0xf78) = 0x600000;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xf78) = 0xa00000;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: the set bit_rate is 0, use the encoder default bitRate:%d\n\n",
                 ___gmon_start__,"cedarc","H264EncEncodeVer2",0x13f7,*(int *)(param_1 + 0xf78));
        }
      }
      if ((*(int *)(param_1 + 0x5fc) == 0) &&
         (*(undefined4 *)(param_1 + 0x5fc) = 0x33, _GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: the set qpMax is 0, please check, use default 51\n\n",
               ___gmon_start__,"cedarc","H264EncEncodeVer2",0x13fc);
      }
    }
    memcpy((void *)(param_1 + 0x16a0),param_2,0x170);
    CdcVeReset(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10));
    CdcVeEnableVe(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10));
    if ((*(char *)(param_1 + 0x1260) != '\0') && (*(long *)(param_1 + 0x1250) == 0)) {
      uVar8 = *(undefined8 *)(param_1 + 0x1660);
      uVar3 = (*(int *)(param_1 + 0xf28) + 0x1fU & 0xffffffe0) *
              (*(int *)(param_1 + 0xf2c) + 0x7fU & 0xffffff80) >> 1;
      uVar9 = __EncAdapterMemPalloc
                        (uVar8,uVar3,*(undefined8 *)(param_1 + 0xf08),
                         *(undefined8 *)(param_1 + 0xf10));
      *(undefined8 *)(param_1 + 0x1250) = uVar9;
      if (*(long *)(param_1 + 0x1250) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mEncAdapterMemPalloc encPicAddrCVirGray fail\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncEncodeVer2",
                 0x1415);
        }
        return 0xffffffff;
      }
      memset(*(void **)(param_1 + 0x1250),0x80,(ulong)uVar3);
      __EncAdapterMemFlushCache(uVar8,*(undefined8 *)(param_1 + 0x1250),uVar3);
      uVar8 = __EncAdapterMemGetPhysicAddress(uVar8,*(undefined8 *)(param_1 + 0x1250));
      *(undefined8 *)(param_1 + 0x1258) = uVar8;
    }
    if ((*(int *)(param_1 + 0x1698) != 0) && (*(long *)(param_1 + 0x15c0) == 0)) {
      uVar8 = *(undefined8 *)(param_1 + 0x1660);
      uVar9 = *(undefined8 *)(param_1 + 0xf08);
      uVar10 = *(undefined8 *)(param_1 + 0xf10);
      for (local_4 = 0; local_4 < *(int *)(param_1 + 0x15b8); local_4 = local_4 + 1) {
        uVar11 = __EncAdapterMemPalloc(uVar8,*(undefined4 *)(param_1 + 0x15e0),uVar9,uVar10);
        *(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 8) = uVar11;
        if (*(long *)(param_1 + ((long)local_4 + 0x2b8) * 8) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31malloc 3d filter buffer error\n\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncEncodeVer2",
                   0x142f);
          }
          return 0xffffffff;
        }
        memset(*(void **)(param_1 + ((long)local_4 + 0x2b8) * 8),0xff,
               (ulong)*(uint *)(param_1 + 0x15e0));
        __EncAdapterMemFlushCache
                  (uVar8,*(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 8),
                   *(undefined4 *)(param_1 + 0x15e0));
        uVar11 = __EncAdapterMemGetPhysicAddress
                           (uVar8,*(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 8));
        *(undefined8 *)(param_1 + ((long)local_4 + 0x2ba) * 8) = uVar11;
        *(ulong *)(param_1 + ((long)local_4 + 0x2ba) * 8) =
             *(ulong *)(param_1 + ((long)local_4 + 0x2ba) * 8) >> 8;
      }
    }
    if (*(int *)(param_1 + 0x1848) != 0) {
      iVar5 = 0;
      if (*(int *)(param_1 + 0xf7c) != 0) {
        iVar5 = 1000000000 / *(int *)(param_1 + 0xf7c);
      }
      *(long *)(param_1 + 0x1840) = (long)iVar5;
      iVar5 = insert_null_frame_ver2(param_1);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x1824) != 0) {
      iVar5 = 0;
      if (*(int *)(param_1 + 0xf7c) != 0) {
        iVar5 = 1000000000 / *(int *)(param_1 + 0xf7c);
      }
      *(long *)(param_1 + 0x1840) = (long)iVar5;
      iVar5 = insert_p_skip_ver2(param_1);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x3e0) == 0) {
      *(undefined8 *)(param_1 + 0x400) = *(undefined8 *)((long)param_2 + 8);
      *(undefined8 *)(param_1 + 0xce8) = *(undefined8 *)((long)param_2 + 8);
      *(undefined8 *)(param_1 + 0xcf0) = *(undefined8 *)((long)param_2 + 8);
      *(undefined8 *)(param_1 + 0xcf8) = *(undefined8 *)((long)param_2 + 8);
    }
    if (*(char *)(param_1 + 0xec0) != '\0') {
      if ((*(long *)((long)param_2 + 8) <
           (long)((ulong)(uint)(*(int *)(param_1 + 0xec4) * 1000) + *(long *)(param_1 + 0xce8))) ||
         ((long)((ulong)(uint)(*(int *)(param_1 + 0xec8) * 1000) + *(long *)(param_1 + 0xce8)) <
          *(long *)((long)param_2 + 8))) {
        *(undefined1 *)(param_1 + 0xed8) = 0;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: save_bsfile_flag:%d\n",_BitStreamReset,"cedarc",
                 "H264EncEncodeVer2",0x1468,(uint)*(byte *)(param_1 + 0xec0));
        }
        if (*(long *)(param_1 + 0xed0) == 0) {
          pFVar12 = fopen((char *)(param_1 + 0xdc0),"wb");
          *(FILE **)(param_1 + 0xed0) = pFVar12;
          if (*(long *)(param_1 + 0xed0) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mopen bs_file fail\n\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncEncodeVer2",
                     0x146e);
            }
            return 0xffffffff;
          }
          fwrite(*(void **)(param_1 + 0x160),1,(ulong)*(uint *)(param_1 + 0x168),
                 *(FILE **)(param_1 + 0xed0));
        }
        if ((*(char *)(param_1 + 0xed8) == '\0') && (*(int *)(param_1 + 0x3c0) == 0x12)) {
          *(undefined1 *)(param_1 + 0xed8) = 1;
        }
      }
    }
    if (*(int *)(param_1 + 0xcdc) != 0) {
      *(undefined4 *)(param_1 + 0xcdc) = 0;
      *(undefined4 *)(param_1 + 0x3dc) = 0;
      *(undefined4 *)(param_1 + 0x3c0) = 0x12;
    }
    if (*(int *)(param_1 + 0x3c0) == 0x12) {
      iVar5 = *(int *)(param_1 + 1000);
      if (*(int *)(param_1 + 1000) < *(int *)(param_1 + 0x3e0)) {
        iVar5 = *(int *)(param_1 + 0x3e0);
      }
      *(int *)(param_1 + 1000) = iVar5;
      *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0x3e0);
    }
    if (*(int *)(param_1 + 0x3c0) == 0x12) {
      *(undefined1 *)(param_1 + 0x3bc) = 2;
    }
    else {
      *(char *)(param_1 + 0x3bc) = (char)*(undefined4 *)(param_1 + 0x3c0);
    }
    if (*(char *)(param_1 + 0x1a18) != '\0') {
      init_smart_func(param_1,uVar6);
    }
    _H264GetPoc(param_1,(char)*(undefined4 *)(param_1 + 0xf84));
    h264GetQP(param_1);
    if (*(int *)(param_1 + 0xf84) == 0) {
      iVar5 = h264EncFrame(param_1,param_1 + 0x16a0);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe encoder do not support the picEncmode:%d\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264EncEncodeVer2",0x14a6,
             (ulong)*(uint *)(param_1 + 0xf84));
    }
    if (*(char *)(param_1 + 0x1b1c) != '\0') {
      uVar3 = *(int *)(param_1 + 0x3e0) + 1;
      uVar2 = *(uint *)(param_1 + 0x1b20);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar3 / uVar2;
      }
      if (uVar3 == uVar4 * uVar2) {
        h264UpdatProcInfo(param_1);
      }
    }
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    h264UpdateParam(param_1);
    CdcVeDisableVe(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10));
    uVar6 = 0;
  }
  return uVar6;
}

