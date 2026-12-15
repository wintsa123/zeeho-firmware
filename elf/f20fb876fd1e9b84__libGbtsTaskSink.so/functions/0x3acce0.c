// 功能：功能未能确认；可见对 CsrBtAvrcpUtilDataCheckAVC、CsrBtAvrcpTgRejectAvcSend 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgRxControlHandler
// address: 0x3acce0
// body: available
// range: 0x3acce0-0x3ad9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgRxControlHandler(long param_1,ushort param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  size_t __n;
  char cVar6;
  byte bVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined2 *puVar10;
  long lVar11;
  void *__dest;
  undefined8 uVar12;
  undefined4 uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  byte *pbVar17;
  long lVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  ulong local_8;
  
  cVar6 = CsrBtAvrcpUtilDataCheckAVC(param_2,*param_3);
  if (cVar6 == '\0') {
    return;
  }
  pbVar22 = (byte *)*param_3;
  if (pbVar22[3] == 3) {
    if (pbVar22[9] == 0x31) {
switchD_003acfa4_caseD_31:
      FUN_003abc50(param_1,param_2,param_3);
      return;
    }
LAB_003acf20:
    CsrBtAvrcpTgRejectAvcSend(param_1,pbVar22,8);
    return;
  }
  bVar7 = pbVar22[5];
  if (bVar7 != 0x30) {
    if (bVar7 < 0x31) {
      if (bVar7 != 0) goto LAB_003acf20;
      cVar6 = CsrBtAvrcpUtilDataCheckVendor(param_2,pbVar22);
      if (cVar6 == '\0') {
        CsrBtAvrcpTgRejectAvcVendorSend(param_1,*param_3,10,0);
        return;
      }
      pbVar22 = (byte *)*param_3;
      switch(pbVar22[9]) {
      case 0x10:
        if ((0xd < param_2) && (*(long *)(param_1 + 0xa0) != 0)) {
          if (pbVar22[0xd] == 2) {
            lVar16 = CsrPmemAlloc(0x12);
            CsrBtAvrcpDataVendorDataInsert(lVar16,*(byte *)*param_3 >> 4,1,0xc,0x10,5);
            *(undefined1 *)(lVar16 + 0xd) = 2;
            *(undefined1 *)(lVar16 + 0xe) = 1;
            *(undefined1 *)(lVar16 + 0x11) = 0x58;
            *(undefined1 *)(lVar16 + 0x10) = 0x19;
            *(undefined1 *)(lVar16 + 0xf) = 0;
            CsrBtAvrcpControlDataSend(param_1,0x12,lVar16);
            return;
          }
          if (pbVar22[0xd] == 3) {
            uVar9 = *(uint *)(*(long *)(param_1 + 0xa0) + 0x18);
            bVar7 = CsrBitCountSparse(uVar9);
            lVar16 = CsrPmemAlloc(bVar7 + 0xf);
            CsrBtAvrcpDataVendorDataInsert(lVar16,*(byte *)*param_3 >> 4,1,0xc,0x10,bVar7 + 2);
            *(undefined1 *)(lVar16 + 0xd) = 3;
            *(byte *)(lVar16 + 0xe) = bVar7;
            cVar6 = '\x01';
            uVar14 = 0;
            uVar15 = 0;
            do {
              if ((uVar9 >> (uVar14 & 0x3f) & 1) != 0) {
                iVar1 = uVar15 + 0xf;
                uVar15 = uVar15 + 1 & 0xff;
                *(char *)(lVar16 + iVar1) = cVar6;
              }
              uVar2 = (int)uVar14 + 1;
              uVar14 = (ulong)uVar2;
              cVar6 = cVar6 + '\x01';
            } while (uVar2 != 0xd);
            CsrBtAvrcpControlDataSend(param_1,bVar7 + 0xf,lVar16);
            return;
          }
        }
        break;
      case 0x11:
        lVar16 = *(long *)(param_1 + 0xa0);
        if ((lVar16 != 0) && (lVar18 = *(long *)(lVar16 + 0x28), lVar18 != 0)) {
          uVar5 = *(undefined2 *)(lVar16 + 0x22);
          bVar7 = CsrBtAvrcpTgLibPasAttribCount(uVar5,lVar18);
          uVar9 = (uint)bVar7;
          lVar16 = CsrPmemAlloc(uVar9 + 0xe);
          local_8 = local_8 & 0xffffffffffff0000;
          CsrBtAvrcpDataVendorDataInsert(lVar16,*(byte *)*param_3 >> 4,1,0xc,0x11,uVar9 + 1);
          *(byte *)(lVar16 + 0xd) = bVar7;
          if (bVar7 != 0) {
            puVar20 = (undefined1 *)(lVar16 + 0xe);
            do {
              puVar21 = puVar20 + 1;
              *puVar20 = *(undefined1 *)(lVar18 + (local_8 & 0xffff));
              CsrBtAvrcpTgLibPasAttribNext(uVar5,lVar18,&local_8);
              puVar20 = puVar21;
            } while (puVar21 != (undefined1 *)(lVar16 + (ulong)(byte)(bVar7 - 1) + 0xf));
          }
          CsrBtAvrcpControlDataSend(param_1,uVar9 + 0xe,lVar16);
          return;
        }
        break;
      case 0x12:
        if ((((0xd < param_2) && (lVar16 = *(long *)(param_1 + 0xa0), lVar16 != 0)) &&
            (lVar18 = *(long *)(lVar16 + 0x28), lVar18 != 0)) &&
           (((char)pbVar22[0xd] < '\0' || ((byte)(pbVar22[0xd] - 1) < 4)))) {
          uVar5 = *(undefined2 *)(lVar16 + 0x22);
          bVar7 = CsrBtAvrcpTgLibPasValueCount(uVar5,lVar18);
          uVar15 = (uint)bVar7;
          lVar16 = CsrPmemAlloc(uVar15 + 0xe);
          uVar9 = CsrBtAvrcpTgLibPasAttribGet(uVar5,lVar18,*(undefined1 *)(*param_3 + 0xd));
          uVar8 = CsrBtAvrcpTgLibPasValueFirstGet(uVar5,lVar18,uVar9);
          local_8 = CONCAT62(local_8._2_6_,uVar8);
          CsrBtAvrcpDataVendorDataInsert(lVar16,*(byte *)*param_3 >> 4,1,0xc,0x12,uVar15 + 1);
          *(byte *)(lVar16 + 0xd) = bVar7;
          if (bVar7 != 0) {
            puVar20 = (undefined1 *)(lVar16 + 0xe);
            do {
              puVar21 = puVar20 + 1;
              *puVar20 = *(undefined1 *)(lVar18 + (local_8 & 0xffff));
              CsrBtAvrcpTgLibPasValueNext(uVar5,lVar18,uVar9 & 0xffff,&local_8);
              puVar20 = puVar21;
            } while (puVar21 != (undefined1 *)(lVar16 + (ulong)(byte)(bVar7 - 1) + 0xf));
          }
          CsrBtAvrcpControlDataSend(param_1,uVar15 + 0xe,lVar16);
          return;
        }
        break;
      case 0x13:
        if (((0xe < param_2) && (*(long *)(param_1 + 0xa0) != 0)) &&
           ((*(long *)(*(long *)(param_1 + 0xa0) + 0x28) != 0 &&
            (((char)pbVar22[0xe] < '\0' || ((byte)(pbVar22[0xe] - 1) < 4)))))) {
          bVar7 = pbVar22[0xd];
          lVar18 = CsrPmemAlloc(bVar7);
          lVar11 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x10b,1000000,param_2,param_3);
          lVar16 = 0;
          if (bVar7 != 0) {
            do {
              *(undefined1 *)(lVar18 + lVar16) =
                   *(undefined1 *)(*(long *)(lVar11 + 0x20) + lVar16 + 0xe);
              lVar16 = lVar16 + 1;
            } while (((uint)lVar16 & 0xff) < (uint)bVar7);
          }
          CsrBtAvrcpTgPasCurrentIndSend(lVar11,bVar7,lVar18);
          return;
        }
        break;
      case 0x14:
        if ((0xf < param_2) &&
           (((*(long *)(param_1 + 0xa0) != 0 && (*(long *)(*(long *)(param_1 + 0xa0) + 0x28) != 0))
            && (cVar6 = FUN_003ab3ac(pbVar22[0xe],pbVar22[0xf]), cVar6 != '\0')))) {
          bVar7 = pbVar22[0xd];
          __n = (ulong)bVar7 << 1;
          __dest = (void *)CsrPmemAlloc(__n);
          lVar16 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x10a,200000,param_2,param_3);
          memcpy(__dest,(void *)(*(long *)(lVar16 + 0x20) + 0xe),__n);
          CsrBtAvrcpTgPasSetIndSend(lVar16,(ulong)bVar7,__dest);
          return;
        }
        break;
      case 0x15:
        if (((0xe < param_2) && (*(long *)(param_1 + 0xa0) != 0)) &&
           (*(long *)(*(long *)(param_1 + 0xa0) + 0x28) != 0)) {
          bVar7 = pbVar22[0xd];
          if (bVar7 == 0) {
LAB_003ad930:
            FUN_003ab408(param_1,*pbVar22 >> 4,bVar7,pbVar22 + 0xe);
            return;
          }
          if (((char)pbVar22[0xe] < '\0') || ((byte)(pbVar22[0xe] - 1) < 4)) {
            pbVar17 = pbVar22 + 0xf;
            do {
              if (pbVar17 == pbVar22 + (ulong)(bVar7 - 1) + 0xf) goto LAB_003ad930;
              pbVar19 = pbVar17 + 1;
              bVar3 = *pbVar17;
              pbVar17 = pbVar19;
            } while (((char)bVar3 < '\0') || ((byte)(bVar3 - 1) < 4));
          }
        }
        break;
      case 0x16:
        if (((0xf < param_2) && (*(long *)(param_1 + 0xa0) != 0)) &&
           (*(long *)(*(long *)(param_1 + 0xa0) + 0x28) != 0)) {
          bVar7 = pbVar22[0xd];
          cVar6 = FUN_003ab3ac(bVar7,pbVar22[0xf]);
          if (cVar6 != '\0') {
            cVar6 = FUN_003ab658(param_1,*pbVar22 >> 4,bVar7,pbVar22[0xe],pbVar22 + 0xf);
            if (cVar6 == '\0') {
              CsrBtAvrcpTgRejectAvcVendorSend(param_1,*param_3,10,1);
              return;
            }
            return;
          }
        }
        break;
      case 0x17:
        if (((ushort)((pbVar22[0xd] + 7) * 2) <= param_2) && (*(long *)(param_1 + 0xa0) != 0)) {
          lVar16 = CsrPmemAlloc((ulong)pbVar22[0xd] << 1);
          lVar18 = *param_3;
          if (*(char *)(lVar18 + 0xd) != '\0') {
            uVar9 = 0;
            do {
              lVar11 = (ulong)(uVar9 + 7) * 2;
              *(ushort *)(lVar16 + (ulong)uVar9 * 2) =
                   CONCAT11(*(undefined1 *)(lVar18 + lVar11),*(undefined1 *)(lVar18 + lVar11 + 1));
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < *(byte *)(lVar18 + 0xd));
          }
          CsrBtAvrcpTgInformDispCharsetIndSend
                    (*(undefined1 *)(param_1 + 0x18),
                     *(undefined4 *)(*(long *)(param_1 + 0xa0) + 0x14),
                     *(undefined2 *)(*(long *)(param_1 + 0xa0) + 0x10));
          pbVar22 = (byte *)*param_3;
          uVar12 = 0x17;
LAB_003ad2f0:
          CsrBtAvrcpDataSimpleVendorFrameSend(param_1,*pbVar22 >> 4,1,9,uVar12);
          return;
        }
        break;
      case 0x18:
        if ((((param_2 == 0xe) && (pbVar22[0xd] < 5)) &&
            ((*(uint *)(*(long *)(param_1 + 0x1e8) + 0x58) & 1) != 0)) &&
           ((*(long *)(param_1 + 0xa0) != 0 && (*(long *)(param_1 + 0x98) != 0)))) {
          CsrBtAvrcpTgBatteryStatusOfCtIndSend
                    (*(undefined1 *)(param_1 + 0x18),
                     *(undefined2 *)(*(long *)(param_1 + 0xa0) + 0x10),
                     *(undefined4 *)(*(long *)(param_1 + 0x98) + 0x14));
          pbVar22 = (byte *)*param_3;
          uVar12 = 0x18;
          goto LAB_003ad2f0;
        }
        break;
      default:
switchD_003acfa4_caseD_19:
        CsrBtAvrcpTgRejectAvcVendorSend(param_1,pbVar22,10,0);
        return;
      case 0x20:
        bVar7 = pbVar22[0x15];
        if (((ushort)((ushort)bVar7 * 4 + 0x15) < param_2) && (*(long *)(param_1 + 0xa0) != 0)) {
          if (bVar7 == 0) {
            uVar9 = 0xff;
            if (*(char *)(param_1 + 0x132) != '\x02') {
              uVar9 = 0x7f;
            }
          }
          else {
            pbVar17 = pbVar22 + 0x19;
            uVar9 = 0;
            do {
              uVar15 = ((uint)pbVar17[-1] << 8 | (uint)pbVar17[-2] << 0x10 |
                       (uint)*pbVar17 | (uint)pbVar17[-3] << 0x18) - 1;
              if (uVar15 < 8) {
                uVar9 = uVar9 | (uint)(1L << ((ulong)uVar15 & 0x3f));
              }
              pbVar17 = pbVar17 + 4;
            } while (pbVar17 != pbVar22 + (ulong)(byte)(bVar7 - 1) * 4 + 0x1d);
            if (*(char *)(param_1 + 0x132) == '\x02') {
              if (0xfe < uVar9 - 1) break;
            }
            else {
              uVar9 = uVar9 & 0xffffff7f;
              if (0xfe < uVar9 - 1) {
                puVar10 = (undefined2 *)CsrPmemAlloc(0x18);
                CsrBtAvrcpTgUtilContinuingRspReset(param_1,1);
                *puVar10 = 0x10e;
                uVar4 = *(undefined1 *)(param_1 + 0x18);
                puVar10[2] = 0xe;
                *(undefined1 *)((long)puVar10 + 3) = 0;
                *(undefined1 *)(puVar10 + 1) = uVar4;
                *(undefined1 *)(puVar10 + 10) = 4;
                uVar12 = CsrPmemAlloc(0xe);
                *(undefined8 *)(puVar10 + 4) = uVar12;
                *(undefined2 **)(param_1 + 0x128) = puVar10;
                *(undefined1 *)(param_1 + 0x100) = 0x20;
                CsrBtAvrcpTgGetElementAttributesRspSend(param_1,*(byte *)*param_3 >> 4);
                return;
              }
            }
          }
          lVar16 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x10e,1000000,param_2,param_3);
          lVar18 = *(long *)(lVar16 + 0x20);
          local_8 = *(ulong *)(lVar18 + 0xd);
          CsrBtAvrcpTgGetAttributesIndSend
                    (lVar16,*(undefined8 *)(param_1 + 0xa0),uVar9,0xfff0,3,&local_8,
                     CONCAT11(*(undefined1 *)(lVar18 + 0xf),*(undefined1 *)(lVar18 + 0x10)));
          return;
        }
        break;
      case 0x30:
        if ((0xc < param_2) && (*(long *)(param_1 + 0xa0) != 0)) {
          uVar12 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x10f,1000000,param_2,param_3);
          CsrBtAvrcpTgGetPlayStatusIndSend(uVar12,*(undefined8 *)(param_1 + 0xa0));
          return;
        }
        break;
      case 0x31:
        goto switchD_003acfa4_caseD_31;
      case 0x40:
        if ((param_2 != 0) && ((byte)(*(char *)(param_1 + 0x101) - 1U) < 2)) {
          bVar7 = pbVar22[0xd];
          if (bVar7 == 0x16) {
            FUN_003ab658(param_1,*pbVar22 >> 4,*(undefined1 *)(param_1 + 0x118),
                         *(undefined1 *)(param_1 + 0x119),*(undefined8 *)(param_1 + 0x120));
            return;
          }
          if (bVar7 == 0x20) {
            CsrBtAvrcpTgGetElementAttributesRspSend(param_1,*pbVar22 >> 4);
            return;
          }
          if (bVar7 == 0x15) {
            FUN_003ab408(param_1,*pbVar22 >> 4,*(undefined1 *)(param_1 + 0x108),
                         *(undefined8 *)(param_1 + 0x110));
            return;
          }
          goto switchD_003acfa4_caseD_19;
        }
        break;
      case 0x41:
        uVar12 = CsrPmemAlloc(0xd);
        CsrBtAvrcpTgUtilContinuingRspReset(param_1,1);
        CsrBtAvrcpDataVendorDataInsert(uVar12,*(byte *)*param_3 >> 4,1,9,0x41,0);
        CsrBtAvrcpControlDataSend(param_1,0xd,uVar12);
        return;
      case 0x50:
        if (param_2 == 0xe) {
          lVar16 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x10c,200000,0xe,param_3);
          CsrBtAvrcpTgSetVolumeIndSend(lVar16,*(undefined1 *)(*(long *)(lVar16 + 0x20) + 0xd));
          return;
        }
        break;
      case 0x60:
        if (param_2 != 0xf) {
          CsrBtAvrcpTgSetAddressedPlayerRspSend(param_1,*pbVar22 >> 4,1,10);
          return;
        }
        lVar16 = CsrCmnListSearchOffsetUint32
                           (*(long *)(param_1 + 0x1e8) + 0x68,0x14,
                            CONCAT11(pbVar22[0xd],pbVar22[0xe]));
        if (lVar16 == 0) {
          CsrBtAvrcpTgSetAddressedPlayerRspSend(param_1,*(byte *)*param_3 >> 4,0x11,10);
          return;
        }
        uVar12 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x110,200000,0xf,param_3);
        CsrBtAvrcpTgSetAddressedPlayerIndSend(uVar12,lVar16);
        return;
      case 0x74:
        if (0x17 < param_2) {
          lVar16 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x106,200000,param_2,param_3);
          lVar18 = *(long *)(lVar16 + 0x20);
          CsrBtAvrcpTgPlayIndSend
                    (lVar16,*(undefined1 *)(lVar18 + 0xd),
                     CONCAT11(*(undefined1 *)(lVar18 + 0x16),*(undefined1 *)(lVar18 + 0x17)),
                     lVar18 + 0xe);
          return;
        }
        break;
      case 0x90:
        if ((0x17 < param_2) && (*(long *)(param_1 + 0x98) != 0)) {
          lVar16 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x112,200000,param_2,param_3);
          lVar18 = *(long *)(lVar16 + 0x20);
          CsrBtAvrcpTgAddToNPLIndSend
                    (lVar16,*(undefined1 *)(lVar18 + 0xd),
                     CONCAT11(*(undefined1 *)(lVar18 + 0x16),*(undefined1 *)(lVar18 + 0x17)),
                     lVar18 + 0xe);
          return;
        }
      }
      CsrBtAvrcpTgRejectAvcVendorSend(param_1,pbVar22,10,1);
      return;
    }
    if (bVar7 != 0x31) {
      if (bVar7 != 0x7c) goto LAB_003acf20;
      cVar6 = CsrBtAvrcpUtilDataCheckPT(param_2,pbVar22);
      if ((cVar6 != '\0') &&
         (((((bVar7 = *(byte *)(*param_3 + 6) & 0x7f, bVar7 < 0xe || ((bVar7 - 0x20 & 0xdf) < 0xd))
            || ((byte)(bVar7 - 0x30) < 9)) ||
           ((((byte)(bVar7 + 0xb0) < 2 || ((byte)(bVar7 + 0x8f) < 5)) || (bVar7 == 0x7e)))) &&
          (*(long *)(param_1 + 0xa0) != 0)))) {
        if (bVar7 < 0x35) {
          lVar16 = 0;
        }
        else {
          lVar16 = 1;
          if (bVar7 == 0x7f) goto LAB_003acdc0;
        }
        if ((*(uint *)(&DAT_005df060 + (ulong)bVar7 * 4) != 0xffffffff) &&
           ((*(uint *)(&DAT_005df060 + (ulong)bVar7 * 4) &
            *(uint *)(*(long *)(param_1 + 0xa0) + (lVar16 + 0xc) * 4 + 8)) != 0)) {
          lVar16 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0x109,200000,param_2,param_3);
          lVar18 = *(long *)(lVar16 + 0x20);
          bVar7 = *(byte *)(lVar18 + 6);
          if ((bVar7 & 0x7f) != 0x7e) {
            CsrBtAvrcpTgPassThroughIndSend(lVar16,bVar7 & 0x7f,bVar7 >> 7);
            return;
          }
          uVar13 = 0xfe;
          if (CONCAT11(*(undefined1 *)(lVar18 + 0xb),*(undefined1 *)(lVar18 + 0xc)) != 0) {
            uVar13 = 0xff;
          }
          CsrBtAvrcpTgPassThroughIndSend(lVar16,uVar13,bVar7 >> 7);
          return;
        }
      }
LAB_003acdc0:
      CsrBtAvrcpTgRejectAvcSend(param_1,*param_3,8);
      return;
    }
  }
  lVar16 = CsrPmemAlloc(0xb);
  CsrBtAvrcpDataInsertAvctpHeader(lVar16,*pbVar22 >> 4,1);
  *(byte *)(lVar16 + 5) = bVar7;
  *(undefined1 *)(lVar16 + 4) = 0xff;
  *(undefined1 *)(lVar16 + 3) = 0xc;
  *(undefined1 *)(lVar16 + 6) = 7;
  *(undefined1 *)(lVar16 + 7) = 0x48;
  *(undefined1 *)(lVar16 + 8) = 0xff;
  *(undefined1 *)(lVar16 + 9) = 0xff;
  *(undefined1 *)(lVar16 + 10) = 0xff;
  CsrBtAvrcpControlDataSend(param_1,0xb,lVar16);
  return;
}

