// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNS_Register_internal
// address: 0x29b580
// body: available
// range: 0x29b580-0x29c347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNS_Register_internal(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  undefined2 uVar7;
  ushort uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  long *plVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  char *pcVar18;
  undefined1 uVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined1 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  
  sVar6 = *(short *)((long)param_2 + 10);
  if ((sVar6 == 2 || sVar6 == 5) || (sVar6 == 0x27 || sVar6 == 0xc)) {
    puVar22 = (undefined1 *)(param_2[6] + 4);
  }
  else if ((sVar6 == 0x24 || sVar6 == 0x15) || (sVar6 == 0xf || sVar6 == 0x12)) {
    puVar22 = (undefined1 *)(param_2[6] + 6);
  }
  else {
    puVar22 = (undefined1 *)0x0;
    if (sVar6 == 0x21) {
      puVar22 = (undefined1 *)(param_2[6] + 10);
    }
  }
  iVar9 = *(int *)(param_2 + 2);
  puVar24 = (undefined8 *)(param_1 + 0x3020);
  if (iVar9 < 1) {
    uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"mDNS_Register_internal: TTL %X should be 1 - 0x7FFFFFFF %s",iVar9,uVar14);
    return 0xfffefffc;
  }
  if (*(char *)(param_2 + 1) == '\0') {
    uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"mDNS_Register_internal: RecordType must be non-zero %s",uVar14);
    return 0xfffefffc;
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"mDNS_Register_internal: Shutting down, can\'t register %s",uVar14);
    return 0xfffeffe5;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    lVar23 = param_2[4];
    lVar16 = lVar23;
    if (lVar23 == 0) {
      if (*(char *)((long)param_2 + 0x72) == '\0') {
        iVar9 = IsLocalDomain(param_2[5]);
        if (iVar9 == 0) goto LAB_0029b680;
        lVar16 = param_2[4];
        if (lVar16 != 0) goto LAB_0029b614;
      }
LAB_0029beb8:
      lVar16 = -2;
      param_2[4] = 0xfffffffffffffffe;
      *(undefined4 *)((long)param_2 + 0xa4) = 2;
    }
    else {
LAB_0029b614:
      lVar23 = lVar16;
      if (lVar16 == -4) goto LAB_0029beb8;
      if (lVar16 == -2) goto LAB_0029b680;
      for (plVar12 = *(long **)(param_1 + 0x3048); plVar12 != (long *)0x0;
          plVar12 = (long *)*plVar12) {
        if (plVar12[0x314] == lVar16) {
          if (*(char *)((long)plVar12 + 0x1916) == '\0') {
            param_2[4] = 0xfffffffffffffffe;
            *(undefined4 *)((long)param_2 + 0xa4) = 2;
            if (lVar16 == -2) goto LAB_0029bc50;
            goto LAB_0029b670;
          }
          break;
        }
      }
    }
    if (lVar16 != lVar23) {
LAB_0029b670:
      if (mDNS_LoggingEnabled != 0) {
        uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"mDNS_Register_internal: Diverting record to local-only %s",uVar14);
      }
    }
  }
