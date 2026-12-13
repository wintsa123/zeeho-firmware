// 功能：功能未能确认；可见对 CsrBtHoghFindConnByAddr、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_00592e88
// address: 0x592e88
// body: available
// range: 0x592e88-0x59373b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00592e88(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined2 *puVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  void *pvVar17;
  undefined1 *puVar18;
  ulong in_stack_fffffffffffffce8;
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  undefined4 local_200;
  undefined4 local_1fc;
  
  lVar14 = param_2 + 4;
  lVar5 = CsrBtHoghFindConnByAddr(param_1,lVar14);
  if (lVar5 == 0) {
    puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar8 = 0x13;
    puVar8[1] = CSR_BT_HOGH_IFACEQUEUE;
    tbdaddr_copy(puVar8 + 2,lVar14);
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar8);
  }
  else if (*(int *)(param_2 + 0x18) == 0xf0000) {
    if ((*(byte *)(lVar5 + 0x5a) & 1) == 0) {
      lVar7 = CsrCmnListSearch(*(undefined8 *)(param_2 + 0x10),CsrBtSdGattDbCompareServiceUuid16,
                               0x1812);
      if (lVar7 == 0) {
        CsrBtHoghRemoveConnInst(lVar5,3,0x34);
      }
      else {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_240[0x30] = '\0';
          local_240[0x31] = '\0';
          local_240[0x32] = '\0';
          local_240[0x33] = '\0';
          local_240[0x34] = '\0';
          local_240[0x35] = '\0';
          local_240[0x36] = '\0';
          local_240[0x37] = '\0';
          local_240[0x38] = '\0';
          local_240[0x39] = '\0';
          local_240[0x3a] = '\0';
          local_240[0x3b] = '\0';
          local_240[0x3c] = '\0';
          local_240[0x3d] = '\0';
          local_240[0x3e] = '\0';
          local_240[0x3f] = '\0';
          local_240[0] = '\0';
          local_240[1] = '\0';
          local_240[2] = '\0';
          local_240[3] = '\0';
          local_240[4] = '\0';
          local_240[5] = '\0';
          local_240[6] = '\0';
          local_240[7] = '\0';
          local_240[8] = '\0';
          local_240[9] = '\0';
          local_240[10] = '\0';
          local_240[0xb] = '\0';
          local_240[0xc] = '\0';
          local_240[0xd] = '\0';
          local_240[0xe] = '\0';
          local_240[0xf] = '\0';
          local_240[0x10] = '\0';
          local_240[0x11] = '\0';
          local_240[0x12] = '\0';
          local_240[0x13] = '\0';
          local_240[0x14] = '\0';
          local_240[0x15] = '\0';
          local_240[0x16] = '\0';
          local_240[0x17] = '\0';
          local_240[0x18] = '\0';
          local_240[0x19] = '\0';
          local_240[0x1a] = '\0';
          local_240[0x1b] = '\0';
          local_240[0x1c] = '\0';
          local_240[0x1d] = '\0';
          local_240[0x1e] = '\0';
          local_240[0x1f] = '\0';
          local_240[0x20] = '\0';
          local_240[0x21] = '\0';
          local_240[0x22] = '\0';
          local_240[0x23] = '\0';
          local_240[0x24] = '\0';
          local_240[0x25] = '\0';
          local_240[0x26] = '\0';
          local_240[0x27] = '\0';
          local_240[0x28] = '\0';
          local_240[0x29] = '\0';
          local_240[0x2a] = '\0';
          local_240[0x2b] = '\0';
          local_240[0x2c] = '\0';
          local_240[0x2d] = '\0';
          local_240[0x2e] = '\0';
          local_240[0x2f] = '\0';
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : CsrBtSdDiscoverGattDatabaseReqSend ...%s",local_240,
                  "goc Stack","\n");
          snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : CsrBtSdDiscoverGattDatabaseReqSend ..."
                   ,local_240,"goc Stack");
          printf_file_limit_size(&local_200);
        }
        puVar8 = (undefined2 *)CsrPmemAlloc(0x20);
        *puVar8 = 0x12;
        *(undefined8 *)(puVar8 + 8) = 0;
        *(undefined1 *)(puVar8 + 0xc) = 0;
        puVar8[1] = CSR_BT_HOGH_IFACEQUEUE;
        tbdaddr_copy(puVar8 + 2,lVar14);
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar8);
        *(byte *)(lVar5 + 0x5a) = *(byte *)(lVar5 + 0x5a) | 1;
      }
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x10);
      for (plVar9 = (long *)CsrCmnListElementGetFirst(); plVar9 != (long *)0x0;
          plVar9 = (long *)*plVar9) {
        while (cVar3 = CsrBtSdGattDbCompareServiceUuid16(plVar9,0x1812), cVar3 == '\0') {
          cVar3 = CsrBtSdGattDbCompareServiceUuid16(plVar9,0x180f);
          if (cVar3 == '\0') {
            cVar3 = CsrBtSdGattDbCompareServiceUuid16(plVar9,0x180a);
            if (cVar3 == '\0') {
              cVar3 = CsrBtSdGattDbCompareServiceUuid16(plVar9,0x1813);
              if (cVar3 == '\0') {
                cVar3 = CsrBtSdGattDbCompareServiceUuid16(plVar9,0x1800);
                if (cVar3 != '\0') {
                  lVar14 = CsrCmnListSearch(plVar9 + 5,CsrBtSdGattDbCompareCharacUuid16,0x2a00);
                  if (((lVar14 != 0) && (*(long *)(lVar14 + 0x30) != 0)) &&
                     (*(short *)(lVar14 + 0x28) != 0)) {
                    CsrPmemFree(*(undefined8 *)(lVar5 + 0x28));
                    pvVar17 = (void *)CsrPmemAlloc((ulong)*(ushort *)(lVar14 + 0x28) + 1);
                    pvVar17 = memset(pvVar17,0,(ulong)*(ushort *)(lVar14 + 0x28) + 1);
                    *(void **)(lVar5 + 0x28) = pvVar17;
                    memcpy(pvVar17,*(void **)(lVar14 + 0x30),(ulong)*(ushort *)(lVar14 + 0x28));
                  }
                  lVar14 = CsrCmnListSearch(plVar9 + 5,CsrBtSdGattDbCompareCharacUuid16,0x2a04);
                  if (((lVar14 != 0) &&
                      (puVar8 = *(undefined2 **)(lVar14 + 0x30), puVar8 != (undefined2 *)0x0)) &&
                     (*(short *)(lVar14 + 0x28) == 8)) {
                    *(undefined2 *)(lVar5 + 0x46) = *puVar8;
                    *(undefined2 *)(lVar5 + 0x48) = puVar8[1];
                    *(undefined2 *)(lVar5 + 0x4a) = puVar8[2];
                    uVar2 = puVar8[3];
                    *(undefined1 *)(lVar5 + 0x44) = 0;
                    *(undefined2 *)(lVar5 + 0x4c) = uVar2;
                  }
                }
              }
              else {
                lVar14 = CsrCmnListSearch(plVar9 + 5,CsrBtSdGattDbCompareCharacUuid16,0x2a4f);
                if (lVar14 != 0) {
                  *(undefined2 *)(lVar5 + 0x56) = *(undefined2 *)(lVar14 + 0x22);
                }
                lVar14 = CsrCmnListSearch(plVar9 + 5,CsrBtSdGattDbCompareCharacUuid16,0x2a31);
                if (lVar14 != 0) {
                  *(undefined2 *)(lVar5 + 0x58) = *(undefined2 *)(lVar14 + 0x22);
                }
                *(byte *)(lVar5 + 0x5a) = *(byte *)(lVar5 + 0x5a) | 4;
              }
            }
            else {
              lVar14 = CsrCmnListSearch(plVar9 + 5,CsrBtSdGattDbCompareCharacUuid16,0x2a50);
              if (((lVar14 != 0) && (*(undefined8 **)(lVar14 + 0x30) != (undefined8 *)0x0)) &&
                 (*(short *)(lVar14 + 0x28) == 8)) {
                *(undefined8 *)(lVar5 + 0x88) = **(undefined8 **)(lVar14 + 0x30);
              }
            }
            goto LAB_00593204;
          }
          lVar14 = CsrCmnListSearch(uVar6,CsrBtSdGattDbIsServiceHandleIncluded,(long)plVar9 + 0x22);
          if ((lVar14 == 0) &&
             (lVar14 = CsrCmnListSearch(plVar9 + 5,CsrBtSdGattDbCompareCharacUuid16,0x2a19),
             lVar14 != 0)) {
            uVar2 = *(undefined2 *)((long)plVar9 + 0x22);
            lVar7 = plVar9[0xf];
            lVar16 = CsrCmnListElementAddLast(lVar5 + 0x60,0x58);
            *(undefined2 *)(lVar16 + 0x14) = uVar2;
            uVar1 = *(undefined4 *)(lVar5 + 0x70);
            *(short *)(lVar16 + 0x16) = (short)lVar7;
            *(char *)(lVar16 + 0x10) = (char)uVar1 + -1;
            FUN_00592dc4(lVar16,lVar14,0,7);
          }
          *(byte *)(lVar5 + 0x5a) = *(byte *)(lVar5 + 0x5a) | 2;
          plVar9 = (long *)*plVar9;
          if (plVar9 == (long *)0x0) goto LAB_0059320c;
        }
        plVar10 = (long *)CsrCmnListElementGetFirst(plVar9 + 5);
        uVar2 = *(undefined2 *)((long)plVar9 + 0x22);
        lVar14 = plVar9[0xf];
        lVar7 = CsrCmnListElementAddLast(lVar5 + 0x60,0x58);
        *(undefined2 *)(lVar7 + 0x14) = uVar2;
        uVar1 = *(undefined4 *)(lVar5 + 0x70);
        *(short *)(lVar7 + 0x16) = (short)lVar14;
        *(char *)(lVar7 + 0x10) = (char)uVar1 + -1;
joined_r0x005930a0:
        if (plVar10 != (long *)0x0) {
          do {
            cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a4e);
            if (cVar3 == '\0') {
              cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a4b);
              if (cVar3 != '\0') goto code_r0x005930f0;
              cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a4d);
              if (cVar3 == '\0') {
                cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a4a);
                if (cVar3 == '\0') {
                  cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a4c);
                  if (cVar3 == '\0') {
                    cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a33);
                    if (cVar3 == '\0') {
                      cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a22);
                      if (cVar3 == '\0') {
                        cVar3 = CsrBtSdGattDbCompareCharacUuid16(plVar10,0x2a32);
                        if (cVar3 != '\0') {
                          FUN_00592dc4(lVar7,plVar10,0,6);
                        }
                      }
                      else {
                        FUN_00592dc4(lVar7,plVar10,0,5);
                      }
                    }
                    else {
                      FUN_00592dc4(lVar7,plVar10,0,4);
                    }
                  }
                  else {
                    *(undefined2 *)(lVar7 + 0x1e) = *(undefined2 *)((long)plVar10 + 0x22);
                  }
                }
                else if ((undefined4 *)plVar10[6] != (undefined4 *)0x0) {
                  *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)plVar10[6];
                }
              }
              else {
                lVar14 = CsrCmnListSearch(plVar10 + 7,CsrBtSdGattDbCompareDescUuid16,0x2908);
                if (((lVar14 != 0) &&
                    (puVar18 = *(undefined1 **)(lVar14 + 0x28), puVar18 != (undefined1 *)0x0)) &&
                   (*(short *)(lVar14 + 0x26) == 2)) {
                  FUN_00592dc4(lVar7,plVar10,*puVar18,puVar18[1]);
                }
              }
            }
            else {
              puVar18 = (undefined1 *)plVar10[6];
              *(undefined2 *)(lVar7 + 0x1a) = *(undefined2 *)((long)plVar10 + 0x22);
              if (puVar18 != (undefined1 *)0x0) {
                *(undefined1 *)(lVar7 + 0x18) = *puVar18;
              }
            }
            plVar10 = (long *)*plVar10;
            if (plVar10 == (long *)0x0) break;
          } while( true );
        }
