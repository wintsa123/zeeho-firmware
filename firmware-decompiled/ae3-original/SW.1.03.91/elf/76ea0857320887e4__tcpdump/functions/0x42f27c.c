// 功能：功能未能确认；根据 uVar22 分派处理分支。
// rea decompile_all
// name: FUN_0042f27c
// address: 0x42f27c
// body: available
// range: 0x42f27c-0x43000f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042f27c(long param_1,long param_2,uint param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char *pcVar18;
  long lVar19;
  ulong uVar20;
  char *pcVar21;
  uint uVar22;
  code *pcVar23;
  ulong uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined4 local_4;
  
  bVar1 = *(int *)(param_1 + 0x28) < param_4;
  bVar2 = *(int *)(param_1 + 0x28) < 3;
  iVar25 = -1;
  local_4 = 1;
  uVar28 = 0xffffffff;
  uVar27 = 0;
  do {
    if (param_3 <= uVar27) {
      if (0 < iVar25) {
        FUN_0042f080(param_1,uVar28,iVar25,param_4,&local_4);
      }
      return;
    }
    uVar14 = param_2 + (ulong)uVar27;
    if (!bVar1 || !bVar2) {
      (**(code **)(param_1 + 0x98))(param_1,"\n");
      for (iVar8 = param_4; iVar8 != 0; iVar8 = iVar8 + -1) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a83e5);
      }
    }
    uVar10 = *(ulong *)(param_1 + 0x80);
    if ((uVar10 < 4) || (uVar10 - 4 < uVar14)) {
LAB_0042f358:
      pcVar23 = *(code **)(param_1 + 0x98);
      pcVar21 = "[|hncp]";
LAB_0042f364:
      (*pcVar23)(param_1,&DAT_00494094,pcVar21);
      return;
    }
    if (param_3 < uVar27 + 4) {
LAB_0042fae8:
      pcVar21 = " (invalid)";
      pcVar23 = *(code **)(param_1 + 0x98);
      goto LAB_0042f364;
    }
    uVar20 = uVar14 + 4;
    uVar9 = (uint)CONCAT11(*(undefined1 *)(param_2 + (ulong)uVar27),*(undefined1 *)(uVar14 + 1));
    uVar6 = (uint)CONCAT11(*(undefined1 *)(uVar14 + 2),*(undefined1 *)(uVar14 + 3));
    uVar24 = (ulong)uVar6;
    if ((uVar10 < uVar24) || (uVar10 - uVar24 < uVar20)) goto LAB_0042f358;
    if (param_3 < uVar27 + 4 + uVar6) goto LAB_0042fae8;
    if (uVar9 == 0) {
      uVar22 = 0x10000;
    }
    else if ((uVar9 - 0x2c & 0xffff) < 0x1d4) {
      uVar22 = 0x10001;
    }
    else {
      uVar22 = 0x10002;
      if (0xff < (uVar9 - 0x300 & 0xffff)) {
        uVar22 = 0x10003;
      }
    }
    if ((uVar9 - 6 & 0xffff) < 2) {
      uVar22 = 0x10003;
    }
    puVar11 = &DAT_00481de0;
    do {
      uVar26 = *puVar11;
      if (0xffff < uVar26) {
        if (!(!bVar1 || !bVar2)) goto LAB_0042ffec;
        pcVar23 = *(code **)(param_1 + 0x98);
        uVar12 = FUN_0046c6ac(&DAT_00481de0,"Easter Egg (42)",uVar22);
        (*pcVar23)(param_1,&DAT_00494094,uVar12);
        (**(code **)(param_1 + 0x98))(param_1,": type=%u",uVar9);
        goto LAB_0042ffa0;
      }
      puVar11 = puVar11 + 4;
    } while (uVar9 != uVar26);
    uVar22 = uVar9;
    if (bVar1 && bVar2) {
LAB_0042ffec:
      if (uVar28 == uVar22) {
        iVar25 = iVar25 + 1;
      }
      else {
        if (0 < iVar25) {
          FUN_0042f080(param_1,uVar28,iVar25,param_4,&local_4);
        }
        iVar25 = 1;
        uVar28 = uVar22;
      }
      goto switchD_0042ffdc_caseD_6;
    }
    pcVar23 = *(code **)(param_1 + 0x98);
    uVar12 = FUN_0046c6ac(&DAT_00481de0,"Easter Egg (42)",uVar9);
    (*pcVar23)(param_1,&DAT_00494094,uVar12);