LAB_0029b680:
  if (*(int *)((long)param_2 + 0xa4) - 2U < 2) {
LAB_0029bc50:
    uVar11 = DomainNameHashValue(param_2[5]);
    lVar16 = AuthGroupForRecord(param_1 + 0x18f0,uVar11 % 499,param_2 + 1);
    if (lVar16 != 0) {
      for (puVar15 = *(undefined8 **)(lVar16 + 0x10); puVar15 != (undefined8 *)0x0;
          puVar15 = (undefined8 *)*puVar15) {
        if (puVar15 == param_2) {
          uVar21 = param_2[5];
          uVar14 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
          pcVar18 = 
          "mDNS_Register_internal: ERROR!! Tried to register LocalOnly AuthRecord %p %##s (%s) that\'s already in the list"
          ;
          goto LAB_0029ba48;
        }
      }
    }
  }
  else {
    puVar15 = *(undefined8 **)(param_1 + 0x3020);
    if (*(undefined8 **)(param_1 + 0x3020) != (undefined8 *)0x0) {
      do {
        puVar24 = puVar15;
        if (puVar24 == param_2) {
          uVar21 = param_2[5];
          uVar14 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
          pcVar18 = 
          "mDNS_Register_internal: ERROR!! Tried to register AuthRecord %p %##s (%s) that\'s already in the list"
          ;
          goto LAB_0029ba48;
        }
        puVar15 = (undefined8 *)*puVar24;
      } while ((undefined8 *)*puVar24 != (undefined8 *)0x0);
    }
  }
  puVar15 = (undefined8 *)(param_1 + 0x3028);
  puVar17 = *(undefined8 **)(param_1 + 0x3028);
  if (*(undefined8 **)(param_1 + 0x3028) != (undefined8 *)0x0) {
    do {
      puVar15 = puVar17;
      if (param_2 == puVar15) {
        uVar21 = param_2[5];
        uVar14 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
        pcVar18 = 
        "mDNS_Register_internal: ERROR!! Tried to register AuthRecord %p %##s (%s) that\'s already in the Duplicate list"
        ;
LAB_0029ba48:
        LogMsgWithLevel(0,pcVar18,param_2,uVar21,uVar14);
        return 0xfffefff5;
      }
      puVar17 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
  if (param_2[10] != 0) {
    if (*(char *)(param_2 + 1) != '\x02') {
      uVar21 = param_2[5];
      uVar14 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
      LogMsgWithLevel(0,
                      "mDNS_Register_internal: ERROR! %##s (%s): rr->DependentOn && RecordType != kDNSRecordTypeUnique"
                      ,uVar21,uVar14);
      return 0xfffefff3;
    }
    *(undefined1 *)(param_2 + 1) = 0x10;
    if ((*(byte *)(param_2[10] + 8) & 0x32) == 0) {
      uVar21 = param_2[5];
      uVar14 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
      LogMsgWithLevel(0,
                      "mDNS_Register_internal: ERROR! %##s (%s): rr->DependentOn->RecordType bad type %X"
                      ,uVar21,uVar14,*(undefined1 *)(param_2[10] + 8));
      return 0xfffefff3;
    }
  }
  if ((param_2[4] != 0) && (1 < *(int *)((long)param_2 + 0xa4) - 2U)) {
    plVar12 = *(long **)(param_1 + 0x3048);
    while( true ) {
      if (plVar12 == (long *)0x0) {
        debugf_("mDNS_Register_internal: Bogus InterfaceID %p in resource record");
        return 0xfffefffb;
      }
      if (param_2[4] == plVar12[0x314]) break;
      plVar12 = (long *)*plVar12;
    }
  }
  *param_2 = 0;
  cVar3 = *(char *)(param_2 + 0xe);
  if (cVar3 != '\0' && puVar22 != (undefined1 *)0x0) {
    *puVar22 = 0;
    cVar3 = *(char *)(param_2 + 0xe);
  }
  *(undefined1 *)(param_2 + 0x15) = 0;
  *(undefined4 *)((long)param_2 + 0xaa) = 8;
  uVar19 = 0;
  if (*(char *)(param_2 + 1) == '\x02') {
    uVar19 = 3;
  }
  *(undefined1 *)((long)param_2 + 0xa9) = uVar19;
  *(undefined1 *)((long)param_2 + 0xae) = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)((long)param_2 + 0xd4) = 0;
  *(undefined8 *)((long)param_2 + 0xdc) = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  if (cVar3 == '\0') {
    FUN_002960c0(param_1,param_2);
  }
  param_2[0x23] = 0;
  *(undefined2 *)(param_2 + 0x24) = 0;
  param_2[0x25] = 0;
  param_2[0x26] = 10;
  *(undefined4 *)(param_2 + 0x27) = 0;
  if ((*(int *)((long)param_2 + 0x75) != 0) && (*(int *)(param_2 + 0x11) == 0)) {
    *(undefined1 *)((long)param_2 + 0xaa) = 2;
  }
  *(undefined4 *)((long)param_2 + 0x13c) = 0;
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  *(undefined2 *)((long)param_2 + 0x14c) = 0;
  param_2[0x2a] = param_2[5];
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  *(undefined4 *)(param_2 + 0x3a) = 0;
  *(undefined2 *)((long)param_2 + 0x1d4) = 0;
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  if ((*(short *)((long)param_2 + 10) == 0x10) && (*(short *)((long)param_2 + 0x14) == 0)) {
    *(undefined2 *)((long)param_2 + 0x14) = 1;
    *(undefined1 *)(param_2[6] + 4) = 0;
  }
  if (*(char *)(param_2 + 0xe) == '\0') {
    uVar7 = GetRDLength(param_2 + 1,0);
    *(undefined2 *)((long)param_2 + 0x14) = uVar7;
    uVar7 = GetRDLength(param_2 + 1,1);
    *(undefined2 *)((long)param_2 + 0x16) = uVar7;
  }
  else {
    FUN_00296800(param_1,param_2);
    if (*(int *)((long)param_2 + 0x13c) == 8) {
      sVar6 = *(short *)((long)param_2 + 10);
      if ((sVar6 == 0x27 || sVar6 == 0xc) || (sVar6 == 2 || sVar6 == 5)) {
        puVar13 = (undefined1 *)(param_2[6] + 4);
LAB_0029b9c0:
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0;
        }
      }
      else {
        if ((sVar6 == 0x24 || sVar6 == 0x15) || (sVar6 == 0xf || sVar6 == 0x12)) {
          puVar13 = (undefined1 *)(param_2[6] + 6);
          goto LAB_0029b9c0;
        }
        if (sVar6 == 0x21) {
          puVar13 = (undefined1 *)(param_2[6] + 10);
          goto LAB_0029b9c0;
        }
      }
      if (mDNS_LoggingEnabled != 0) {
        uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"mDNS_Register_internal: record %s in NoTarget state",uVar14);
      }
    }
  }
  uVar8 = DomainNameLengthLimit(param_2[5],param_2[5] + 0x100);
  if (0x100 < uVar8) {
    uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    pcVar18 = "Attempt to register record with invalid name: %s";
LAB_0029c110:
    LogMsgWithLevel(0,pcVar18,uVar14);
    return 0xfffefff3;
  }
  iVar9 = ValidateRData(*(undefined2 *)((long)param_2 + 10),*(undefined2 *)((long)param_2 + 0x14),
                        param_2[6]);
  if (iVar9 == 0) {
    uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    pcVar18 = "Attempt to register record with invalid rdata: %s";
    goto LAB_0029c110;
  }
  uVar10 = DomainNameHashValue(param_2[5]);
  *(undefined4 *)(param_2 + 3) = uVar10;
  if (puVar22 == (undefined1 *)0x0) {
    uVar10 = RDataHashValue(param_2 + 1);
  }
  else {
    uVar10 = DomainNameHashValue(puVar22);
  }
  *(undefined4 *)((long)param_2 + 0x1c) = uVar10;
  if (*(int *)((long)param_2 + 0xa4) - 2U < 2) {
    if ((*(byte *)(param_2 + 1) & 0x32) == 0) {
      if ((param_2[4] == 0) && (*(char *)((long)param_2 + 0x72) == '\0')) goto LAB_0029bd80;
    }
    else {
      uVar11 = DomainNameHashValue(param_2[5]);
      lVar16 = AuthGroupForRecord(param_1 + 0x18f0,uVar11 % 499,param_2 + 1);
      if (lVar16 != 0) {
        plVar12 = (long *)(lVar16 + 0x10);
        puVar17 = *(undefined8 **)(lVar16 + 0x10);
        while (puVar17 != (undefined8 *)0x0) {
          puVar1 = (undefined8 *)param_2[0xb];
          if ((undefined8 *)param_2[0xb] == (undefined8 *)0x0) {
            puVar1 = param_2;
          }
          puVar2 = (undefined8 *)puVar17[0xb];
          if ((undefined8 *)puVar17[0xb] == (undefined8 *)0x0) {
            puVar2 = puVar17;
          }
          if (((puVar1 != puVar2) &&
              (*(short *)((long)puVar17 + 10) == *(short *)((long)param_2 + 10))) &&
             (iVar9 = FUN_00297f40(puVar17,param_2), iVar9 != 0)) {
            lVar16 = *plVar12;
            if ((((*(ulong *)(lVar16 + 8) & 0xffffffff0000) != (param_2[1] & 0xffffffff0000)) ||
                (*(short *)(lVar16 + 0x14) != *(short *)((long)param_2 + 0x14))) ||
               ((*(int *)(lVar16 + 0x1c) != *(int *)((long)param_2 + 0x1c) ||
                (iVar9 = SameRDataBody(lVar16 + 8,param_2[6] + 4,SameDomainName), iVar9 == 0)))) {
              if (mDNS_LoggingEnabled == 0) {
                return 0xfffefff4;
              }
              uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(3,"mDNS_Register_internal: Name conflict %s (%p), InterfaceID %p",
                              uVar14,param_2,param_2[4]);
              return 0xfffefff4;
            }
          }
          plVar12 = (long *)*plVar12;
          puVar17 = (undefined8 *)*plVar12;
        }
      }
      if ((param_2[4] == 0) && (*(char *)((long)param_2 + 0x72) == '\0')) {
LAB_0029bd80:
        iVar9 = IsLocalDomain(param_2[5]);
        if (iVar9 == 0) {
          if (*(long *)(param_1 + 0x3030) == 0) {
            *(undefined8 **)(param_1 + 0x3030) = param_2;
          }
          puVar15 = (undefined8 *)*puVar24;
          if ((undefined8 *)*puVar24 != (undefined8 *)0x0) {
            for (; (undefined8 *)*puVar15 != (undefined8 *)0x0; puVar15 = (undefined8 *)*puVar15) {
            }
            puVar24 = puVar15;
          }
          *puVar24 = param_2;
          if (*(char *)(param_2 + 1) == '\x02') {
            *(undefined1 *)(param_2 + 1) = 0x10;
          }
          *(undefined2 *)((long)param_2 + 0xa9) = 0;
          if (*(int *)((long)param_2 + 0x13c) == 8) {
            return 0;
          }
          ActivateUnicastRegistration(param_1,param_2);
          return 0;
        }
      }
      if (1 < *(int *)((long)param_2 + 0xa4) - 2U) goto LAB_0029b8c4;
    }
    *(undefined2 *)((long)param_2 + 0xa9) = 0;
    uVar11 = DomainNameHashValue(param_2[5]);
    lVar16 = AuthGroupForRecord(param_1 + 0x18f0,uVar11 % 499,param_2 + 1);
    if (lVar16 != 0) {
      plVar12 = (long *)(lVar16 + 0x10);
      lVar16 = param_2[6];
LAB_0029bb1c:
      lVar16 = lVar16 + 4;
      plVar20 = (long *)*plVar12;
      if (plVar20 != (long *)0x0) {
        do {
          if (plVar20[4] == param_2[4]) {
            bVar4 = *(byte *)(plVar20 + 1);
            bVar5 = *(byte *)(param_2 + 1);
            if (((((bVar4 != bVar5) && (((bVar4 | bVar5) != 0x12 && bVar4 != 1) && bVar5 != 1)) ||
                 ((plVar20[1] & 0xffffffff0000U) != (param_2[1] & 0xffffffff0000))) ||
                (((int)plVar20[3] != *(int *)(param_2 + 3) ||
                 (*(short *)((long)plVar20 + 0x14) != *(short *)((long)param_2 + 0x14))))) ||
               (*(int *)((long)plVar20 + 0x1c) != *(int *)((long)param_2 + 0x1c)))
            goto LAB_0029bb38;
            iVar9 = SameRDataBody(plVar20 + 1,lVar16,SameDomainName);
            if ((iVar9 != 0) &&
               (iVar9 = SameDomainName(*(undefined8 *)(*plVar12 + 0x28),param_2[5]), iVar9 != 0))
            goto code_r0x0029c324;
            plVar12 = (long *)*plVar12;
            lVar16 = param_2[6] + 4;
          }
          else {
LAB_0029bb38:
            plVar12 = plVar20;
          }
          plVar20 = (long *)*plVar12;
          if (plVar20 == (long *)0x0) break;
        } while( true );
      }
      goto LAB_0029bb48;
    }
    lVar16 = param_2[6] + 4;
  }
  else {
    if ((param_2[4] == 0) && (*(char *)((long)param_2 + 0x72) == '\0')) goto LAB_0029bd80;
LAB_0029b8c4:
    lVar16 = param_2[6] + 4;
    for (plVar20 = *(long **)(param_1 + 0x3020); plVar20 != (long *)0x0; plVar20 = (long *)*plVar20)
    {
      if (plVar20[4] == param_2[4]) {
        bVar4 = *(byte *)(plVar20 + 1);
        bVar5 = *(byte *)(param_2 + 1);
        if ((((bVar4 == bVar5) || (((bVar4 | bVar5) == 0x12 || bVar4 == 1) || bVar5 == 1)) &&
            ((plVar20[1] & 0xffffffff0000U) == (param_2[1] & 0xffffffff0000))) &&
           (((*(int *)(plVar20 + 3) == *(int *)(param_2 + 3) &&
             (*(short *)((long)plVar20 + 0x14) == *(short *)((long)param_2 + 0x14))) &&
            (*(int *)((long)plVar20 + 0x1c) == *(int *)((long)param_2 + 0x1c))))) {
          iVar9 = SameRDataBody(plVar20 + 1,lVar16,SameDomainName);
          if ((iVar9 != 0) && (iVar9 = SameDomainName(plVar20[5],param_2[5]), iVar9 != 0)) {
            if (*(char *)(plVar20 + 1) != '\x01') goto LAB_0029c2ac;
            *(undefined1 *)((long)plVar20 + 0xaa) = 0;
          }
          lVar16 = param_2[6] + 4;
        }
      }
    }
  }