LAB_00593204:
      }
LAB_0059320c:
      CsrBtHoghChangeConnState(lVar5,3,*(undefined2 *)(param_2 + 0x18));
      local_200 = *(undefined4 *)(lVar5 + 0x10);
      local_1fc = *(undefined4 *)(lVar5 + 0x24);
      CsrCmnListIterate(*(undefined8 *)(param_2 + 0x10),CsrBtSdGattEnableServiceNotifications,
                        &local_200);
      CsrBtHoghWriteScanParams(lVar5);
      uVar6 = CsrBtGattSecurityReq_struct
                        (*(undefined4 *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 0x24),
                         *(undefined2 *)(lVar5 + 0x30));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
    }
  }
  else if (*(int *)(param_2 + 0x18) == 0xf000c) {
    *(undefined1 *)(lVar5 + 0x5a) = 0;
    CsrBtHoghChangeConnState(lVar5,7,*(undefined2 *)(param_2 + 0x18));
    CsrBtHoghClearSavedPrims(lVar5,1,0x34);
    CsrCmnListDeinit(lVar5 + 0x60);
    uVar6 = CsrBtGattParamConnUpdateReq_struct
                      (*(undefined4 *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 0x24),6,0x28,0,0x800,0,
                       0,1,in_stack_fffffffffffffce8 & 0xffffffffffffff00);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
    CsrBtHoghChangeConnState(lVar5,2,*(undefined2 *)(param_2 + 0x18));
  }
  else {
    CsrBtHoghRemoveConnInst(lVar5,*(undefined2 *)(param_2 + 0x18),*(undefined2 *)(param_2 + 0x1a));
  }
  return;