LAB_0042ffa0:
    (**(code **)(param_1 + 0x98))(param_1," (%u)",uVar6 + 4);
    switch(uVar22) {
    case 1:
      if (uVar6 != 0) goto LAB_0042f500;
      break;
    case 2:
      if (uVar6 != 4) goto LAB_0042f500;
      pcVar21 = (char *)FUN_0042eddc(uVar20);
      pcVar23 = *(code **)(param_1 + 0x98);
      pcVar18 = " NID: %s";
      goto LAB_0042f528;
    case 3:
      if (uVar6 != 8) goto LAB_0042f500;
      uVar12 = FUN_0042eddc(uVar20);
      uVar9 = (*(uint *)(uVar14 + 8) & 0xff00ff00) >> 8 | (*(uint *)(uVar14 + 8) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," NID: %s EPID: %08x",uVar12,uVar9 >> 0x10 | uVar9 << 0x10);
      break;
    case 4:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (uVar6 == 8) {
        pcVar18 = " hash: %016lx";
        uVar14 = (*(ulong *)(uVar14 + 4) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)(uVar14 + 4) & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        pcVar21 = (char *)(uVar14 >> 0x20 | uVar14 << 0x20);
        goto LAB_0042f528;
      }
      goto LAB_0042f574;
    case 5:
      if (0x13 < uVar6) {
        uVar12 = FUN_0042eddc(uVar20);
        uVar9 = *(uint *)(uVar14 + 8);
        uVar22 = (*(uint *)(uVar14 + 0xc) & 0xff00ff00) >> 8 |
                 (*(uint *)(uVar14 + 0xc) & 0xff00ff) << 8;
        uVar13 = FUN_0042ee48(uVar22 >> 0x10 | uVar22 << 0x10);
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        uVar10 = (*(ulong *)(uVar14 + 0x10) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)(uVar14 + 0x10) & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1," NID: %s seqno: %u %s hash: %016lx",uVar12,uVar9 >> 0x10 | uVar9 << 0x10
                   ,uVar13,uVar10 >> 0x20 | uVar10 << 0x20);
LAB_0042f5e8:
        uVar24 = (ulong)(uVar6 - 0x14);
        uVar20 = uVar14 + 0x18;
        goto LAB_0042f73c;
      }
      goto LAB_0042f500;
    case 8:
      if (uVar6 != 0xc) goto LAB_0042f500;
      uVar12 = FUN_0042eddc(uVar20);
      uVar9 = (*(uint *)(uVar14 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(uVar14 + 0xc) & 0xff00ff) << 8;
      uVar22 = (*(uint *)(uVar14 + 8) & 0xff00ff00) >> 8 | (*(uint *)(uVar14 + 8) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," Peer-NID: %s Peer-EPID: %08x Local-EPID: %08x",uVar12,
                 uVar22 >> 0x10 | uVar22 << 0x10,uVar9 >> 0x10 | uVar9 << 0x10);
      break;
    case 9:
      if (uVar6 < 8) goto LAB_0042f500;
      uVar9 = *(uint *)(uVar14 + 4);
      uVar22 = (*(uint *)(uVar14 + 8) & 0xff00ff00) >> 8 | (*(uint *)(uVar14 + 8) & 0xff00ff) << 8;
      uVar12 = FUN_0042ee48(uVar22 >> 0x10 | uVar22 << 0x10);
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," EPID: %08x Interval: %s",uVar9 >> 0x10 | uVar9 << 0x10,uVar12);
      break;
    case 10:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (uVar6 < 0x25) {
        (*pcVar23)(param_1,&DAT_00475c00," (invalid)");
      }
      else {
        uVar3 = *(undefined1 *)(uVar14 + 4);
        uVar12 = FUN_0042eec0(uVar14 + 8);
        (*pcVar23)(param_1," Verdict: %u Fingerprint: %s Common Name: ",uVar3,uVar12);
        iVar8 = uVar6 - 0x24;
        lVar19 = uVar14 + 0x28;
LAB_0042f6bc:
        FUN_0046c9ec(param_1,lVar19,iVar8);
      }
      break;
    case 0x20:
      if (4 < uVar6) {
        (**(code **)(param_1 + 0x98))
                  (param_1," M: %u P: %u H: %u L: %u User-agent: ",*(byte *)(uVar14 + 6) >> 4,
                   *(byte *)(uVar14 + 6) & 0xf,*(byte *)(uVar14 + 7) >> 4,
                   *(byte *)(uVar14 + 7) & 0xf);
        iVar8 = uVar6 - 4;
        lVar19 = uVar14 + 8;
        goto LAB_0042f6bc;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00," (invalid)");
      break;
    case 0x21:
      goto LAB_0042f73c;
    case 0x22:
      pcVar23 = *(code **)(param_1 + 0x98);
      if ((uVar6 < 9) || (uVar6 <= ((int)(*(byte *)(uVar14 + 0xc) + 7) >> 3) + 8U)) {
LAB_0042f76c:
        (*pcVar23)(param_1,&DAT_00475c00," (invalid)");
      }
      else {
        uVar9 = (*(uint *)(uVar14 + 4) & 0xff00ff00) >> 8 | (*(uint *)(uVar14 + 4) & 0xff00ff) << 8;
        uVar12 = FUN_0042ee48(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (*(uint *)(uVar14 + 8) & 0xff00ff00) >> 8 | (*(uint *)(uVar14 + 8) & 0xff00ff) << 8;
        uVar13 = FUN_0042ee48(uVar9 >> 0x10 | uVar9 << 0x10);
        (*pcVar23)(param_1," VLSO: %s PLSO: %s Prefix: ",uVar12,uVar13);
        iVar8 = FUN_0042ef44(param_1,uVar14 + 0xc,uVar6 - 8);
        if (iVar8 == -1) {
LAB_0042f7d4:
          (**(code **)(param_1 + 0x98))(param_1,"(length is invalid)");
        }
        else {
          if (iVar8 < 0) goto LAB_0042f500;
          iVar8 = (-iVar8 & 3U) + 8 + iVar8;
LAB_0042f800:
          if (iVar8 <= (int)uVar6) {
            uVar24 = (ulong)(uVar6 - iVar8);
            uVar20 = uVar20 + (long)iVar8;
            goto LAB_0042f73c;
          }
        }
      }
      break;
    case 0x23:
      if ((5 < uVar6) && (((int)(*(byte *)(uVar14 + 9) + 7) >> 3) + 5U < uVar6)) {
        uVar9 = (*(uint *)(uVar14 + 4) & 0xff00ff00) >> 8 | (*(uint *)(uVar14 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," EPID: %08x Prty: %u",uVar9 >> 0x10 | uVar9 << 0x10,
                   *(byte *)(uVar14 + 8) & 0xf);
        (**(code **)(param_1 + 0x98))(param_1," Prefix: ");
        uVar9 = FUN_0042ef44(param_1,uVar14 + 9,uVar6 - 5);
        if (-1 < (int)uVar9) {
          iVar8 = uVar9 + 5;
LAB_0042fd78:
          iVar8 = (~uVar9 & 3) + iVar8;
          goto LAB_0042f800;
        }
        goto LAB_0042f500;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00," (invalid)");
      break;
    case 0x24:
      if (0x13 < uVar6) {
        uVar9 = *(uint *)(uVar14 + 4);
        uVar12 = FUN_0042f228(param_1,uVar14 + 8);
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," EPID: %08x IP Address: %s",uVar9 >> 0x10 | uVar9 << 0x10,uVar12);
        goto LAB_0042f5e8;
      }
      goto LAB_0042f500;
    case 0x25:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (uVar6 == 0) goto LAB_0042f574;
      uVar9 = 0;
      do {
        if (uVar6 < uVar9 + 2) goto LAB_0042fae8;
        lVar19 = uVar20 + uVar9;
        uVar14 = lVar19 + 2;
        cVar5 = *(char *)(uVar20 + uVar9);
        bVar4 = *(byte *)(lVar19 + 1);
        (**(code **)(param_1 + 0x98))(param_1,"\n");
        for (iVar8 = param_4 + 1; pcVar23 = *(code **)(param_1 + 0x98), iVar8 != 0;
            iVar8 = iVar8 + -1) {
          (*pcVar23)(param_1,&DAT_004a83e5);
        }
        uVar12 = FUN_0046c6ac(&DAT_00481f70,"Unknown",cVar5);
        (*pcVar23)(param_1,&DAT_00494094,uVar12);
        (**(code **)(param_1 + 0x98))(param_1," (%u)",bVar4 + 2);
        uVar9 = uVar9 + bVar4 + 2;
        if (uVar6 < uVar9) goto LAB_0042fae8;
        uVar10 = 0;
        if (cVar5 == '*') {
LAB_0042fa1c:
          if ((bVar4 < 4) || ((bVar4 & 3) != 0)) goto LAB_0042fae8;
          for (; (uint)uVar10 < (uint)bVar4; uVar10 = (ulong)((uint)uVar10 + 4)) {
            pcVar23 = *(code **)(param_1 + 0x98);
            uVar12 = FUN_00410814(param_1,uVar14 + uVar10);
            (*pcVar23)(param_1,&DAT_00475c00,uVar12);
          }
        }
        else if (cVar5 == 'w') {
          uVar10 = uVar14 + bVar4;
          while (uVar14 < uVar10) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
            uVar14 = FUN_00426b9c(param_1,uVar14,uVar10);
            if (uVar14 == 0) goto LAB_0042fae8;
          }
        }
        else if (cVar5 == '\x06') goto LAB_0042fa1c;
      } while (uVar9 < uVar6);
      break;
    case 0x26:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (uVar6 == 0) goto LAB_0042f574;
      uVar9 = 0;
      do {
        if (uVar6 < uVar9 + 4) goto LAB_0042f500;
        lVar19 = uVar20 + uVar9;
        uVar14 = lVar19 + 4;
        sVar7 = CONCAT11(*(undefined1 *)(uVar20 + uVar9),*(undefined1 *)(lVar19 + 1));
        bVar4 = *(byte *)(lVar19 + 3);
        uVar22 = (uint)CONCAT11(*(undefined1 *)(lVar19 + 2),bVar4);
        (**(code **)(param_1 + 0x98))(param_1,"\n");
        for (iVar8 = param_4 + 1; pcVar23 = *(code **)(param_1 + 0x98), iVar8 != 0;
            iVar8 = iVar8 + -1) {
          (*pcVar23)(param_1,&DAT_004a83e5);
        }
        uVar12 = FUN_0046c6ac(&DAT_00481fb0,"Unknown",sVar7);
        (*pcVar23)(param_1,&DAT_00494094,uVar12);
        (**(code **)(param_1 + 0x98))(param_1," (%u)",uVar22 + 4);
        uVar9 = uVar9 + uVar22 + 4;
        if (uVar6 < uVar9) goto LAB_0042f500;
        if (sVar7 == 0x18) {
          uVar10 = uVar14 + uVar22;
          while (uVar14 < uVar10) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
            uVar14 = FUN_00426b9c(param_1,uVar14,uVar10);
            if (uVar14 == 0) goto LAB_0042f500;
          }
        }
        else if ((sVar7 == 0x1f) || (sVar7 == 0x17)) {
          if ((bVar4 & 0xf) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00," (invalid)");
            goto LAB_0042f500;
          }
          for (uVar26 = 0; uVar26 < uVar22; uVar26 = uVar26 + 0x10) {
            pcVar23 = *(code **)(param_1 + 0x98);
            uVar12 = FUN_00411038(param_1,uVar14 + uVar26);
            (*pcVar23)(param_1,&DAT_00475c00,uVar12);
          }
        }
      } while (uVar9 < uVar6);
      break;
    case 0x27:
      if (0x10 < uVar6) {
        uVar12 = FUN_0042f228(param_1,uVar20);
        bVar4 = *(byte *)(uVar14 + 0x14);
        uVar15 = 0x2d;
        if ((bVar4 & 4) != 0) {
          uVar15 = 0x6c;
        }
        uVar16 = 0x2d;
        if ((bVar4 & 2) != 0) {
          uVar16 = 0x62;
        }
        uVar17 = 0x2d;
        if ((bVar4 & 1) != 0) {
          uVar17 = 0x73;
        }
        (**(code **)(param_1 + 0x98))(param_1," IP-Address: %s %c%c%c ",uVar12,uVar15,uVar16,uVar17)
        ;
        uVar9 = FUN_0042f17c(param_1,uVar14 + 0x15,uVar6 - 0x11);
        if (-1 < (int)uVar9) {
          iVar8 = uVar9 + 0x11;
          goto LAB_0042fd78;
        }
      }