LAB_0029bb48:
  uVar14 = GetRRDisplayString_rdb(param_2 + 1,lVar16,param_1 + 0x43);
  debugf_("mDNS_Register_internal: Adding to active record list %s",uVar14);
  if (*(int *)((long)param_2 + 0xa4) - 2U < 2) {
    lVar16 = InsertAuthRecord(param_1,param_1 + 0x18f0,param_2);
    if ((lVar16 != 0) && (*(long *)(lVar16 + 0x28) == 0)) {
      *(undefined4 *)(param_1 + 0x3040) = 1;
      *(undefined8 **)(lVar16 + 0x28) = param_2;
    }
    if (*(char *)(param_2 + 1) == '\x02') {
      *(undefined1 *)(param_2 + 1) = 0x10;
    }
    FUN_00295d10(param_1,param_2);
    return 0;
  }
  if (*(long *)(param_1 + 0x3030) == 0) {
    *(undefined8 **)(param_1 + 0x3030) = param_2;
  }
  *puVar24 = param_2;
LAB_0029bb80:
  if ((param_2[4] == 0) && (*(char *)((long)param_2 + 0x72) == '\0')) goto LAB_0029be98;
LAB_0029bb94:
  if (1 < (byte)(*(char *)(param_2 + 1) - 1U)) {
    FUN_00295d10(param_1,param_2);
  }
LAB_0029bbb4:
  mDNS_UpdateAllowSleep(param_1);
  return 0;
code_r0x0029c324:
  plVar20 = (long *)*plVar12;
  if (*(char *)((long)plVar20 + 8) != '\x01') goto LAB_0029c2ac;
  *(undefined1 *)((long)plVar20 + 0xaa) = 0;
  lVar16 = param_2[6];
  plVar12 = (long *)*plVar12;
  goto LAB_0029bb1c;
LAB_0029c2ac:
  uVar14 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
  debugf_("mDNS_Register_internal:Adding to duplicate list %s",uVar14);
  *puVar15 = param_2;
  if (*(char *)(param_2 + 1) != '\x02') goto LAB_0029bb80;
  if (*(char *)((long)plVar20 + 8) == '\x10') {
    *(undefined1 *)((long)param_2 + 0xa9) = 0;
  }
  if ((param_2[4] != 0) || (*(char *)((long)param_2 + 0x72) != '\0')) goto LAB_0029bbb4;
LAB_0029be98:
  iVar9 = IsLocalDomain(param_2[5]);
  if (iVar9 == 0) {
    return 0;
  }
  goto LAB_0029bb94;
}

