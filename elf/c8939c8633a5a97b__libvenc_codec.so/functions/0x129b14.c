// 功能：功能未能确认；可见对 BitStreamCreate、BitStreamBaseAddress 的调用。
// rea decompile_all
// name: h264InitMemory
// address: 0x129b14
// body: available
// range: 0x129b14-0x12b073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h264InitMemory(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_4;
  
  uVar5 = *(undefined8 *)(param_1 + 0x598);
  uVar6 = *(undefined8 *)(param_1 + 0x3c2);
  uVar7 = *(undefined8 *)(param_1 + 0x3c4);
  uVar8 = BitStreamCreate(param_1[0x4d2],*(undefined8 *)(param_1 + 0x598),uVar6,uVar7);
  *(undefined8 *)(param_1 + 0x4de) = uVar8;
  if (*(long *)(param_1 + 0x4de) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh264Context->pBSMamager == NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0x9a9);
    }
    goto LAB_0012ac58;
  }
  uVar8 = BitStreamBaseAddress(*(undefined8 *)(param_1 + 0x4de));
  *(undefined8 *)(param_1 + 0x4da) = uVar8;
  uVar8 = BitStreamBasePhyAddress(*(undefined8 *)(param_1 + 0x4de));
  *(undefined8 *)(param_1 + 0x4d4) = uVar8;
  *(ulong *)(param_1 + 0x4d4) = *(ulong *)(param_1 + 0x4d4) >> 8;
  uVar8 = BitStreamEndPhyAddress(*(undefined8 *)(param_1 + 0x4de));
  *(undefined8 *)(param_1 + 0x4d6) = uVar8;
  *(ulong *)(param_1 + 0x4d6) = *(ulong *)(param_1 + 0x4d6) >> 8;
  uVar4 = BitStreamBufferSize(*(undefined8 *)(param_1 + 0x4de));
  param_1[0x4d8] = uVar4;
  if (param_1[0x623] == 8) {
    uVar4 = 4;
  }
  else if (param_1[0x623] == 4) {
    uVar4 = 3;
  }
  else {
    uVar4 = 2;
  }
  param_1[0x475] = uVar4;
  if (param_1[0x3e3] != 0) {
    param_1[0x475] = param_1[0x475] + 1;
  }
  if (param_1[0x63e] != 0) {
    param_1[0x475] = param_1[0x475] + 1;
  }
  if ((param_1[2000] != 0) && (param_1[0x7ce] == 3)) {
    param_1[0x475] = param_1[0x475] + 1;
  }
  if ((char)param_1[0x7d1] != '\0') {
    param_1[0x475] = param_1[0x475] + 1;
  }
  iVar2 = (param_1[0x3c8] + 0x1f & 0xffffffe0) * (param_1[0x3c9] + 0x47 & 0xffffffc0);
  iVar3 = (param_1[0x3c8] + 0x1f & 0xffffffe0) * (param_1[0x3c9] + 0x7f & 0xffffff80);
  iVar1 = iVar3 >> 1;
  param_1[0x4c6] = iVar2 >> 1;
  param_1[0x4c7] = iVar3 >> 2;
  iVar3 = (int)((param_1[0x3ca] + 0x1f & 0xffffffe0) * (param_1[0x3cb] + 0x7f & 0xffffff80)) >> 1;
  if ((char)param_1[0x498] != '\0') {
    uVar8 = __EncAdapterMemPalloc(uVar5,iVar3,uVar6,uVar7);
    *(undefined8 *)(param_1 + 0x494) = uVar8;
    if (*(long *)(param_1 + 0x494) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mEncAdapterMemPalloc encPicAddrCVirGray fail\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0x9f2);
      }
      goto LAB_0012ac58;
    }
    memset(*(void **)(param_1 + 0x494),0x80,(long)iVar3);
    __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x494),iVar3);
    uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x494));
    *(undefined8 *)(param_1 + 0x496) = uVar8;
  }
  for (local_4 = 0; local_4 < (int)param_1[0x475]; local_4 = local_4 + 1) {
    uVar8 = __EncAdapterMemPalloc(uVar5,iVar2 + iVar1,uVar6,uVar7);
    *(undefined8 *)(param_1 + ((long)local_4 + 0x23a) * 2 + 2) = uVar8;
    if (*(long *)(param_1 + ((long)local_4 + 0x23a) * 2 + 2) == 0) goto LAB_0012ac58;
    __EncAdapterMemFlushCache
              (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x23a) * 2 + 2),iVar2 + iVar1);
    uVar8 = __EncAdapterMemGetPhysicAddress
                      (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x23a) * 2 + 2));
    *(undefined8 *)(param_1 + ((long)local_4 + 0x240) * 2) = uVar8;
    *(ulong *)(param_1 + ((long)local_4 + 0x240) * 2) =
         *(ulong *)(param_1 + ((long)local_4 + 0x240) * 2) >> 8;
    *(long *)(param_1 + ((long)local_4 + 0x244) * 2 + 2) =
         *(long *)(param_1 + ((long)local_4 + 0x240) * 2) + (long)(iVar2 >> 8);
  }
  param_1[0x4a4] = param_1[0x475];
  if (0x1666 < *param_1) {
    uVar4 = ((param_1[0x3ce] + 0x1f & 0xffffffe0) * 2 + ((param_1[0x3ce] + 0x2f) / 0x30) * 0x20) *
            (param_1[0x3c9] + 0x48 >> 3);
    param_1[0x4c8] = uVar4 >> 1;
    param_1[0x4c5] = uVar4;
    for (local_4 = 0; local_4 < (int)param_1[0x4a4]; local_4 = local_4 + 1) {
      uVar8 = __EncAdapterMemPalloc(uVar5,uVar4,uVar6,uVar7);
      *(undefined8 *)(param_1 + ((long)local_4 + 0x252) * 2 + 2) = uVar8;
      if (*(long *)(param_1 + ((long)local_4 + 0x252) * 2 + 2) == 0) goto LAB_0012ac58;
      __EncAdapterMemFlushCache
                (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x252) * 2 + 2),uVar4);
      uVar8 = __EncAdapterMemGetPhysicAddress
                        (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x252) * 2 + 2));
      *(undefined8 *)(param_1 + ((long)local_4 + 600) * 2) = uVar8;
      *(ulong *)(param_1 + ((long)local_4 + 600) * 2) =
           *(ulong *)(param_1 + ((long)local_4 + 600) * 2) >> 8;
    }
  }
  if ((param_1[0x614] == 0) && ((char)param_1[0x686] == '\0')) {
    param_1[0x580] = 0;
  }
  else {
    param_1[0x580] = (param_1[0x3ce] + 3 & 0xfffffffc) * param_1[0x3cf] * 8;
  }
  if (param_1[0x580] != 0) {
    uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x580],uVar6,uVar7);
    *(undefined8 *)(param_1 + 0x57c) = uVar8;
    if (*(long *)(param_1 + 0x57c) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->mvAddrVir == NULL\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xa37);
      }
      goto LAB_0012ac58;
    }
    __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x57c),param_1[0x580]);
    uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x57c));
    *(undefined8 *)(param_1 + 0x57a) = uVar8;
    *(ulong *)(param_1 + 0x57a) = *(ulong *)(param_1 + 0x57a) >> 8;
    uVar8 = cdc_malloc(param_1[0x3ce] * param_1[0x3cf] * 0x10,"h264InitMemory",0xa41);
    *(undefined8 *)(param_1 + 0x57e) = uVar8;
    if (*(long *)(param_1 + 0x57e) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc mv_list error\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xa44);
      }
      goto LAB_0012ac58;
    }
  }
  uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x3c8] << 3,uVar6,uVar7);
  *(undefined8 *)(param_1 + 0x4ca) = uVar8;
  if (*(long *)(param_1 + 0x4ca) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->encPicAddr[i] == NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xa4e);
    }
  }
  else {
    __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x4ca),param_1[0x3c8] << 3);
    uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x4ca));
    *(undefined8 *)(param_1 + 0x4cc) = uVar8;
    *(ulong *)(param_1 + 0x4cc) = *(ulong *)(param_1 + 0x4cc) >> 8;
    if ((0x7ff < param_1[0x3c8]) || (0x2000f < *param_1)) {
      uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x3c8] << 3,uVar6,uVar7);
      *(undefined8 *)(param_1 + 0x4ce) = uVar8;
      if (*(long *)(param_1 + 0x4ce) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->dblkAddrVir == NULL\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xa5e);
        }
        goto LAB_0012ac58;
      }
      __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x4ce),param_1[0x3c8] << 3);
      uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x4ce));
      *(undefined8 *)(param_1 + 0x4d0) = uVar8;
      *(ulong *)(param_1 + 0x4d0) = *(ulong *)(param_1 + 0x4d0) >> 8;
    }
    param_1[0x4e8] = param_1[0x3cf] * 0xc + 500;
    uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x4e8],uVar6,uVar7);
    *(undefined8 *)(param_1 + 0x4e4) = uVar8;
    if (*(long *)(param_1 + 0x4e4) != 0) {
      memset(*(void **)(param_1 + 0x4e4),0,(ulong)param_1[0x4e8]);
      __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x4e4),param_1[0x4e8]);
      uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x4e4));
      *(undefined8 *)(param_1 + 0x4e6) = uVar8;
      *(ulong *)(param_1 + 0x4e6) = *(ulong *)(param_1 + 0x4e6) >> 8;
      param_1[0x56e] = 2;
      param_1[0x578] = param_1[0x3cf] * (param_1[0x3ce] + 7 & 0xfffffff8) * 0xc;
      for (local_4 = 0; local_4 < (int)param_1[0x56e]; local_4 = local_4 + 1) {
        uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x578],uVar6,uVar7);
        *(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 2) = uVar8;
        if (*(long *)(param_1 + ((long)local_4 + 0x2b8) * 2) == 0) goto LAB_0012ac58;
        memset(*(void **)(param_1 + ((long)local_4 + 0x2b8) * 2),0xff,(ulong)param_1[0x578]);
        __EncAdapterMemFlushCache
                  (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 2),param_1[0x578]);
        uVar8 = __EncAdapterMemGetPhysicAddress
                          (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 2));
        *(undefined8 *)(param_1 + ((long)local_4 + 0x2ba) * 2) = uVar8;
        *(ulong *)(param_1 + ((long)local_4 + 0x2ba) * 2) =
             *(ulong *)(param_1 + ((long)local_4 + 0x2ba) * 2) >> 8;
      }
      if ((char)param_1[0x6b0] != '\0') {
        param_1[0x6ab] = param_1[0x3ce] * param_1[0x3cf];
        uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x6ab],uVar6,uVar7);
        *(undefined8 *)(param_1 + 0x6ae) = uVar8;
        if (*(long *)(param_1 + 0x6ae) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_mode_ctrl_addr_vir Palloc failed\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xa94
                  );
          }
          goto LAB_0012ac58;
        }
        __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x6ae),param_1[0x6ab]);
        uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x6ae));
        *(undefined8 *)(param_1 + 0x6ac) = uVar8;
        *(ulong *)(param_1 + 0x6ac) = *(ulong *)(param_1 + 0x6ac) >> 8;
      }
      if ((char)param_1[0x6b4] != '\0') {
        param_1[0x6b5] = ((param_1[0x3c8] + 0x7f & 0xffffff80) >> 4) * param_1[0x3cf] * 6;
        uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x6b5],uVar6,uVar7);
        *(undefined8 *)(param_1 + 0x6b8) = uVar8;
        if (*(long *)(param_1 + 0x6b8) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->ctu_info_output_addr_vir Palloc failed\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xaa8
                  );
          }
          goto LAB_0012ac58;
        }
        __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x6b8),param_1[0x6b5]);
        uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x6b8));
        *(undefined8 *)(param_1 + 0x6b6) = uVar8;
        *(ulong *)(param_1 + 0x6b6) = *(ulong *)(param_1 + 0x6b6) >> 8;
      }
      if (param_1[0x3d6] != 0) {
        uVar4 = param_1[0x3d6];
        if (uVar4 == 2) {
          param_1[0x596] = (param_1[0x3c8] >> 1) + 0xf & 0xfffffff0;
          param_1[0x597] = (param_1[0x3c9] >> 1) + 0xf & 0xfffffff0;
        }
        else if (uVar4 == 3) {
          param_1[0x596] = (param_1[0x3c8] >> 2) + 0xf & 0xfffffff0;
          param_1[0x597] = (param_1[0x3c9] >> 2) + 0xf & 0xfffffff0;
        }
        else if (uVar4 == 1) {
          param_1[0x596] = (param_1[0x3c8] >> 3) + 0xf & 0xfffffff0;
          param_1[0x597] = (param_1[0x3c9] >> 3) + 0xf & 0xfffffff0;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mvencoder do not support the isp scaler ratio:%d\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xad0
                   ,(ulong)param_1[0x3d6]);
          }
          param_1[0x596] = 0;
          param_1[0x597] = 0;
        }
        param_1[0x58c] = param_1[0x596] * param_1[0x597] * 3 >> 1;
        if (param_1[0x58c] != 0) {
          uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x58c],uVar6,uVar7);
          *(undefined8 *)(param_1 + 0x58e) = uVar8;
          if (*(long *)(param_1 + 0x58e) == 0) goto LAB_0012ac58;
          __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x58e),param_1[0x58c]);
          uVar5 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x58e));
          *(undefined8 *)(param_1 + 0x590) = uVar5;
          *(ulong *)(param_1 + 0x592) =
               *(long *)(param_1 + 0x58e) + (ulong)(param_1[0x596] * param_1[0x597]);
          *(ulong *)(param_1 + 0x594) =
               *(long *)(param_1 + 0x590) + (ulong)(param_1[0x596] * param_1[0x597]);
        }
      }
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->mbRateCtrlAddVir == NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264InitMemory",0xa6e);
    }
  }