LAB_0042f500:
      pcVar23 = *(code **)(param_1 + 0x98);
LAB_0042f574:
      pcVar21 = " (invalid)";
      pcVar18 = " %s";
LAB_0042f528:
      (*pcVar23)(param_1,pcVar18,pcVar21);
      break;
    case 0x28:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (uVar6 == 0) goto LAB_0042f574;
      (*pcVar23)(param_1," Domain: ");
      uVar9 = uVar6;
LAB_0042f8b8:
      FUN_0042f17c(param_1,uVar20,uVar9);
      break;
    case 0x29:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (0x10 < uVar6) {
        bVar4 = *(byte *)(uVar14 + 0x14);
        uVar9 = bVar4 + 0x11;
        if (uVar9 <= uVar6) {
          uVar12 = FUN_0042f228(param_1,uVar20);
          (*pcVar23)(param_1," IP-Address: %s Name: ",uVar12);
          if (bVar4 < 0x40) {
            FUN_0046c9c0(param_1,0x22);
            FUN_0046c9ec(param_1,uVar14 + 0x15,(uint)bVar4);
            FUN_0046c9c0(param_1,0x22);
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
          }
          uVar9 = uVar9 + (~(uint)bVar4 & 3);
          if (uVar9 <= uVar6) {
            uVar24 = (ulong)(uVar6 - uVar9);
            uVar20 = uVar20 + uVar9;
            goto LAB_0042f73c;
          }
          break;
        }
      }
      goto LAB_0042f574;
    case 0x2a:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (uVar6 < 0x20) goto LAB_0042f76c;
      uVar12 = FUN_0042eec0(uVar20);
      (*pcVar23)(param_1," PSK: %s",uVar12);
      uVar24 = (ulong)(uVar6 - 0x20);
      uVar20 = uVar14 + 0x24;
