// 功能：功能未能确认；可见对 BitStreamCreate、BitStreamBaseAddress 的调用。
// rea decompile_all
// name: H264InitMemory
// address: 0x11a66c
// body: available
// range: 0x11a66c-0x11b42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264InitMemory(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_c;
  int local_8;
  int local_4;
  
  uVar4 = *(undefined8 *)(param_1 + 0x598);
  uVar5 = *(undefined8 *)(param_1 + 0x3c2);
  uVar6 = *(undefined8 *)(param_1 + 0x3c4);
  uVar7 = BitStreamCreate(param_1[0x4d2],*(undefined8 *)(param_1 + 0x598),uVar5,uVar6);
  *(undefined8 *)(param_1 + 0x4de) = uVar7;
  if (*(long *)(param_1 + 0x4de) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh264Context->pBSMamager == NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitMemory",0x3c1);
    }
  }
  else {
    uVar7 = BitStreamBaseAddress(*(undefined8 *)(param_1 + 0x4de));
    *(undefined8 *)(param_1 + 0x4da) = uVar7;
    uVar7 = BitStreamBasePhyAddress(*(undefined8 *)(param_1 + 0x4de));
    *(undefined8 *)(param_1 + 0x4d4) = uVar7;
    uVar7 = BitStreamEndPhyAddress(*(undefined8 *)(param_1 + 0x4de));
    *(undefined8 *)(param_1 + 0x4d6) = uVar7;
    uVar3 = BitStreamBufferSize(*(undefined8 *)(param_1 + 0x4de));
    param_1[0x4d8] = uVar3;
    if (param_1[0x623] == 8) {
      uVar3 = 4;
    }
    else if (param_1[0x623] == 4) {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
    param_1[0x475] = uVar3;
    if (param_1[0x63e] != 0) {
      param_1[0x475] = param_1[0x475] + 1;
    }
    local_4 = (param_1[0x3c8] + 0x1f & 0xffffffe0) * (param_1[0x3c9] + 0x3f & 0xffffffc0);
    if (0x1666 < *param_1) {
      local_4 = (param_1[0x3c8] + 0x1f & 0xffffffe0) * (param_1[0x3c9] + 0x47 & 0xffffffc0);
    }
    iVar2 = (param_1[0x3c8] + 0x1f & 0xffffffe0) * (param_1[0x3c9] + 0x7f & 0xffffff80);
    iVar1 = iVar2 >> 1;
    param_1[0x4c6] = local_4 >> 1;
    param_1[0x4c7] = iVar2 >> 2;
    for (local_8 = 0; local_8 < (int)param_1[0x475]; local_8 = local_8 + 1) {
      uVar7 = __EncAdapterMemPalloc(uVar4,local_4 + iVar1,uVar5,uVar6);
      *(undefined8 *)(param_1 + ((long)local_8 + 0x23a) * 2 + 2) = uVar7;
      if (*(long *)(param_1 + ((long)local_8 + 0x23a) * 2 + 2) == 0) goto LAB_0011b214;
      __EncAdapterMemFlushCache
                (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x23a) * 2 + 2),local_4 + iVar1);
      uVar7 = __EncAdapterMemGetPhysicAddress
                        (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x23a) * 2 + 2));
      *(undefined8 *)(param_1 + ((long)local_8 + 0x240) * 2) = uVar7;
      *(long *)(param_1 + ((long)local_8 + 0x244) * 2 + 2) =
           *(long *)(param_1 + ((long)local_8 + 0x240) * 2) + (long)local_4;
    }
    if (param_1[0x623] == 8) {
      uVar3 = 4;
    }
    else if (param_1[0x623] == 4) {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
    param_1[0x4a4] = uVar3;
    if (param_1[0x63e] != 0) {
      param_1[0x4a4] = param_1[0x4a4] + 1;
    }
    if (*param_1 < 0x1667) {
      if ((*param_1 < 0x1634) || (*param_1 == 0x1651)) {
        for (local_8 = 0; local_8 < (int)param_1[0x4a4]; local_8 = local_8 + 1) {
          uVar7 = __EncAdapterMemPalloc(uVar4,param_1[0x4c6],uVar5,uVar6);
          *(undefined8 *)(param_1 + ((long)local_8 + 0x252) * 2 + 2) = uVar7;
          if (*(long *)(param_1 + ((long)local_8 + 0x252) * 2 + 2) == 0) goto LAB_0011b214;
          __EncAdapterMemFlushCache
                    (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x252) * 2 + 2),param_1[0x4c6]
                    );
          uVar7 = __EncAdapterMemGetPhysicAddress
                            (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x252) * 2 + 2));
          *(undefined8 *)(param_1 + ((long)local_8 + 600) * 2) = uVar7;
        }
      }
    }
    else {
      uVar3 = ((param_1[0x3ce] + 0x1f & 0xffffffe0) * 2 + ((param_1[0x3ce] + 0x2f) / 0x30) * 0x20) *
              (param_1[0x3c9] + 0x48 >> 3);
      param_1[0x4c8] = uVar3 >> 1;
      param_1[0x4c5] = uVar3;
      for (local_8 = 0; local_8 < (int)param_1[0x4a4]; local_8 = local_8 + 1) {
        uVar7 = __EncAdapterMemPalloc(uVar4,uVar3,uVar5,uVar6);
        *(undefined8 *)(param_1 + ((long)local_8 + 0x252) * 2 + 2) = uVar7;
        if (*(long *)(param_1 + ((long)local_8 + 0x252) * 2 + 2) == 0) goto LAB_0011b214;
        __EncAdapterMemFlushCache
                  (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x252) * 2 + 2),uVar3);
        uVar7 = __EncAdapterMemGetPhysicAddress
                          (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x252) * 2 + 2));
        *(undefined8 *)(param_1 + ((long)local_8 + 600) * 2) = uVar7;
      }
    }
    if (param_1[0x620] == 0) {
      local_c = 0;
    }
    else {
      local_c = (param_1[0x3ce] + 3 & 0xfffffffc) * param_1[0x3ce] * 8;
    }
    if (local_c != 0) {
      uVar7 = __EncAdapterMemPalloc(uVar4,local_c,uVar5,uVar6);
      *(undefined8 *)(param_1 + 0x57c) = uVar7;
      if (*(long *)(param_1 + 0x57c) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->mvAddrVir == NULL\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitMemory",0x430);
        }
        goto LAB_0011b214;
      }
      __EncAdapterMemFlushCache(uVar4,*(undefined8 *)(param_1 + 0x57c),local_c);
      uVar7 = __EncAdapterMemGetPhysicAddress(uVar4,*(undefined8 *)(param_1 + 0x57c));
      *(undefined8 *)(param_1 + 0x57a) = uVar7;
    }
    uVar7 = __EncAdapterMemPalloc(uVar4,0x400,uVar5,uVar6);
    *(undefined8 *)(param_1 + 0x56a) = uVar7;
    if (*(long *)(param_1 + 0x56a) != 0) {
      __EncAdapterMemFlushCache(uVar4,*(undefined8 *)(param_1 + 0x56a),0x400);
      uVar7 = __EncAdapterMemGetPhysicAddress(uVar4,*(undefined8 *)(param_1 + 0x56a));
      *(undefined8 *)(param_1 + 0x56c) = uVar7;
      if (*param_1 == 0x1625) {
        uVar7 = __EncAdapterMemPalloc(uVar4,param_1[0x3c8] * 0xc,uVar5,uVar6);
        *(undefined8 *)(param_1 + 0x4ca) = uVar7;
        if (*(long *)(param_1 + 0x4ca) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->encPicAddr[i] == NULL\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitMemory",1099);
          }
          goto LAB_0011b214;
        }
        __EncAdapterMemFlushCache(uVar4,*(undefined8 *)(param_1 + 0x4ca),param_1[0x3c8] * 0xc);
        uVar7 = __EncAdapterMemGetPhysicAddress(uVar4,*(undefined8 *)(param_1 + 0x4ca));
        *(undefined8 *)(param_1 + 0x4cc) = uVar7;
      }
      else {
        uVar7 = __EncAdapterMemPalloc(uVar4,param_1[0x3c8] << 3,uVar5,uVar6);
        *(undefined8 *)(param_1 + 0x4ca) = uVar7;
        if (*(long *)(param_1 + 0x4ca) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->encPicAddr[i] == NULL\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitMemory",0x459)
            ;
          }
          goto LAB_0011b214;
        }
        __EncAdapterMemFlushCache(uVar4,*(undefined8 *)(param_1 + 0x4ca),param_1[0x3c8] << 3);
        uVar7 = __EncAdapterMemGetPhysicAddress(uVar4,*(undefined8 *)(param_1 + 0x4ca));
        *(undefined8 *)(param_1 + 0x4cc) = uVar7;
      }
      if (*param_1 == 0x1625) {
        uVar7 = __EncAdapterMemPalloc(uVar4,param_1[0x3c8] * 0x18,uVar5,uVar6);
        *(undefined8 *)(param_1 + 0x4ce) = uVar7;
        if (*(long *)(param_1 + 0x4ce) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->dblkAddrVir == NULL\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitMemory",0x469)
            ;
          }
          goto LAB_0011b214;
        }
        __EncAdapterMemFlushCache(uVar4,*(undefined8 *)(param_1 + 0x4ce),param_1[0x3c8] * 0x18);
        uVar4 = __EncAdapterMemGetPhysicAddress(uVar4,*(undefined8 *)(param_1 + 0x4ce));
        *(undefined8 *)(param_1 + 0x4d0) = uVar4;
      }
      else if (0x7ff < param_1[0x3c8]) {
        uVar7 = __EncAdapterMemPalloc(uVar4,param_1[0x3c8] * 6,uVar5,uVar6);
        *(undefined8 *)(param_1 + 0x4ce) = uVar7;
        if (*(long *)(param_1 + 0x4ce) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->dblkAddrVir == NULL\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitMemory",0x476)
            ;
          }
          goto LAB_0011b214;
        }
        __EncAdapterMemFlushCache(uVar4,*(undefined8 *)(param_1 + 0x4ce),param_1[0x3c8] * 6);
        uVar4 = __EncAdapterMemGetPhysicAddress(uVar4,*(undefined8 *)(param_1 + 0x4ce));
        *(undefined8 *)(param_1 + 0x4d0) = uVar4;
      }
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->histrgramAddr == NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264InitMemory",0x43d);
    }
  }
