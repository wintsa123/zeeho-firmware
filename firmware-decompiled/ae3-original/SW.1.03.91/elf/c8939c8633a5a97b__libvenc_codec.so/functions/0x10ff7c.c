// 功能：功能未能确认；可见对 memcpy、jpegPrepareThumbInfo 的调用。
// rea decompile_all
// name: JpegSetParameter
// address: 0x10ff7c
// body: available
// range: 0x10ff7c-0x110ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int JpegSetParameter(long param_1,uint param_2,byte *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint local_c;
  byte local_5;
  int local_4;
  
  local_4 = 0;
  if (param_2 == 0x202) {
    *(int *)(param_1 + 0x93c) = *(int *)param_3;
    return 0;
  }
  if ((int)param_2 < 0x203) {
    if (param_2 == 0xf) {
      *(int *)(param_1 + 0x934) = *(int *)param_3;
      return 0;
    }
    if ((int)param_2 < 0x10) {
      if (param_2 == 0) {
        *(int *)(param_1 + 0x94c) = *(int *)param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the set mjpeg bitRate is %d\n\n",_BitStreamReset,"cedarc",
                 "JpegSetParameter",0x632,*(int *)(param_1 + 0x94c));
        }
        if (*(int *)(param_1 + 0x94c) < 1) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x948) = 1;
        return 0;
      }
      if (param_2 == 1) {
        *(int *)(param_1 + 0x970) = *(int *)param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set frameRate: frameRate=%d...\n\n",_BitStreamReset,"cedarc",
                 "JpegSetParameter",0x63f,*(int *)(param_1 + 0x970));
          return 0;
        }
        return 0;
      }
    }
    else {
      if (param_2 == 0x200) {
        *(int *)(param_1 + 200) = *(int *)param_3;
        if (99 < *(int *)(param_1 + 200)) {
          *(undefined4 *)(param_1 + 200) = 99;
          return 0;
        }
        if (*(int *)(param_1 + 200) < 10) {
          *(undefined4 *)(param_1 + 200) = 10;
          return 0;
        }
        return 0;
      }
      if (param_2 == 0x201) {
        memcpy((void *)(param_1 + 0x5d0),param_3,0x330);
        *(undefined4 *)(param_1 + 0x930) = 0;
        if ((*(int *)(param_1 + 0x668) == 0) || (*(int *)(param_1 + 0x66c) == 0)) {
          *(undefined4 *)(param_1 + 0x900) = 0;
          *(undefined4 *)(param_1 + 0x930) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x900) = 1;
        }
        jpegPrepareThumbInfo(param_1);
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x402) {
      *(int *)(param_1 + 0x9a4) = *(int *)param_3;
      if (0x10 < *(uint *)(param_1 + 0x9a4)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthe jpeg set channel num is %d, is bigger than max num %d\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegSetParameter",0x65e
                 ,(ulong)*(uint *)(param_1 + 0x9a4),0x10);
        }
        local_4 = -1;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the set jpeg encoder channel is :%d\n\n",_BitStreamReset,"cedarc",
               "JpegSetParameter",0x661,*(int *)(param_1 + 0x9a4));
        return local_4;
      }
      return local_4;
    }
    if ((int)param_2 < 0x403) {
      if (param_2 == 0x203) {
        if ((*(int *)param_3 == 5) && (*(int *)(param_3 + 4) == 8)) {
          *(undefined4 *)(param_1 + 0x978) = 1;
          return 0;
        }
        if ((*(int *)param_3 == 8) && (*(int *)(param_3 + 4) == 5)) {
          *(undefined4 *)(param_1 + 0x978) = 2;
          return 0;
        }
        *(undefined4 *)(param_1 + 0x978) = 0;
        return 0;
      }
      if (param_2 == 0x207) {
        memcpy((void *)(param_1 + 0x950),param_3,8);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the set mjpeg bitRate_max is %d, bitRate_min is %d,\n\n",
                 _BitStreamReset,"cedarc","JpegSetParameter",0x63a,*(int *)(param_1 + 0x950),
                 *(int *)(param_1 + 0x950));
          return 0;
        }
        return 0;
      }
    }
    else {
      if (param_2 == 0x404) {
        if (*(uint *)(param_1 + 8) < 0x1667) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mthe current encoder version do not support overlay\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegSetParameter",
                   0x66a);
          }
          return -1;
        }
        if (0x40 < *param_3) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mthe set overlay num[%d] is large than MAX_OVERLAY_SIZE[%d]\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegSetParameter",
                   0x673,(ulong)*param_3,0x40);
          }
          return -1;
        }
        uVar2 = *(undefined8 *)(param_1 + 0xdd0);
        uVar3 = *(undefined8 *)(param_1 + 0x68);
        uVar4 = *(undefined8 *)(param_1 + 0x70);
        local_c = 0;
        for (local_5 = 0; local_5 < *param_3; local_5 = local_5 + 1) {
          local_c = local_c + (*(int *)(param_3 + (long)(int)(uint)local_5 * 0x30 + 0x28) + 0xffU &
                              0xffffff00);
        }
        if ((*(uint *)(param_1 + 0xdcc) < local_c) || (*(long *)(param_1 + 0xdb8) == 0)) {
          if (*(long *)(param_1 + 0xdb8) != 0) {
            __EncAdapterMemPfree(uVar2,*(undefined8 *)(param_1 + 0xdb8),uVar3,uVar4);
            *(undefined8 *)(param_1 + 0xdb8) = 0;
          }
          *(uint *)(param_1 + 0xdcc) = local_c + 0x1000;
          uVar5 = __EncAdapterMemPalloc(uVar2,*(undefined4 *)(param_1 + 0xdcc),uVar3,uVar4);
          *(undefined8 *)(param_1 + 0xdb8) = uVar5;
          if (*(long *)(param_1 + 0xdb8) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayBlkVir == NULL\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegSetParameter",
                     0x696);
            }
            return -1;
          }
          __EncAdapterMemFlushCache
                    (uVar2,*(undefined8 *)(param_1 + 0xdb8),*(undefined4 *)(param_1 + 0xdcc));
          uVar5 = __EncAdapterMemGetPhysicAddress(uVar2,*(undefined8 *)(param_1 + 0xdb8));
          *(undefined8 *)(param_1 + 0xdc0) = uVar5;
          *(ulong *)(param_1 + 0xdc0) = *(ulong *)(param_1 + 0xdc0) >> 8;
        }
        if (*(long *)(param_1 + 0xda8) == 0) {
          *(undefined4 *)(param_1 + 0xdc8) = 0x400;
          uVar5 = __EncAdapterMemPalloc(uVar2,*(undefined4 *)(param_1 + 0xdc8),uVar3,uVar4);
          *(undefined8 *)(param_1 + 0xda8) = uVar5;
          if (*(long *)(param_1 + 0xda8) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mjpegCtx->pOverlayHeaderVir == NULL\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegSetParameter",
                     0x6a7);
            }
            return -1;
          }
          __EncAdapterMemFlushCache
                    (uVar2,*(undefined8 *)(param_1 + 0xda8),*(undefined4 *)(param_1 + 0xdc8));
          uVar5 = __EncAdapterMemGetPhysicAddress(uVar2,*(undefined8 *)(param_1 + 0xda8));
          *(undefined8 *)(param_1 + 0xdb0) = uVar5;
          *(ulong *)(param_1 + 0xdb0) = *(ulong *)(param_1 + 0xdb0) >> 8;
        }
        if ((*(long *)(param_1 + 0xdf0) == 0) && (*(int *)(param_1 + 0x44) != 0)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: jpegCtx->input_width_16align = %d\n",_BitStreamReset,"cedarc",
                   "JpegSetParameter",0x6b4,*(int *)(param_1 + 0x44));
          }
          iVar1 = (*(int *)(param_1 + 0x44) + 0xfU >> 4) << 5;
          uVar3 = __EncAdapterMemPalloc(uVar2,iVar1,uVar3,uVar4);
          *(undefined8 *)(param_1 + 0xdf0) = uVar3;
          if (*(long *)(param_1 + 0xdf0) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mjpegCtx->pOverlayHeaderVir == NULL\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegSetParameter",
                     0x6ba);
            }
            return -1;
          }
          __EncAdapterMemFlushCache(uVar2,*(undefined8 *)(param_1 + 0xdf0),iVar1);
          uVar3 = __EncAdapterMemGetPhysicAddress(uVar2,*(undefined8 *)(param_1 + 0xdf0));
          *(undefined8 *)(param_1 + 0xdf8) = uVar3;
          *(ulong *)(param_1 + 0xdf8) = *(ulong *)(param_1 + 0xdf8) >> 8;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: blk_num:%d, argb_type:%d, nOverlayBufSize:%d, pOverlayBlkVir:%p,pOverlayHeaderVir:%p, head_size:%d\n\n"
                 ,_BitStreamReset,"cedarc","JpegSetParameter",0x6cc,(uint)*param_3,
                 *(int *)(param_3 + 4),*(int *)(param_1 + 0xdcc),*(void **)(param_1 + 0xdb8),
                 *(void **)(param_1 + 0xda8),*(int *)(param_1 + 0xdc8));
        }
        *(undefined8 *)(param_1 + 0x570) = *(undefined8 *)(param_1 + 0xdb0);
        *(undefined8 *)(param_1 + 0x578) = *(undefined8 *)(param_1 + 0xdc0);
        *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0xdf8);
        iVar1 = UpdateIspOverlayInfo
                          (param_1 + 0x4d8,param_3,*(undefined8 *)(param_1 + 0xda8),
                           *(undefined8 *)(param_1 + 0xdb8),*(undefined4 *)(param_1 + 0xdcc));
        if (iVar1 < 0) {
          return iVar1;
        }
        __EncAdapterMemFlushCache
                  (uVar2,*(undefined8 *)(param_1 + 0xdb8),*(undefined4 *)(param_1 + 0xdcc));
        __EncAdapterMemFlushCache
                  (uVar2,*(undefined8 *)(param_1 + 0xda8),*(undefined4 *)(param_1 + 0xdc8));
        return iVar1;
      }
      if ((int)param_2 < 0x404) {
        memcpy((void *)(param_1 + 0x994),param_3,0x10);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the set jpeg proc enable is :%d, proc info update freq:%d\n\n",
                 _BitStreamReset,"cedarc","JpegSetParameter",0x653,(uint)*(byte *)(param_1 + 0x994),
                 *(int *)(param_1 + 0x998));
          return 0;
        }
        return 0;
      }
      if (param_2 == 0x504) {
        memcpy((void *)(param_1 + 0x40),param_3,0x40);
        jpegInitSize(param_1);
        *(undefined4 *)(param_1 + 0x900) = 0;
        *(undefined4 *)(param_1 + 0x930) = 0;
        JpegEncFreeThumbBuffer(param_1);
        return 0;
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mjpeg do not support this %d indexType\x1b[0m\n",
           CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegSetParameter",0x6f2,
           (ulong)param_2);
  }
  return -1;
}

