// 功能：功能未能确认；可见对 DecoderDecodeOneNalu、usleep 的调用。
// rea decompile_all
// name: e843419@0005_00000045_5a4c
// address: 0x10ae00
// body: available
// range: 0x10ae00-0x10ae07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 e843419_0005_00000045_5a4c(long param_1)

{
  HevcDecodeFrameResult HVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long unaff_x29;
  
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  do {
    printf("%s: %s <%s:%u>:     buf: %d, size: %d, nalu type: %d \n",uVar4,"cedarc",
           "HevcDecDecodeOneFrame",0xb53,(ulong)*(uint *)(unaff_x29 + 0x4c),
           (ulong)*(uint *)(unaff_x29 + 0x38),(ulong)*(uint *)(unaff_x29 + 0x3c));
    do {
      if ((*(int *)(unaff_x29 + 0x38) < 0xa00001) && (*(uint *)(unaff_x29 + 0x3c) < 0x40)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ***** eCurNaluType = %d\n",_cdc_malloc,"cedarc",
                 "HevcDecDecodeOneFrame",0xb5d,(ulong)*(uint *)(unaff_x29 + 0x3c));
        }
        HVar1 = DecoderDecodeOneNalu(*(HevcContex **)(unaff_x29 + 0x18),*(s32 *)(unaff_x29 + 0x4c));
        *(HevcDecodeFrameResult *)(unaff_x29 + 0x48) = HVar1;
        if ((((*(int *)(unaff_x29 + 0x48) == 0x21) || (*(int *)(unaff_x29 + 0x48) == 0x20)) ||
            (*(int *)(unaff_x29 + 0x48) == 0x22)) ||
           ((*(int *)(unaff_x29 + 0x48) == 0x23 || (*(int *)(unaff_x29 + 0x48) == 0x24)))) {
          return *(undefined4 *)(unaff_x29 + 0x48);
        }
        if (*(int *)(unaff_x29 + 0x48) == 0x1f) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: h265 decode nalu error, continue decode next nalu! nalu type: %d, size: %d\n"
                   ,_GetBufferSize,"cedarc","HevcDecDecodeOneFrame",0xb6b,
                   (ulong)*(uint *)(unaff_x29 + 0x3c),(ulong)*(uint *)(unaff_x29 + 0x38));
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: *******pHevcDec->pCurrFrame = %p,i = %d\n",_GetBufferSize,
                   "cedarc","HevcDecDecodeOneFrame",0xb6c,
                   *(undefined8 *)(*(long *)(unaff_x29 + 0x18) + 0x2620),
                   (ulong)*(uint *)(unaff_x29 + 0x4c));
          }
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mh265 decode nalu error. nalu type: %d, size: %d, index: %d\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecDecodeOneFrame",0xb59,
                 (ulong)*(uint *)(unaff_x29 + 0x3c),(ulong)*(uint *)(unaff_x29 + 0x38),
                 (ulong)*(uint *)(unaff_x29 + 0x4c));
        }
        usleep(1000);
      }
      while( true ) {
        *(int *)(unaff_x29 + 0x4c) = *(int *)(unaff_x29 + 0x4c) + 1;
        if (*(int *)(unaff_x29 + 0x40) <= *(int *)(unaff_x29 + 0x4c)) {
          if ((*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) != 0) &&
             (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x2f70) <
              *(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x349c))) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>:  ctuNum not rignt: %d, %d\n",_GetBufferSize,"cedarc",
                     "HevcDecDecodeOneFrame",0xb72,
                     (ulong)*(uint *)(*(long *)(unaff_x29 + 0x18) + 0x2f70),
                     (ulong)*(uint *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x349c));
            }
            *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x3048) = 1;
          }
          if ((*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) != 0) &&
             (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x3048) == 1)) {
            *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) + 0x20) = 1;
          }
          if (*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) == 0) goto LAB_00109428;
          *(undefined4 *)(unaff_x29 + 0x34) = 0xffffffff;
          *(undefined4 *)(unaff_x29 + 0x30) = 0;
          *(undefined4 *)(unaff_x29 + 0x4c) = 0;
          goto LAB_00109354;
        }
        if ((*(int *)(unaff_x29 + 0x14) == 0) &&
           (*(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x28) + 0x2084) == 0)) {
          *(undefined4 *)(unaff_x29 + 0x44) = 0;
        }
        else {
          *(undefined4 *)(unaff_x29 + 0x44) = 1;
        }
        if (*(int *)(*(long *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x28) + 0x20a8) + 0x78) == 1)
        {
          *(undefined4 *)(unaff_x29 + 0x3c) =
               *(undefined4 *)
                (**(long **)(unaff_x29 + 0x28) + (long)*(int *)(unaff_x29 + 0x4c) * 0x18);
          *(undefined4 *)(unaff_x29 + 0x38) =
               *(undefined4 *)
                (**(long **)(unaff_x29 + 0x28) + (long)*(int *)(unaff_x29 + 0x4c) * 0x18 + 0x10);
        }
        else {
          *(undefined4 *)(unaff_x29 + 0x3c) =
               *(undefined4 *)
                (*(long *)(*(long *)(unaff_x29 + 0x18) + 0x28) +
                 ((long)*(int *)(unaff_x29 + 0x4c) + 0x294) * 4 + 8);
          *(undefined4 *)(unaff_x29 + 0x38) =
               *(undefined4 *)
                (*(long *)(*(long *)(unaff_x29 + 0x18) + 0x28) +
                ((long)*(int *)(unaff_x29 + 0x4c) + 0x678) * 4);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: *** eCurNaluType = %d, i = %d, num = %d\n",_cdc_malloc,"cedarc",
                 "HevcDecDecodeOneFrame",0xb3c,(ulong)*(uint *)(unaff_x29 + 0x3c),
                 (ulong)*(uint *)(unaff_x29 + 0x4c),(ulong)*(uint *)(unaff_x29 + 0x40));
        }
        if (((*(int *)(unaff_x29 + 0x3c) == 0x13) || (*(int *)(unaff_x29 + 0x3c) == 0x14)) ||
           (*(int *)(unaff_x29 + 0x3c) == 0x15)) break;
        if ((0x12 < *(uint *)(unaff_x29 + 0x3c)) || (*(int *)(unaff_x29 + 0x44) == 0))
        goto LAB_00108fd8;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: skip the non-keyframe, flag: %d, %d, naluType = %d, i = %d, naluNum = %d\n"
                 ,_cdc_malloc,"cedarc","HevcDecDecodeOneFrame",0xb48,
                 (ulong)*(uint *)(unaff_x29 + 0x14),
                 (ulong)*(uint *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x28) + 0x2084),
                 (ulong)*(uint *)(unaff_x29 + 0x3c));
        }
        if (*(int *)(unaff_x29 + 0x40) + -1 <= *(int *)(unaff_x29 + 0x4c)) {
          HevcDecoderDeleteOnePtsFromList
                    (*(HevcContex **)(unaff_x29 + 0x18),
                     *(int64_t *)(*(long *)(unaff_x29 + 0x18) + 0x2650));
        }
      }
      if (*(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x28) + 0x2084) != 0) {
        *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x28) + 0x2084) = 0;
      }