LAB_0011b214:
  if (*(long *)(param_1 + 0x4de) != 0) {
    BitStreamDestroy(*(undefined8 *)(param_1 + 0x4de));
    param_1[0x4de] = 0;
    param_1[0x4df] = 0;
  }
  for (local_8 = 0; local_8 < (int)param_1[0x475]; local_8 = local_8 + 1) {
    if (*(long *)(param_1 + ((long)local_8 + 0x23a) * 2 + 2) != 0) {
      __EncAdapterMemPfree
                (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x23a) * 2 + 2),uVar5,uVar6);
      (param_1 + ((long)local_8 + 0x23a) * 2 + 2)[0] = 0;
      (param_1 + ((long)local_8 + 0x23a) * 2 + 2)[1] = 0;
    }
  }
  for (local_8 = 0; local_8 < (int)param_1[0x4a4]; local_8 = local_8 + 1) {
    if (*(long *)(param_1 + ((long)local_8 + 0x252) * 2 + 2) != 0) {
      __EncAdapterMemPfree
                (uVar4,*(undefined8 *)(param_1 + ((long)local_8 + 0x252) * 2 + 2),uVar5,uVar6);
      (param_1 + ((long)local_8 + 0x252) * 2 + 2)[0] = 0;
      (param_1 + ((long)local_8 + 0x252) * 2 + 2)[1] = 0;
    }
  }
  if (*(long *)(param_1 + 0x57c) != 0) {
    __EncAdapterMemPfree(uVar4,*(undefined8 *)(param_1 + 0x57c),uVar5,uVar6);
    param_1[0x57c] = 0;
    param_1[0x57d] = 0;
  }
  if (*(long *)(param_1 + 0x56a) != 0) {
    __EncAdapterMemPfree(uVar4,*(undefined8 *)(param_1 + 0x56a),uVar5,uVar6);
    param_1[0x56a] = 0;
    param_1[0x56b] = 0;
  }
  if (*(long *)(param_1 + 0x4ca) != 0) {
    __EncAdapterMemPfree(uVar4,*(undefined8 *)(param_1 + 0x4ca),uVar5,uVar6);
    param_1[0x4ca] = 0;
    param_1[0x4cb] = 0;
  }
  if (*(long *)(param_1 + 0x4ce) != 0) {
    __EncAdapterMemPfree(uVar4,*(undefined8 *)(param_1 + 0x4ce),uVar5,uVar6);
    param_1[0x4ce] = 0;
    param_1[0x4cf] = 0;
  }
  return 0xffffffff;
}

