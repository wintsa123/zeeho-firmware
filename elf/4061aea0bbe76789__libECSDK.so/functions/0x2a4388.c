// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、debugf_ 的调用。
// rea decompile_all
// name: CreateNewCacheEntry
// address: 0x2a4388
// body: available
// range: 0x2a4388-0x2a4a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CreateNewCacheEntry(long param_1,uint param_2,undefined8 *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined2 *puVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  
  uVar7 = *(ushort *)(param_1 + 0x916a);
  if (uVar7 == 0x11) {
    lVar10 = *(long *)(param_1 + 0x9180);
    uVar18 = 0x200;
  }
  else {
    if (uVar7 < 0x12) {
      uVar18 = 0x214;
      if (uVar7 == 6) goto LAB_002a43dc;
    }
    else {
      uVar18 = 0x202;
      if ((uVar7 == 0x1a) || (uVar18 = 0x20, uVar7 == 0x2f)) {
LAB_002a43dc:
        lVar10 = *(long *)(param_1 + 0x9180);
        goto joined_r0x002a459c;
      }
    }
    lVar10 = *(long *)(param_1 + 0x9180);
    uVar18 = (uint)*(ushort *)(param_1 + 0x9174);
  }
joined_r0x002a459c:
  if (lVar10 == 0) {
    uVar12 = GetRRDisplayString_rdb(param_1 + 0x9168,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43)
    ;
    debugf_("CreateNewCacheEntry %s",uVar12);
  }
  if (param_3 == (undefined8 *)0x0) {
    uVar7 = DomainNameLengthLimit(*(long *)(param_1 + 0x9188),*(long *)(param_1 + 0x9188) + 0x100);
    param_3 = (undefined8 *)FUN_00296b28(param_1,0);
    if (param_3 == (undefined8 *)0x0) {
      LogMsgWithLevel(0,"GetCacheGroup: Failed to allocate memory for %##s",
                      *(undefined8 *)(param_1 + 0x9188));
      goto LAB_002a4698;
    }
    lVar10 = param_1 + (ulong)param_2 * 8;
    *param_3 = *(undefined8 *)(lVar10 + 0x188);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 0x9178);
    param_3[2] = 0;
    param_3[3] = param_3 + 2;
    param_3[4] = param_3 + 5;
    if (uVar7 < 0x91) {
      lVar16 = *(long *)(param_1 + 0x9188);
    }
    else {
      lVar15 = mDNSPlatformMemAllocate(uVar7);
      param_3[4] = lVar15;
      lVar16 = *(long *)(param_1 + 0x9188);
      if (lVar15 == 0) {
        LogMsgWithLevel(0,"GetCacheGroup: Failed to allocate name storage for %##s",lVar16);
        *param_3 = *(undefined8 *)(param_1 + 0x180);
        *(undefined8 **)(param_1 + 0x180) = param_3;
        *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + -1;
        goto LAB_002a4698;
      }
    }
    uVar7 = DomainNameLengthLimit(lVar16,lVar16 + 0x100);
    if (uVar7 < 0x101) {
      mDNSPlatformMemCopy(param_3[4],*(undefined8 *)(param_1 + 0x9188));
    }
    else {
      *(undefined1 *)param_3[4] = 0;
    }
    lVar16 = CacheGroupForName(param_1,param_2,*(undefined4 *)(param_1 + 0x9178),
                               *(undefined8 *)(param_1 + 0x9188));
    if (lVar16 != 0) {
      LogMsgWithLevel(0,"GetCacheGroup: Already have CacheGroup for %##s",
                      *(undefined8 *)(param_1 + 0x9188));
    }
    *(undefined8 **)(lVar10 + 0x188) = param_3;
    puVar11 = (undefined8 *)
              CacheGroupForName(param_1,param_2,*(undefined4 *)(param_1 + 0x9178),
                                *(undefined8 *)(param_1 + 0x9188));
    if (param_3 != puVar11) {
      LogMsgWithLevel(0,"GetCacheGroup: Not finding CacheGroup for %##s",
                      *(undefined8 *)(param_1 + 0x9188));
    }
  }
  puVar11 = (undefined8 *)FUN_00296b28(param_1,param_3);
  if (puVar11 == (undefined8 *)0x0) {
LAB_002a4698:
    LogMsgWithLevel(0,"No cache space: Delivering non-cached result for %##s",
                    *(undefined8 *)(param_1 + 0x9188));
    lVar10 = *(long *)(param_1 + 0x150);
    if (lVar10 != 0) {
      uVar12 = DNSTypeName(*(undefined2 *)(lVar10 + 0x2d0));
      LogMsgWithLevel(0,"NoCacheAnswer ERROR m->CurrentQuestion already set: %##s (%s)",
                      lVar10 + 0x1d0,uVar12);
    }
    plVar17 = *(long **)(param_1 + 0x140);
    *(long **)(param_1 + 0x150) = plVar17;
    while (plVar17 != (long *)0x0) {
      iVar8 = ResourceRecordAnswersQuestion(param_1 + 0x9168,plVar17);
      if (iVar8 == 0) {
        lVar10 = *(long *)(param_1 + 0x150);
      }
      else {
        AnswerCurrentQuestionWithResourceRecord(param_1,param_1 + 0x9160,2);
        lVar10 = *(long *)(param_1 + 0x150);
      }
      if ((long *)lVar10 == plVar17) {
        plVar17 = (long *)*plVar17;
        *(long **)(param_1 + 0x150) = plVar17;
      }
      else {
        plVar17 = (long *)lVar10;
      }
    }
    return (undefined8 *)0x0;
  }
  puVar3 = puVar11 + 0xe;
  puVar11[6] = puVar3;
  if (uVar18 < 0x45) {
    memcpy(puVar11,(void *)(param_1 + 0x9160),0xb8);
    puVar11[6] = puVar3;
    puVar11[5] = param_3[4];
    *(undefined4 *)((long)puVar11 + 0x4c) = param_4;
  }
  else {
    puVar14 = (undefined2 *)mDNSPlatformMemAllocate(uVar18 + 4);
    puVar11[6] = puVar14;
    if (puVar14 == (undefined2 *)0x0) {
      *puVar11 = *(undefined8 *)(param_1 + 0x180);
      *(undefined8 **)(param_1 + 0x180) = puVar11;
      *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + -1;
      goto LAB_002a4698;
    }
    *(short *)((long)puVar11 + 0x14) = (short)uVar18;
    *puVar14 = (short)uVar18;
    puVar19 = (undefined8 *)puVar11[6];
    memcpy(puVar11,(void *)(param_1 + 0x9160),0xb8);
    puVar11[6] = puVar19;
    puVar11[5] = param_3[4];
    *(undefined4 *)((long)puVar11 + 0x4c) = param_4;
    if (puVar19 == puVar3) {
      LogMsgWithLevel(0,"rr->resrec.rdata == &rr->rdatastorage but length > InlineCacheRDSize %##s",
                      *(undefined8 *)(param_1 + 0x9188));
    }
    mDNSPlatformMemCopy(puVar11[6],*(undefined8 *)(param_1 + 0x9190),uVar18 + 4);
  }
  *puVar11 = 0;
  *(undefined8 **)param_3[3] = puVar11;
  param_3[3] = puVar11;
  plVar17 = *(long **)(param_1 + 0x140);
  if ((plVar17 != (long *)0x0) && (plVar17 != *(long **)(param_1 + 0x148))) {
    do {
      iVar8 = ResourceRecordAnswersQuestion(puVar11 + 1,plVar17);
      if (iVar8 != 0) {
        if (((((*(int *)((long)plVar17 + 0x1c) != *(int *)(param_1 + 0x11c)) &&
              (*(int *)((long)plVar17 + 0x1c) = *(int *)(param_1 + 0x11c),
              *(short *)((long)plVar17 + 0x1ce) == 0)) && (0 < *(int *)((long)plVar17 + 0x14))) &&
            ((plVar17[9] == 0 &&
             (uVar18 = (int)plVar17[4] + 1, *(uint *)(plVar17 + 4) = uVar18, 9 < uVar18)))) &&
           ((((mDNSPlatformOneSecond + 2) / 3) * 0x1b < *(int *)((long)plVar17 + 0x14) &&
            (*(int *)(param_1 + 0xe8) - (int)plVar17[0x25] < mDNSPlatformOneSecond)))) {
          uVar12 = DNSTypeName((short)plVar17[0x5a]);
          LogMsgWithLevel(0,
                          "CacheRecordAdd: %##s (%s) got immediate answer burst (%d); restarting exponential backoff sequence (%d)"
                          ,plVar17 + 0x3a,uVar12,(int)plVar17[4],
                          *(undefined4 *)((long)plVar17 + 0x14));
          iVar4 = *(int *)(param_1 + 0xe8);
          iVar8 = mDNSPlatformOneSecond + 2;
          iVar9 = mDNSRandom(mDNSPlatformOneSecond << 2);
          iVar2 = mDNSPlatformOneSecond + 2;
          *(int *)(plVar17 + 2) = iVar9 + (iVar4 - iVar8 / 3);
          *(int *)((long)plVar17 + 0x14) = iVar2 / 3;
          SetNextQueryTime(param_1,plVar17);
        }
        uVar20 = puVar11[5];
        uVar12 = DNSTypeName(*(undefined2 *)((long)puVar11 + 10));
        lVar10 = puVar11[7];
        if (lVar10 == 0) {
          uVar5 = 0;
          lVar16 = 0;
          uVar6 = 0;
        }
        else {
          uVar5 = *(undefined1 *)(lVar10 + 0x24);
          lVar16 = lVar10 + 0x10;
          uVar6 = *(undefined1 *)(lVar10 + 0x25);
        }
        verbosedebugf_("CacheRecordAdd %p %##s (%s) %lu %#a:%d question %p",puVar11,uVar20,uVar12,
                       *(undefined4 *)(puVar11 + 2),lVar16,CONCAT11(uVar5,uVar6),plVar17);
        *(undefined1 *)((long)plVar17 + 0x164) = 0;
        uVar18 = *(int *)((long)plVar17 + 0x24) + 1;
        *(uint *)((long)plVar17 + 0x24) = uVar18;
        if (0x400 < *(ushort *)((long)puVar11 + 0x14)) {
          *(int *)(plVar17 + 5) = (int)plVar17[5] + 1;
        }
        if ((*(byte *)(puVar11 + 1) >> 4 & 1) != 0) {
          *(int *)((long)plVar17 + 0x2c) = *(int *)((long)plVar17 + 0x2c) + 1;
        }
        if (4000 < uVar18) {
          iVar8 = DAT_0053d154 + 1;
          bVar1 = DAT_0053d154 < 10;
          DAT_0053d154 = iVar8;
          if (bVar1) {
            uVar12 = DNSTypeName((short)plVar17[0x5a]);
            LogMsgWithLevel(0,
                            "CacheRecordAdd: %##s (%s) has %d answers; shedding records to resist DOS attack"
                            ,plVar17 + 0x3a,uVar12,*(undefined4 *)((long)plVar17 + 0x24));
          }
          *(undefined4 *)(puVar11 + 2) = 0;
          *(undefined4 *)(puVar11 + 0xc) = 4;
        }
      }
      plVar17 = (long *)*plVar17;
    } while ((plVar17 != (long *)0x0) && (plVar17 != (long *)*(long *)(param_1 + 0x148)));
  }
  if (*(int *)((long)puVar11 + 0x4c) == 0) {
    lVar10 = *(long *)(param_1 + 0x150);
    if (lVar10 != 0) {
      uVar12 = DNSTypeName(*(undefined2 *)(lVar10 + 0x2d0));
      LogMsgWithLevel(0,"CacheRecordAdd ERROR m->CurrentQuestion already set: %##s (%s)",
                      lVar10 + 0x1d0,uVar12);
    }
    plVar17 = *(long **)(param_1 + 0x140);
    *(long **)(param_1 + 0x150) = plVar17;
    while (plVar17 != (long *)0x0) {
      while( true ) {
        if (*(long **)(param_1 + 0x148) == plVar17) goto LAB_002a4618;
        iVar8 = ResourceRecordAnswersQuestion(puVar11 + 1,plVar17);
        if (iVar8 == 0) {
          plVar13 = *(long **)(param_1 + 0x150);
        }
        else {
          AnswerCurrentQuestionWithResourceRecord(param_1,puVar11,1);
          plVar13 = *(long **)(param_1 + 0x150);
        }
        if (plVar13 == plVar17) break;
        plVar17 = plVar13;
        if (plVar13 == (long *)0x0) goto LAB_002a4618;
      }
      plVar17 = (long *)*plVar17;
      *(long **)(param_1 + 0x150) = plVar17;
    }
LAB_002a4618:
    *(undefined8 *)(param_1 + 0x150) = 0;
  }
  FUN_002995a8(param_1,puVar11);
  return puVar11;
}