code_r0x005930f0:
  plVar11 = (long *)CsrCmnListElementGetFirst(plVar10 + 7);
  if (plVar11 != (long *)0x0) {
    do {
      while ((cVar3 = CsrBtSdGattDbCompareDescUuid16(plVar11,0x2907), cVar3 != '\0' &&
             (plVar12 = (long *)CsrCmnListElementGetFirst(plVar9 + 10), plVar12 != (long *)0x0))) {
        do {
          local_200 = CONCAT31(local_200._1_3_,(char)*(ushort *)((long)plVar11 + 0x26));
          memcpy((void *)((long)&local_200 + 1),(void *)plVar11[5],
                 (ulong)*(ushort *)((long)plVar11 + 0x26));
          for (plVar13 = (long *)CsrCmnListElementGetFirst(plVar12[2] + 0x28);
              plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
            while (((cVar3 = CsrBtSdGattDbCompareCharacUuid(plVar13,&local_200), cVar3 == '\0' ||
                    (lVar14 = CsrCmnListSearch(plVar13 + 7,CsrBtSdGattDbCompareDescUuid16,0x2908),
                    lVar14 == 0)) ||
                   ((*(long *)(lVar14 + 0x28) == 0 || (*(short *)(lVar14 + 0x26) != 2))))) {
              plVar13 = (long *)*plVar13;
              if (plVar13 == (long *)0x0) goto LAB_005931d4;
            }
            FUN_00592dc4(lVar7,plVar13,*(undefined1 *)plVar11[5],((undefined1 *)plVar11[5])[1]);
          }
LAB_005931d4:
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_005931e4;
      }
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
  }
LAB_005931e4:
  lVar14 = plVar10[5];
  *(short *)(lVar7 + 0x24) = (short)lVar14;
  uVar15 = CsrMemDup(plVar10[6],(short)lVar14);
  plVar10 = (long *)*plVar10;
  *(undefined8 *)(lVar7 + 0x28) = uVar15;
  goto joined_r0x005930a0;
}