LAB_00108fd8:
    } while ((0x15 < *(uint *)(unaff_x29 + 0x3c)) || (2 < _GLOBAL_LOG_LEVEL));
    uVar4 = _cdc_malloc;
  } while( true );
LAB_00109354:
  if (0xff < *(int *)(unaff_x29 + 0x4c)) {
LAB_00109368:
    if (*(int *)(unaff_x29 + 0x4c) < 0x100) {
      *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + ((long)*(int *)(unaff_x29 + 0x4c) + 0xc14) * 4)
           = *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) + 0x10);
    }
    else {
      *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + ((long)*(int *)(unaff_x29 + 0x30) + 0xc14) * 4)
           = *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) + 0x10);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  decode one frame : poc = %d, errorFlag = %d\n",_cdc_malloc,"cedarc",
             "HevcDecDecodeOneFrame",0xb91,
             (ulong)*(uint *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) + 0x10),
             (ulong)*(uint *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x2630) + 0x20));
    }
    iVar2 = HevcSavePicInfo(*(HevcContex **)(unaff_x29 + 0x18));
    if (iVar2 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
LAB_00109428:
      *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x1d48) = 0;
      uVar3 = *(undefined4 *)(unaff_x29 + 0x48);
    }
    return uVar3;
  }
  if ((*(int *)(*(long *)(unaff_x29 + 0x18) + ((long)*(int *)(unaff_x29 + 0x4c) + 0xc14) * 4) <
       *(int *)(unaff_x29 + 0x34)) || (*(int *)(unaff_x29 + 0x34) == -1)) {
    *(undefined4 *)(unaff_x29 + 0x34) =
         *(undefined4 *)
          (*(long *)(unaff_x29 + 0x18) + ((long)*(int *)(unaff_x29 + 0x4c) + 0xc14) * 4);
    *(undefined4 *)(unaff_x29 + 0x30) = *(undefined4 *)(unaff_x29 + 0x4c);
  }
  if (*(int *)(*(long *)(unaff_x29 + 0x18) + ((long)*(int *)(unaff_x29 + 0x4c) + 0xc14) * 4) ==
      0x1fffffff) goto LAB_00109368;
  *(int *)(unaff_x29 + 0x4c) = *(int *)(unaff_x29 + 0x4c) + 1;
  goto LAB_00109354;
}

