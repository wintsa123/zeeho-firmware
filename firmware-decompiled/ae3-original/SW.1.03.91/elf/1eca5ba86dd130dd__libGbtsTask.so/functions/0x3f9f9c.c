// 功能：功能未能确认；可见对 CsrBtUtilBllFindDataPointer、CsrBtUtilBllFreeLinkedListEntryByDataPointer 的调用。
// rea decompile_all
// name: CsrBtCmSetEventMaskReqHandler
// address: 0x3f9f9c
// body: available
// range: 0x3f9f9c-0x3fa8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSetEventMaskReqHandler(long *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char cVar10;
  char cVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  uint uVar19;
  long *plVar20;
  undefined2 local_4;
  undefined2 local_2;
  
  lVar17 = *param_1;
  uVar2 = *(uint *)(lVar17 + 4) & 0x1ffff;
  puVar12 = (undefined2 *)
            CsrBtUtilBllFindDataPointer
                      (param_1[0xbc],lVar17 + 2,CsrBtUtilBllCompareDataUint16FuncType);
  if (uVar2 == 0) {
    lVar14 = CsrBtUtilBllFreeLinkedListEntryByDataPointer
                       (param_1[0xbc],puVar12,CsrBtUtilBllPfreeWrapper);
    param_1[0xbc] = lVar14;
    uVar7 = *(undefined2 *)(lVar17 + 2);
    puVar12 = (undefined2 *)CsrPmemAlloc(8);
    *puVar12 = 0x871d;
    *(undefined4 *)(puVar12 + 2) = 0;
    CsrSchedMessagePut(uVar7,0x104,puVar12);
    return;
  }
  if (puVar12 == (undefined2 *)0x0) {
    puVar12 = (undefined2 *)CsrPmemAlloc(0xc);
    lVar14 = param_1[0xbc];
    *(undefined4 *)(puVar12 + 2) = 0;
    lVar14 = CsrBtUtilBllCreateNewEntry(lVar14,puVar12,0xc);
    param_1[0xbc] = lVar14;
  }
  uVar7 = *(undefined2 *)(lVar17 + 2);
  uVar16 = 0;
  *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(lVar17 + 8);
  *puVar12 = uVar7;
  uVar4 = *(uint *)(puVar12 + 2);
  puVar13 = (undefined2 *)CsrPmemAlloc(8);
  *puVar13 = 0x871d;
  *(uint *)(puVar13 + 2) = uVar2 | uVar4;
  CsrSchedMessagePut(uVar7,0x104,puVar13);
  uVar7 = *(undefined2 *)(lVar17 + 2);
  uVar3 = uVar2 & (*(uint *)(puVar12 + 2) ^ 0xffffffff);
  if (*(uint *)(puVar12 + 2) == 0) {
    uVar3 = uVar2;
  }
  do {
    if ((uVar3 >> (ulong)(uVar16 & 0x1f) & 1) != 0) {
      uVar19 = 1 << (ulong)(uVar16 & 0x1f) & uVar3;
      if (uVar19 == 0x80) {
        for (plVar18 = (long *)param_1[0xca]; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
          lVar17 = plVar18[3];
          if (((lVar17 != 0) && (*(int *)(lVar17 + 0x24) == 0xc)) &&
             (1 < (ushort)(*(short *)(lVar17 + 0x11a) + 2U))) {
            FUN_003f945c(param_1,uVar7,*(undefined1 *)(lVar17 + 0x118),*(short *)(lVar17 + 0x11a),
                         *(undefined8 *)(lVar17 + 0x10),*(undefined1 *)(lVar17 + 0x138),
                         *(undefined1 *)(lVar17 + 0x139),*(undefined1 *)(lVar17 + 0x13a),
                         *(undefined1 *)(lVar17 + 0x13b),*(undefined2 *)(lVar17 + 0x13c),
                         *(undefined2 *)(lVar17 + 0x13e),*(undefined1 *)(lVar17 + 0x140));
          }
        }
      }
      else if (uVar19 < 0x81) {
        if (uVar19 == 8) {
          plVar18 = param_1 + 0x45;
          uVar19 = 0;
          do {
            cVar10 = CsrBtBdAddrEqZero(plVar18);
            if (cVar10 == '\0') {
              FUN_003f9274(uVar7,*(undefined8 *)((long)param_1 + (ulong)uVar19 * 0x7c + 0x228),
                           *(undefined1 *)((long)plVar18 + 0x3e),0,0xc);
            }
            uVar19 = uVar19 + 1;
            plVar18 = (long *)((long)plVar18 + 0x7c);
          } while (uVar19 != 8);
        }
        else if (uVar19 < 9) {
          if (uVar19 == 2) {
            plVar18 = param_1 + 0x45;
            uVar19 = 0;
            do {
              cVar10 = CsrBtBdAddrEqZero(plVar18);
              if (cVar10 == '\0') {
                FUN_003f917c(uVar7,0,0xc,
                             *(undefined8 *)((long)param_1 + (ulong)uVar19 * 0x7c + 0x228),
                             *(undefined1 *)((long)plVar18 + 0x44),(int)plVar18[2],(short)plVar18[7]
                            );
              }
              uVar19 = uVar19 + 1;
              plVar18 = (long *)((long)plVar18 + 0x7c);
            } while (uVar19 != 8);
          }
          else if (uVar19 == 4) {
            for (plVar18 = (long *)param_1[0xca]; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18
                ) {
              lVar17 = plVar18[3];
              if (((lVar17 != 0) && (*(int *)(lVar17 + 0x24) == 0xc)) &&
                 (1 < (ushort)(*(short *)(lVar17 + 0x11a) + 2U))) {
                FUN_003f8fd8(param_1,uVar7,*(undefined1 *)(lVar17 + 0x118),
                             *(short *)(lVar17 + 0x11a),*(undefined8 *)(lVar17 + 0x10),
                             *(undefined1 *)(lVar17 + 0x138),*(undefined1 *)(lVar17 + 0x139),
                             *(undefined1 *)(lVar17 + 0x13a),*(undefined2 *)(lVar17 + 0x13c),
                             *(undefined2 *)(lVar17 + 0x13e),*(undefined1 *)(lVar17 + 0x140),0,0xc);
              }
            }
          }
          else if (uVar19 == 1) {
            CsrBtCmPropgateBlueCoreInitializedEvents(param_1,uVar7,0,0);
          }
        }
        else if (uVar19 == 0x20) {
          plVar18 = param_1 + 0x45;
          do {
            cVar10 = CsrBtBdAddrEqZero(plVar18);
            if (cVar10 == '\0') {
              uVar8 = *(undefined2 *)((long)plVar18 + 0x34);
              lVar17 = *plVar18;
              uVar6 = *(undefined1 *)((long)plVar18 + 4);
              uVar9 = *(undefined2 *)((long)plVar18 + 6);
              puVar13 = (undefined2 *)CsrPmemAlloc(0x10);
              puVar13[6] = uVar8;
              *puVar13 = 0x8726;
              *(int *)(puVar13 + 2) = (int)lVar17;
              *(undefined1 *)(puVar13 + 4) = uVar6;
              puVar13[5] = uVar9;
              CsrSchedMessagePut(uVar7,0x104,puVar13);
            }
            plVar18 = (long *)((long)plVar18 + 0x7c);
          } while (plVar18 != param_1 + 0xc1);
        }
        else if (uVar19 == 0x40) {
          plVar18 = param_1 + 0x45;
          do {
            cVar10 = CsrBtBdAddrEqZero(plVar18);
            if (cVar10 == '\0') {
              uVar5 = *(undefined4 *)((long)plVar18 + 0x14);
              lVar17 = *plVar18;
              uVar6 = *(undefined1 *)((long)plVar18 + 4);
              uVar8 = *(undefined2 *)((long)plVar18 + 6);
              lVar14 = plVar18[9];
              puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
              *puVar13 = 0x8730;
              *(int *)(puVar13 + 2) = (int)lVar17;
              *(undefined1 *)(puVar13 + 4) = uVar6;
              puVar13[5] = uVar8;
              *(undefined4 *)(puVar13 + 6) = uVar5;
              *(char *)(puVar13 + 8) = (char)lVar14;
              CsrSchedMessagePut(uVar7,0x104,puVar13);
            }
            plVar18 = (long *)((long)plVar18 + 0x7c);
          } while (plVar18 != param_1 + 0xc1);
        }
        else if (uVar19 == 0x10) {
          plVar18 = param_1 + 0x45;
          uVar19 = 0;
          plVar20 = plVar18;
          do {
            while (cVar10 = CsrBtBdAddrEqZero(plVar20), cVar10 != '\0') {
              uVar19 = uVar19 + 1;
              plVar20 = (long *)((long)plVar20 + 0x7c);
              if (uVar19 == 8) goto LAB_003fa1b8;
            }
            uVar15 = (ulong)uVar19;
            puVar1 = (undefined1 *)((long)plVar20 + 0x47);
            puVar13 = (undefined2 *)((long)plVar20 + 0x36);
            uVar19 = uVar19 + 1;
            plVar20 = (long *)((long)plVar20 + 0x7c);
            FUN_003f9200(uVar7,*(undefined8 *)((long)param_1 + uVar15 * 0x7c + 0x228),*puVar13,
                         *puVar1,0,0xc);
          } while (uVar19 != 8);
LAB_003fa1b8:
          uVar19 = 0;
          do {
            cVar10 = CsrBtBdAddrEqZero(plVar18);
            if ((cVar10 == '\0') && ((char)plVar18[-6] != '\0')) {
              FUN_003f92e0(uVar7,*(undefined8 *)((long)param_1 + (ulong)uVar19 * 0x7c + 0x228),0,0xc
                           ,*(undefined2 *)((long)plVar18 + -0x2e),
                           *(undefined2 *)((long)plVar18 + -0x2c),
                           *(undefined2 *)((long)plVar18 + -0x2a),(short)plVar18[-5]);
            }
            uVar19 = uVar19 + 1;
            plVar18 = (long *)((long)plVar18 + 0x7c);
          } while (uVar19 != 8);
        }
      }
      else if (uVar19 == 0x800) {
        CsrBtCmPropagateInquiryPageEvents(param_1,uVar7,0,0);
      }
      else if (uVar19 < 0x801) {
        if (uVar19 == 0x200) {
          plVar18 = param_1 + 0x45;
          do {
            cVar10 = CsrBtBdAddrEqZero(plVar18);
            if ((cVar10 == '\0') && (cVar10 = *(char *)((long)plVar18 + 0x46), cVar10 != -1)) {
              lVar17 = plVar18[6];
              lVar14 = *plVar18;
              uVar6 = *(undefined1 *)((long)plVar18 + 4);
              uVar8 = *(undefined2 *)((long)plVar18 + 6);
              uVar9 = *(undefined2 *)((long)plVar18 + 0x32);
              puVar13 = (undefined2 *)CsrPmemAlloc(0x18);
              *puVar13 = 0x8733;
              *(char *)(puVar13 + 6) = cVar10;
              puVar13[10] = 0xc;
              *(int *)(puVar13 + 2) = (int)lVar14;
              *(undefined1 *)(puVar13 + 4) = uVar6;
              puVar13[5] = uVar8;
              puVar13[7] = (short)lVar17;
              puVar13[8] = uVar9;
              puVar13[9] = 0;
              CsrSchedMessagePut(uVar7,0x104,puVar13);
            }
            plVar18 = (long *)((long)plVar18 + 0x7c);
          } while (plVar18 != param_1 + 0xc1);
        }
        else if (uVar19 == 0x400) {
          plVar18 = param_1 + 0x45;
          do {
            cVar10 = CsrBtBdAddrEqZero(plVar18);
            if ((cVar10 == '\0') && (plVar20 = (long *)param_1[0xd0], plVar20 != (long *)0x0)) {
              cVar10 = '\0';
              do {
                while ((((lVar17 = plVar20[3], lVar17 == 0 || (*(int *)(lVar17 + 4) != 0x19)) ||
                        (cVar11 = CsrBtBdAddrEq(plVar18,lVar17 + 0x50), cVar11 == '\0')) ||
                       (*(int *)(plVar20[3] + 0x80) != 4))) {
                  plVar20 = (long *)*plVar20;
                  if (plVar20 == (long *)0x0) goto LAB_003fa640;
                }
                lVar17 = *plVar18;
                uVar6 = *(undefined1 *)((long)plVar18 + 4);
                uVar8 = *(undefined2 *)((long)plVar18 + 6);
                puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
                *(char *)(puVar13 + 6) = cVar10;
                *puVar13 = 0x8734;
                puVar13[5] = uVar8;
                *(int *)(puVar13 + 2) = (int)lVar17;
                *(undefined1 *)(puVar13 + 4) = uVar6;
                *(undefined4 *)(puVar13 + 8) = 0;
                CsrSchedMessagePut(uVar7,0x104,puVar13);
                plVar20 = (long *)*plVar20;
                cVar10 = cVar10 + '\x01';
              } while (plVar20 != (long *)0x0);
            }
LAB_003fa640:
            plVar18 = (long *)((long)plVar18 + 0x7c);
          } while (plVar18 != param_1 + 0xc1);
        }
        else if (uVar19 == 0x100) {
          plVar18 = param_1 + 0x45;
          uVar19 = 0;
          do {
            cVar10 = CsrBtBdAddrEqZero(plVar18);
            if ((cVar10 == '\0') && (*(char *)((long)plVar18 + 0x43) != '\0')) {
              FUN_003f93ec(uVar7,*(undefined8 *)((long)param_1 + (ulong)uVar19 * 0x7c + 0x228),
                           (long)plVar18 + -0x26,0,0xc);
            }
            plVar18 = (long *)((long)plVar18 + 0x7c);
            uVar19 = uVar19 + 1;
          } while (plVar18 != param_1 + 0xc1);
        }
      }
      else if (uVar19 == 0x2000) {
        plVar18 = param_1 + 0x45;
        uVar19 = 0;
        do {
          cVar10 = CsrBtBdAddrEqZero(plVar18);
          if (cVar10 == '\0') {
            FUN_003f9368(uVar7,*(undefined8 *)((long)param_1 + (ulong)uVar19 * 0x7c + 0x228),0,0,
                         (short)plVar18[8],0,0xc);
          }
          uVar19 = uVar19 + 1;
          plVar18 = (long *)((long)plVar18 + 0x7c);
        } while (uVar19 != 8);
      }
      else if (uVar19 < 0x2001) {
        if (uVar19 == 0x1000) {
          CsrBtCmPropagateLeScanEvent(param_1,uVar7,param_1 + 0x10f,0);
          CsrBtCmPropagateLeAdvertisingEvent(param_1,uVar7,(long)param_1 + 0x87e,0);
          for (plVar18 = (long *)param_1[0x111]; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18)
          {
            CsrBtCmPropagateLeConnectionEvent(param_1,uVar7,plVar18 + 1,0);
          }
        }
      }
      else if (uVar19 == 0x4000) {
        if (param_1[0x2c] != 0) {
          CsrBtCmPropagateLocalNameChangeEvent(param_1,uVar7,param_1[0x2c],0);
        }
      }
      else if (uVar19 == 0x10000) {
        local_4 = 0xc;
        local_2 = 0;
        CsrBtCmPropgateBlueCoreDeInitializedEvents(param_1,uVar7,&local_2,&local_4);
      }
    }
    uVar16 = uVar16 + 1;
    if (uVar16 == 0x12) {
      *(uint *)(puVar12 + 2) = uVar2 | uVar4;
      return;
    }
  } while( true );
}

