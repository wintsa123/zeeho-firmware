// 功能：功能未能确认；可见对 HevcGetOneBitNormal、HevcGetNBitsNormal 的调用。
// rea decompile_all
// name: e843419@000a_00000087_7ef0
// address: 0x11d250
// body: available
// range: 0x11d250-0x11d257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 e843419_000a_00000087_7ef0(long param_1)

{
  u32 uVar1;
  s32 sVar2;
  undefined4 uVar3;
  void *pvVar4;
  long unaff_x29;
  
  printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. unknown slice type : %d\x1b[0m\n"
         ,*(undefined8 *)(param_1 + 0x30),"cedarc","HevcDecodeSliceHeader",0x938,
         (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0xc));
  *(undefined1 *)(*(long *)(unaff_x29 + 0x18) + 0x74) = 0xff;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ******* pSh->eSliceType = %d, pHevcDec->sliceType = %d \n",_cdc_malloc,
           "cedarc","HevcDecodeSliceHeader",0x954,
           (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0xc),
           (ulong)(uint)(int)*(char *)(*(long *)(unaff_x29 + 0x18) + 0x74));
  }
  *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x16) = 1;
  if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 5) != '\0') {
    uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(char *)(*(long *)(unaff_x29 + 0x88) + 0x16) = (char)uVar1;
  }
  if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 8) != '\0') {
    uVar1 = HevcGetNBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),2);
    *(char *)(*(long *)(unaff_x29 + 0x88) + 0x17) = (char)uVar1;
  }
  if ((*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) == 0x13) ||
     (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) == 0x14)) {
    *(undefined8 *)(*(long *)(unaff_x29 + 0x88) + 0xc0) = 0;
    *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x168) = 0;
    *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x26f) = 0;
    *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x18) = 0;
  }
  else {
    uVar1 = HevcGetNBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),
                               *(s32 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x48));
    *(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x10) = uVar1;
    sVar2 = HevcComputePoc(*(HevcContex **)(unaff_x29 + 0x18),
                           *(s32 *)(*(long *)(unaff_x29 + 0x88) + 0x10));
    *(s32 *)(unaff_x29 + 0xa0) = sVar2;
    if ((*(char *)(*(long *)(unaff_x29 + 0x88) + 0x14) == '\0') &&
       (*(int *)(unaff_x29 + 0xa0) != *(int *)(*(long *)(unaff_x29 + 0x18) + 0x18))) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  h265 decoder slice header. POC change between slices in the same picture \n"
               ,_GetBufferSize,"cedarc","HevcDecodeSliceHeader",0x969);
      }
      *(undefined4 *)(unaff_x29 + 0xa0) = *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x18);
    }
    *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x18) = *(undefined4 *)(unaff_x29 + 0xa0);
    uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(u32 *)(unaff_x29 + 0x5c) = uVar1;
    if (*(int *)(unaff_x29 + 0x5c) == 0) {
      HevcParseShortTermRefSet
                (*(HevcContex **)(unaff_x29 + 0x18),
                 (HevcShortTermRPS *)(*(long *)(unaff_x29 + 0x88) + 0x18),
                 *(HevcSPS **)(*(long *)(unaff_x29 + 0x18) + 0x80),1);
      *(long *)(*(long *)(unaff_x29 + 0x88) + 0xc0) = *(long *)(unaff_x29 + 0x88) + 0x18;
    }
    else {
      sVar2 = HevcCeilLog2(*(s32 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x9c8));
      *(s32 *)(unaff_x29 + 0x58) = sVar2;
      if (*(int *)(unaff_x29 + 0x58) < 1) {
        uVar1 = 0;
      }
      else {
        uVar1 = HevcGetNBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),*(s32 *)(unaff_x29 + 0x58))
        ;
      }
      *(u32 *)(unaff_x29 + 0x54) = uVar1;
      if (0x3f < *(int *)(unaff_x29 + 0x54)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: the nRpsIdx is overflow: nRpsIdx = %d, max = %d \n",_GetBufferSize
                 ,"cedarc","HevcDecodeSliceHeader",0x97d,(ulong)*(uint *)(unaff_x29 + 0x54),0x3f);
        }
        return 0xffffffff;
      }
      *(long *)(*(long *)(unaff_x29 + 0x88) + 0xc0) =
           *(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + (long)*(int *)(unaff_x29 + 0x54) * 0xa8 +
           0x9cc;
    }
    HevcShowShortRefPicSetInfoDebug
              (*(HevcShortTermRPS **)(*(long *)(unaff_x29 + 0x88) + 0xc0),
               *(s32 *)(*(long *)(unaff_x29 + 0x18) + 0x18));
    sVar2 = HevcParseLongTermRefSet
                      (*(HevcContex **)(unaff_x29 + 0x18),
                       (HevcLongTermRPS *)(*(long *)(unaff_x29 + 0x88) + 200));
    *(s32 *)(unaff_x29 + 0x50) = sVar2;
    if ((*(int *)(unaff_x29 + 0x50) < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header. decode long term rps error \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x988);
    }
    if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x3444) == '\0') {
      *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x26f) = 0;
    }
    else {
      uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(char *)(*(long *)(unaff_x29 + 0x88) + 0x26f) = (char)uVar1;
    }
  }
  if ((((((*(int *)(*(long *)(unaff_x29 + 0x18) + 0x70) == 0) &&
         (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) != 0)) &&
        (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) != 2)) &&
       ((*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) != 4 &&
        (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) != 6)))) &&
      (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) != 7)) &&
     ((*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) != 8 &&
      (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x68) != 9)))) {
    *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x1c) =
         *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x18);
  }
  if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x33cd) != '\0') {
    uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(char *)(*(long *)(unaff_x29 + 0x88) + 0x278) = (char)uVar1;
    uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(char *)(*(long *)(unaff_x29 + 0x88) + 0x27a) = (char)uVar1;
    *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x279) =
         *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x27a);
  }
  *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x274) = 0;
  *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x270) =
       *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x274);
  *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x27c) = 0;
  if ((*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 1) ||
     (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 0)) {
    *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x270) =
         *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 8);
    if (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 0) {
      *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x274) =
           *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0xc);
    }
    uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(u32 *)(unaff_x29 + 0x4c) = uVar1;
    if (*(int *)(unaff_x29 + 0x4c) != 0) {
      uVar1 = HevcGetUeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x270) = uVar1 + 1;
      if (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 0) {
        uVar1 = HevcGetUeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
        *(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x274) = uVar1 + 1;
      }
    }
    if ((0x10 < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x270)) ||
       (0x10 < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x274))) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 slice header error. The ref pictures num is out of range.                     L0: %d, L1: %d \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x9be,
               (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x270),
               (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x274));
      }
      return 0xffffffff;
    }
    *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x26c) = 0;
    *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x26d) = 0;
    sVar2 = HevcComputeNumOfRefs(*(HevcContex **)(unaff_x29 + 0x18));
    *(s32 *)(unaff_x29 + 0x48) = sVar2;
    if ((*(int *)(unaff_x29 + 0x48) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error.                     Number of refs == 0 in P or B slice \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x9c9);
    }
    if ((*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x670) != '\0') &&
       (1 < *(int *)(unaff_x29 + 0x48))) {
      sVar2 = HevcCeilLog2(*(s32 *)(unaff_x29 + 0x48));
      *(s32 *)(unaff_x29 + 0x44) = sVar2;
      uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(char *)(*(long *)(unaff_x29 + 0x88) + 0x26c) = (char)uVar1;
      if (*(char *)(*(long *)(unaff_x29 + 0x88) + 0x26c) != '\0') {
        *(undefined4 *)(unaff_x29 + 0xac) = 0;
        while (*(int *)(unaff_x29 + 0xac) < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x270)) {
          uVar1 = HevcGetNBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),
                                     *(s32 *)(unaff_x29 + 0x44));
          *(u32 *)(*(long *)(unaff_x29 + 0x88) + ((long)*(int *)(unaff_x29 + 0xac) + 0x58) * 4 + 0xc
                  ) = uVar1;
          *(int *)(unaff_x29 + 0xac) = *(int *)(unaff_x29 + 0xac) + 1;
        }
      }
      if (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 0) {
        uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
        *(char *)(*(long *)(unaff_x29 + 0x88) + 0x26d) = (char)uVar1;
        if (*(char *)(*(long *)(unaff_x29 + 0x88) + 0x26d) != '\0') {
          *(undefined4 *)(unaff_x29 + 0xac) = 0;
          while (*(int *)(unaff_x29 + 0xac) < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x274)) {
            uVar1 = HevcGetNBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),
                                       *(s32 *)(unaff_x29 + 0x44));
            *(u32 *)(*(long *)(unaff_x29 + 0x88) + ((long)*(int *)(unaff_x29 + 0xac) + 0x78) * 4 +
                    0xc) = uVar1;
            *(int *)(unaff_x29 + 0xac) = *(int *)(unaff_x29 + 0xac) + 1;
          }
        }
      }
    }
    if (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 0) {
      uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(char *)(*(long *)(unaff_x29 + 0x88) + 0x27b) = (char)uVar1;
    }
    if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 7) != '\0') {
      uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(char *)(*(long *)(unaff_x29 + 0x88) + 0x27c) = (char)uVar1;
    }
    if (*(char *)(*(long *)(unaff_x29 + 0x88) + 0x26f) != '\0') {
      *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x280) = 0;
      if (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 0) {
        uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
        *(char *)(*(long *)(unaff_x29 + 0x88) + 0x27f) = (char)uVar1;
        *(bool *)(*(long *)(unaff_x29 + 0x88) + 0x280) =
             *(char *)(*(long *)(unaff_x29 + 0x88) + 0x27f) == '\0';
      }
      else {
        *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x27f) = 1;
      }
      if ((*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 2) ||
         (((*(char *)(*(long *)(unaff_x29 + 0x88) + 0x27f) != '\x01' ||
           (*(int *)(*(long *)(unaff_x29 + 0x88) + 0x270) < 2)) &&
          ((*(char *)(*(long *)(unaff_x29 + 0x88) + 0x27f) != '\0' ||
           (*(int *)(*(long *)(unaff_x29 + 0x88) + 0x274) < 2)))))) {
        *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x284) = 0;
      }
      else {
        uVar1 = HevcGetUeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
        *(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x284) = uVar1;
        if ((*(int *)(*(long *)(unaff_x29 + 0x88) +
                     ((long)(int)(uint)*(byte *)(*(long *)(unaff_x29 + 0x88) + 0x280) + 0x9c) * 4) <
             *(int *)(*(long *)(unaff_x29 + 0x88) + 0x284)) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error.                             Collocated ref idx(%d) invalid \x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x9f8,
                 (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x284));
        }
      }
    }
    if (((*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x25) != '\0') &&
        (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 1)) ||
       ((*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x26) != '\0' &&
        (*(int *)(*(long *)(unaff_x29 + 0x88) + 0xc) == 0)))) {
      HevcParseWeightTable2(*(HevcContex **)(unaff_x29 + 0x18));
      HevcInitWpScaling((HevcSliceHeader *)(*(long *)(unaff_x29 + 0x18) + 0xa38),
                        *(s32 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x3c),
                        *(s32 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x40));
    }
    uVar1 = HevcGetUeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x29c) = 5 - uVar1;
    if (((*(int *)(*(long *)(unaff_x29 + 0x88) + 0x29c) == 0) ||
        (5 < *(uint *)(*(long *)(unaff_x29 + 0x88) + 0x29c))) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error.                     merge candidates number(%d) invalid \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa0f,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x29c));
    }
  }
  else {
    *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x284) = 0;
    if (*(char *)(*(long *)(unaff_x29 + 0x88) + 0x26f) != '\0') {
      *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x27f) = 1;
    }
  }
  sVar2 = HevcGetSeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
  *(s32 *)(*(long *)(unaff_x29 + 0x88) + 0x288) = sVar2;
  if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x24) != '\0') {
    sVar2 = HevcGetSeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(s32 *)(*(long *)(unaff_x29 + 0x88) + 0x28c) = sVar2;
    sVar2 = HevcGetSeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(s32 *)(*(long *)(unaff_x29 + 0x88) + 0x290) = sVar2;
  }
  if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x37) == '\0') {
    *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x27d) = 0;
    *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x294) = 0;
    *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x298) = 0;
  }
  else {
    *(undefined4 *)(unaff_x29 + 0x9c) = 0;
    if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x38) != '\0') {
      uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(u32 *)(unaff_x29 + 0x9c) = uVar1;
    }
    if (*(int *)(unaff_x29 + 0x9c) == 0) {
      *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x27d) =
           *(undefined1 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x39);
      *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x294) =
           *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x3c);
      *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x298) =
           *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x40);
    }
    else {
      uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(char *)(*(long *)(unaff_x29 + 0x88) + 0x27d) = (char)uVar1;
      if (*(char *)(*(long *)(unaff_x29 + 0x88) + 0x27d) == '\0') {
        sVar2 = HevcGetSeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
        *(s32 *)(*(long *)(unaff_x29 + 0x88) + 0x294) = sVar2 * 2;
        sVar2 = HevcGetSeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
        *(s32 *)(*(long *)(unaff_x29 + 0x88) + 0x298) = sVar2 * 2;
      }
    }
  }
  if ((*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x33cd) == '\0') ||
     ((*(char *)(*(long *)(unaff_x29 + 0x88) + 0x278) == '\0' &&
      (*(char *)(*(long *)(unaff_x29 + 0x88) + 0x279) == '\0')))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(unaff_x29 + 0x40) = uVar3;
  *(uint *)(unaff_x29 + 0x3c) = (uint)(*(char *)(*(long *)(unaff_x29 + 0x88) + 0x27d) == '\0');
  if ((*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x36) == '\0') ||
     ((*(int *)(unaff_x29 + 0x40) == 0 && (*(int *)(unaff_x29 + 0x3c) == 0)))) {
    *(undefined1 *)(*(long *)(unaff_x29 + 0x88) + 0x27e) =
         *(undefined1 *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x36);
  }
  else {
    uVar1 = HevcGetOneBitNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(char *)(*(long *)(unaff_x29 + 0x88) + 0x27e) = (char)uVar1;
  }
  if ((*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x28) != '\0') ||
     (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x29) != '\0')) {
    *(undefined4 *)(unaff_x29 + 0x38) = *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x2c0);
    uVar1 = HevcGetUeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x2c0) = uVar1;
    if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x29) == '\0') {
      if ((*(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x349c) <
           *(int *)(*(long *)(unaff_x29 + 0x88) + 0x2c0)) ||
         (*(int *)(*(long *)(unaff_x29 + 0x88) + 0x2c0) < 0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice error.                      num_entry_point_offsets(%d) out of range\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa64,
                 (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x2c0));
        }
        *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x2c0) = 0;
        return 0xffffffff;
      }
    }
    else if ((*(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x3498) <
              *(int *)(*(long *)(unaff_x29 + 0x88) + 0x2c0)) ||
            (*(int *)(*(long *)(unaff_x29 + 0x88) + 0x2c0) < 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice error.                      num_entry_point_offsets(%d) out of range\x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa58,
               (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x2c0));
      }
      *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x2c0) = 0;
      return 0xffffffff;
    }
    if (0 < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x2c0)) {
      if (*(int *)(unaff_x29 + 0x38) < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x2c0)) {
        HevcFreeNormal((void *)(*(long *)(unaff_x29 + 0x88) + 0x2a8));
        HevcFreeNormal((void *)(*(long *)(unaff_x29 + 0x88) + 0x2b8));
        HevcFreeNormal((void *)(*(long *)(unaff_x29 + 0x88) + 0x2b0));
        pvVar4 = HevcCallocNormal(*(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x2c0),4);
        *(void **)(*(long *)(unaff_x29 + 0x88) + 0x2a8) = pvVar4;
        pvVar4 = HevcCallocNormal(*(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x2c0),4);
        *(void **)(*(long *)(unaff_x29 + 0x88) + 0x2b8) = pvVar4;
        pvVar4 = HevcCallocNormal(*(u32 *)(*(long *)(unaff_x29 + 0x88) + 0x2c0),4);
        *(void **)(*(long *)(unaff_x29 + 0x88) + 0x2b0) = pvVar4;
        if ((((*(long *)(*(long *)(unaff_x29 + 0x88) + 0x2a8) == 0) ||
             (*(long *)(*(long *)(unaff_x29 + 0x88) + 0x2b8) == 0)) ||
            (*(long *)(*(long *)(unaff_x29 + 0x88) + 0x2b0) == 0)) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice error. calloc memory fail\x1b[0m\n",
                 _FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa7a);
        }
      }
      uVar1 = HevcGetUeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
      *(u32 *)(unaff_x29 + 0x34) = uVar1 + 1;
      *(int *)(unaff_x29 + 0x30) = *(int *)(unaff_x29 + 0x34) >> 4;
      *(uint *)(unaff_x29 + 0x2c) = *(uint *)(unaff_x29 + 0x34) & 0xf;
      *(undefined4 *)(unaff_x29 + 0xac) = 0;
      while (*(int *)(unaff_x29 + 0xac) < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x2c0)) {
        *(undefined4 *)(unaff_x29 + 0xa4) = 0;
        *(undefined4 *)(unaff_x29 + 0xa8) = 0;
        while (*(int *)(unaff_x29 + 0xa8) < *(int *)(unaff_x29 + 0x30)) {
          *(int *)(unaff_x29 + 0xa4) = *(int *)(unaff_x29 + 0xa4) << 0x10;
          uVar1 = HevcGetNBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),0x10);
          *(u32 *)(unaff_x29 + 0xa4) = uVar1 + *(int *)(unaff_x29 + 0xa4);
          *(int *)(unaff_x29 + 0xa8) = *(int *)(unaff_x29 + 0xa8) + 1;
        }
        if (*(int *)(unaff_x29 + 0x2c) != 0) {
          *(int *)(unaff_x29 + 0xa4) =
               *(int *)(unaff_x29 + 0xa4) << (ulong)(*(uint *)(unaff_x29 + 0x2c) & 0x1f);
          uVar1 = HevcGetNBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),
                                     *(s32 *)(unaff_x29 + 0x2c));
          *(u32 *)(unaff_x29 + 0xa4) = uVar1 + *(int *)(unaff_x29 + 0xa4);
        }
        *(int *)(*(long *)(*(long *)(unaff_x29 + 0x88) + 0x2a8) +
                (long)*(int *)(unaff_x29 + 0xac) * 4) = *(int *)(unaff_x29 + 0xa4) + 1;
        *(int *)(unaff_x29 + 0xac) = *(int *)(unaff_x29 + 0xac) + 1;
      }
    }
  }
  if (*(char *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x67c) != '\0') {
    uVar1 = HevcGetUeNormal(*(GetBitContext **)(unaff_x29 + 0x80));
    *(u32 *)(unaff_x29 + 0xa4) = uVar1;
    *(undefined4 *)(unaff_x29 + 0xac) = 0;
    while (*(int *)(unaff_x29 + 0xac) < *(int *)(unaff_x29 + 0xa4)) {
      HevcSkipBitsNormal(*(GetBitContext **)(unaff_x29 + 0x80),8);
      *(int *)(unaff_x29 + 0xac) = *(int *)(unaff_x29 + 0xac) + 1;
    }
  }
  *(int *)(*(long *)(unaff_x29 + 0x88) + 0x2d8) =
       *(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x88) + 0x10) + 0x1a +
       *(int *)(*(long *)(unaff_x29 + 0x88) + 0x288);
  if (((0x33 < *(int *)(*(long *)(unaff_x29 + 0x88) + 0x2d8)) ||
      (*(int *)(*(long *)(unaff_x29 + 0x88) + 0x2d8) <
       -*(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x34d0))) &&
     (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. qp(%d) out of range [%d, 51] \x1b[0m\n"
           ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xaa1,
           (ulong)*(uint *)(*(long *)(unaff_x29 + 0x88) + 0x2d8),
           (ulong)(uint)-*(int *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x80) + 0x34d0));
  }
  *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 0x1240) =
       *(undefined4 *)(*(long *)(unaff_x29 + 0x88) + 4);
  if (((*(int *)(*(long *)(unaff_x29 + 0x88) + 0x1240) == 0) &&
      (*(char *)(*(long *)(unaff_x29 + 0x88) + 0x15) != '\0')) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. slice segment addr error \x1b[0m\n"
           ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xaa7);
  }
  *(undefined4 *)(*(long *)(unaff_x29 + 0x18) + 0x1cdc) = 1;
  return 0;
}