LAB_0042f73c:
      FUN_0042f27c(param_1,uVar20,uVar24,param_4 + 1);
      break;
    case 0x2b:
      pcVar23 = *(code **)(param_1 + 0x98);
      if (uVar6 == 0) goto LAB_0042f574;
      bVar4 = *(byte *)(uVar14 + 4);
      (*pcVar23)(param_1," type: ");
      if (bVar4 == 0) {
        pcVar23 = *(code **)(param_1 + 0x98);
        if (uVar6 != 1) goto LAB_0042f574;
        pcVar21 = "Internet connectivity";
LAB_0042f84c:
        (*pcVar23)(param_1,pcVar21);
      }
      else if ((bVar4 - 1 >> 7 & 1) == 0) {
        (**(code **)(param_1 + 0x98))(param_1,"Dest-Prefix: ");
        iVar8 = FUN_0042ef44(param_1,uVar20,uVar24);
        if (iVar8 == -1) goto LAB_0042f7d4;
        if (iVar8 < 0) goto LAB_0042f500;
      }
      else {
        if (bVar4 == 0x81) {
          (**(code **)(param_1 + 0x98))(param_1,"DNS domain: ");
          uVar20 = uVar14 + 5;
          uVar9 = uVar6 - 1;
          goto LAB_0042f8b8;
        }
        if (bVar4 == 0x82) {
          (**(code **)(param_1 + 0x98))(param_1,"Opaque UTF-8: ");
          iVar8 = uVar6 - 1;
          lVar19 = uVar14 + 5;
          goto LAB_0042f6bc;
        }
        if (bVar4 == 0x83) {
          pcVar23 = *(code **)(param_1 + 0x98);
          if (uVar6 == 1) {
            pcVar21 = "Restrictive assignment";
            goto LAB_0042f84c;
          }
          goto LAB_0042f574;
        }
        if (0x83 < bVar4) {
          (**(code **)(param_1 + 0x98))(param_1,"Unknown (%u)",bVar4);
        }
      }
    }
switchD_0042ffdc_caseD_6:
    uVar27 = uVar27 + (-uVar6 & 3) + uVar6 + 4;
  } while( true );
}