LAB_0012ac58:
  if (*(long *)(param_1 + 0x4de) != 0) {
    BitStreamDestroy(*(undefined8 *)(param_1 + 0x4de));
    param_1[0x4de] = 0;
    param_1[0x4df] = 0;
  }
  for (local_4 = 0; local_4 < (int)param_1[0x475]; local_4 = local_4 + 1) {
    if (*(long *)(param_1 + ((long)local_4 + 0x23a) * 2 + 2) != 0) {
      __EncAdapterMemPfree
                (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x23a) * 2 + 2),uVar6,uVar7);
      (param_1 + ((long)local_4 + 0x23a) * 2 + 2)[0] = 0;
      (param_1 + ((long)local_4 + 0x23a) * 2 + 2)[1] = 0;
    }
  }
  for (local_4 = 0; local_4 < (int)param_1[0x4a4]; local_4 = local_4 + 1) {
    if (*(long *)(param_1 + ((long)local_4 + 0x252) * 2 + 2) != 0) {
      __EncAdapterMemPfree
                (uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x252) * 2 + 2),uVar6,uVar7);
      (param_1 + ((long)local_4 + 0x252) * 2 + 2)[0] = 0;
      (param_1 + ((long)local_4 + 0x252) * 2 + 2)[1] = 0;
    }
  }
  if (*(long *)(param_1 + 0x57c) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x57c),uVar6,uVar7);
    param_1[0x57c] = 0;
    param_1[0x57d] = 0;
  }
  if (*(long *)(param_1 + 0x57e) != 0) {
    cdc_free(*(undefined8 *)(param_1 + 0x57e));
    param_1[0x57e] = 0;
    param_1[0x57f] = 0;
  }
  for (local_4 = 0; local_4 < (int)param_1[0x56e]; local_4 = local_4 + 1) {
    if (*(long *)(param_1 + ((long)local_4 + 0x2b8) * 2) != 0) {
      __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + ((long)local_4 + 0x2b8) * 2),uVar6,uVar7)
      ;
      (param_1 + ((long)local_4 + 0x2b8) * 2)[0] = 0;
      (param_1 + ((long)local_4 + 0x2b8) * 2)[1] = 0;
    }
  }
  if (*(long *)(param_1 + 0x4ca) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x4ca),uVar6,uVar7);
    param_1[0x4ca] = 0;
    param_1[0x4cb] = 0;
  }
  if (*(long *)(param_1 + 0x4ce) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x4ce),uVar6,uVar7);
    param_1[0x4ce] = 0;
    param_1[0x4cf] = 0;
  }
  if (*(long *)(param_1 + 0x4e4) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x4e4),uVar6,uVar7);
    param_1[0x4e4] = 0;
    param_1[0x4e5] = 0;
  }
  if (*(long *)(param_1 + 0x494) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x494),uVar6,uVar7);
    param_1[0x494] = 0;
    param_1[0x495] = 0;
  }
  if (*(long *)(param_1 + 0x586) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x586),uVar6,uVar7);
    param_1[0x586] = 0;
    param_1[0x587] = 0;
  }
  if (*(long *)(param_1 + 0x582) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x582),uVar6,uVar7);
    param_1[0x582] = 0;
    param_1[0x583] = 0;
  }
  if (*(long *)(param_1 + 0x7de) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x7de),uVar6,uVar7);
    param_1[0x7de] = 0;
    param_1[0x7df] = 0;
  }
  if (*(long *)(param_1 + 0x58e) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x58e),uVar6,uVar7);
    param_1[0x58e] = 0;
    param_1[0x58f] = 0;
  }
  if (*(long *)(param_1 + 0x6ae) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x6ae),uVar6,uVar7);
    param_1[0x6ae] = 0;
    param_1[0x6af] = 0;
  }
  if (*(long *)(param_1 + 0x6b8) != 0) {
    __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x6b8),uVar6,uVar7);
    param_1[0x6b8] = 0;
    param_1[0x6b9] = 0;
  }
  return 0xffffffff;
}

