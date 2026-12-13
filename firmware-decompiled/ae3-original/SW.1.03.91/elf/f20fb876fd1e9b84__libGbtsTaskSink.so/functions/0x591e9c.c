// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtUtilBllGetNofEntriesEx 的调用。
// rea decompile_all
// name: FUN_00591e9c
// address: 0x591e9c
// body: available
// range: 0x591e9c-0x59233f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00591e9c(long param_1,long param_2,undefined8 param_3,short param_4,short param_5)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  long lVar7;
  short sVar8;
  long lVar9;
  short sVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined2 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  undefined2 local_98;
  uint local_94;
  long local_58;
  char local_4d;
  short local_4c;
  undefined1 auStack_4a [2];
  undefined1 auStack_48 [2];
  short local_46;
  undefined1 auStack_44 [4];
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20;
  undefined1 local_18;
  undefined1 auStack_17 [3];
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined1 local_8;
  undefined1 auStack_7 [7];
  
  local_58 = param_2;
  lVar15 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindBtConnId,param_1 + 0x118);
  if ((lVar15 != 0) && (lVar16 = *(long *)(lVar15 + 0x18), lVar16 != 0)) {
    if (*(char *)(lVar15 + 0x20) != '\x04') {
      if (((param_4 == 0) && (param_5 == 0xc)) && (local_58 != 0)) {
        uVar13 = CsrBtUtilBllGetNofEntriesEx();
        local_98 = 0xd;
        if (uVar13 != 0) {
          uVar21 = 0;
          local_98 = 0xd;
          do {
            cVar11 = CsrBtUtilSdrGetServiceUuid32AndResult
                               (local_58,uVar21,auStack_44,&local_4c,auStack_4a,auStack_48);
            lVar9 = local_58;
            if ((cVar11 != '\0') && (local_4c == 0)) {
              cVar11 = CsrBtUtilSdrGetDataElementSequenceDataAttributeFromAttributeUuid
                                 (local_58,uVar21 & 0xffff,1,&local_38,&local_3c);
              uVar22 = local_3c;
              if (cVar11 != '\0') {
                uVar23 = 0;
                lVar7 = CONCAT44(uStack_34,local_38);
                local_18 = 0;
                auStack_17[0] = 0;
                auStack_17[1] = 0;
                auStack_17[2] = 0;
                uVar6 = (undefined2)local_3c;
                for (local_94 = 0; local_94 < uVar22; local_94 = local_94 + iVar14) {
                  do {
                    cVar11 = CsrBtSdcGetTypeDescriptorInsideList
                                       (uVar6,lVar7,uVar23,&local_40,&local_30,&local_18);
                  } while (cVar11 == '\0');
                  if ((local_40 & 0xff) != 0x30) {
                    iVar14 = (int)local_30 +
                             CONCAT13(auStack_17[2],
                                      CONCAT12(auStack_17[1],CONCAT11(auStack_17[0],local_18)));
                    local_18 = (undefined1)iVar14;
                    auStack_17[0] = (undefined1)((uint)iVar14 >> 8);
                    auStack_17[1] = (undefined1)((uint)iVar14 >> 0x10);
                    auStack_17[2] = (undefined1)((uint)iVar14 >> 0x18);
                    if (((local_40 & 0xff) != 0x18) ||
                       (uVar22 < (uint)((int)local_30 + 1 + (int)uVar23))) goto LAB_0059203c;
                    lVar1 = lVar7 + uVar23 + 1;
                    uVar5 = (undefined1)local_30;
                    if ((int)local_30 == 2) {
                      auStack_17[2] = 0;
                      uStack_14 = 0;
                      uStack_10 = 0;
                      uStack_f = 0;
                      local_8 = 0;
                      auStack_17[0] = *(undefined1 *)(lVar1 + 1);
                      auStack_17[1] = *(undefined1 *)(lVar7 + uVar23 + 1);
                      local_30 = (ulong)CONCAT12(auStack_17[1],CONCAT11(auStack_17[0],uVar5));
                      uStack_28 = 0;
                      goto LAB_00592134;
                    }
                    if ((int)local_30 == 0x10) {
                      puVar17 = auStack_17;
                      puVar20 = (undefined1 *)(lVar1 + 0xf);
                      do {
                        puVar18 = puVar17 + 1;
                        *puVar17 = *puVar20;
                        puVar17 = puVar18;
                        puVar20 = puVar20 + -1;
                      } while (puVar18 != auStack_7);
                      local_30 = CONCAT44(uStack_14,
                                          CONCAT13(auStack_17[2],
                                                   CONCAT12(auStack_17[1],
                                                            CONCAT11(auStack_17[0],uVar5))));
                      uStack_28 = CONCAT71(uStack_f,uStack_10);
LAB_00592134:
                      local_20 = local_8;
                      local_18 = uVar5;
                      cVar11 = CsrBtUtilSdrGetDataElementSequenceDataAttributeFromAttributeUuid
                                         (lVar9,uVar21 & 0xffff,4,&local_18,&local_40);
                      if (cVar11 != '\0') {
                        local_38 = 0;
                        sVar8 = 0;
                        cVar11 = '\0';
                        iVar14 = 0;
                        uVar22 = 0;
                        while (uVar22 < local_40) {
                          cVar12 = CsrBtSdcGetTypeDescriptorInsideList
                                             (local_40,CONCAT44(uStack_14,
                                                                CONCAT13(auStack_17[2],
                                                                         CONCAT12(auStack_17[1],
                                                                                  CONCAT11(
                                                  auStack_17[0],local_18)))),iVar14,&local_4d,
                                              &local_3c,&local_38);
                          if (cVar12 != '\0') {
                            if ((local_4d == '0') ||
                               (local_38 = local_38 + local_3c, local_4d != '\x18')) {
LAB_005921c4:
                              if (((cVar11 != '\0') && (local_4d == '\b')) && (local_3c == 2)) {
                                cVar12 = CsrBtSdcGetUint16Value
                                                   ((undefined2)local_40,
                                                    CONCAT44(uStack_14,
                                                             CONCAT13(auStack_17[2],
                                                                      CONCAT12(auStack_17[1],
                                                                               CONCAT11(auStack_17
                                                                                        [0],local_18
                                                                                       )))),iVar14,
                                                    &local_46);
                                sVar10 = local_46;
                                if (cVar12 != '\0') {
                                  if (cVar11 != '\x01') {
                                    bVar4 = *(byte *)(lVar16 + 0xc);
                                    if (((bVar4 == 2) && (*(short *)(lVar16 + 0xd) == 0x2800)) ||
                                       (((byte)local_30 == bVar4 &&
                                        (iVar14 = memcmp((void *)(lVar16 + 0xd),
                                                         (void *)((long)&local_30 + 1),(ulong)bVar4)
                                        , iVar14 == 0)))) {
                                      puVar19 = (undefined2 *)CsrPmemAlloc(0x24);
                                      local_98 = 0;
                                      uVar3 = *(undefined4 *)(lVar15 + 0x14);
                                      *(uint *)(puVar19 + 4) = *(uint *)(lVar15 + 0x10) & 0xffff0000
                                      ;
                                      puVar19[6] = sVar8;
                                      puVar19[7] = sVar10;
                                      *puVar19 = 0x8011;
                                      *(undefined4 *)(puVar19 + 2) = uVar3;
                                      *(ulong *)(puVar19 + 8) = local_30;
                                      *(undefined8 *)(puVar19 + 0xc) = uStack_28;
                                      *(undefined1 *)(puVar19 + 0x10) = local_20;
                                      CsrBtGattMessagePut(*(undefined2 *)(lVar15 + 0x14),puVar19);
                                    }
                                    break;
                                  }
                                  cVar11 = '\x02';
                                  sVar8 = local_46;
                                }
                              }
                            }
                            else {
                              if (cVar11 != '\0') break;
                              iVar2 = iVar14 + 2;
                              if (local_3c == 2) {
                                iVar2 = iVar14;
                              }
                              cVar12 = CsrBtSdcGetUint16Value
                                                 ((undefined2)local_40,
                                                  CONCAT44(uStack_14,
                                                           CONCAT13(auStack_17[2],
                                                                    CONCAT12(auStack_17[1],
                                                                             CONCAT11(auStack_17[0],
                                                                                      local_18)))),
                                                  iVar2,&local_46);
                              if (cVar12 != '\0') {
                                cVar11 = local_46 == 7;
                                goto LAB_005921c4;
                              }
                            }
                            uVar22 = uVar22 + local_38;
                            iVar14 = iVar14 + (local_38 & 0xffff);
                          }
                        }
                      }
                    }
                    break;
                  }
                  iVar14 = CONCAT13(auStack_17[2],
                                    CONCAT12(auStack_17[1],CONCAT11(auStack_17[0],local_18)));
LAB_0059203c:
                  uVar23 = (ulong)(uint)((int)uVar23 + iVar14);
                }
              }
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 != uVar13);
        }
        CsrBtGattStdBtConnIdCfmSend
                  (0xffff8012,*(undefined4 *)(lVar15 + 0x14),local_98,0x2e,
                   *(undefined4 *)(lVar15 + 0x10));
        CsrBtGattQueueRestoreHandler(param_1,lVar15);
        goto LAB_00592074;
      }
      CsrBtGattStdBtConnIdCfmSend
                (0xffff8012,*(undefined4 *)(lVar15 + 0x14),param_4,param_5,
                 *(undefined4 *)(lVar15 + 0x10));
    }
    CsrBtGattQueueRestoreHandler(param_1,lVar15);
  }
LAB_00592074:
  CsrBtUtilBllFreeLinkedList(&local_58,CsrBtUtilBllPfreeWrapper);
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}

