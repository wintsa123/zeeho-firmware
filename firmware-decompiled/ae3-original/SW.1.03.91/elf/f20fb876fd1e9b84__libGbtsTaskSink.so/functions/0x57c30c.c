// 功能：功能未能确认；可见对 CsrBtGattAccessIndGetParams、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtGattAttAccessIndHandler
// address: 0x57c30c
// body: available
// range: 0x57c30c-0x57c827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttAccessIndHandler(long param_1)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  void *__s;
  undefined2 *puVar10;
  undefined8 uVar11;
  short sVar12;
  undefined8 uVar13;
  ushort uVar14;
  short *psVar15;
  undefined2 uVar16;
  long lVar17;
  size_t __n;
  ushort local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  lVar17 = *(long *)(param_1 + 0x18);
  local_28 = 0;
  local_20 = 0;
  local_30 = 0;
  local_2c = 0;
  local_32 = (ushort)csr_bt_att_mtu_value;
  lVar6 = CsrBtGattAccessIndGetParams
                    (param_1,*(undefined2 *)(lVar17 + 4),*(undefined2 *)(lVar17 + 6),&local_2c,
                     &local_30,&local_32,&local_28);
  if (lVar6 != 0) {
    sVar12 = *(short *)(lVar17 + 6);
    if (sVar12 == 0xb) {
      param_1 = param_1 + 0x70;
      lVar6 = CsrCmnListSearch(param_1,CsrBtGattConnInstFindConnectedCid,lVar17 + 4);
      if (lVar6 == 0) {
        uVar13 = 0;
        pbVar7 = (byte *)0x0;
        uVar11 = 0xe;
      }
      else if ((*(ushort *)(lVar17 + 8) & 1) == 0) {
        if (*(short *)(lVar17 + 0xc) == 2) {
          if ((**(ushort **)(lVar17 + 0x10) & 0xfffd) == 0) {
            local_18._0_4_ = CONCAT22(**(ushort **)(lVar17 + 0x10),*(undefined2 *)(lVar17 + 4));
            CsrCmnListIterate(param_1,CsrBtGattConnInstUpdateClientConfigVal,&local_18);
            uVar13 = 0;
            pbVar7 = (byte *)0x0;
            uVar11 = 0;
          }
          else {
            uVar13 = 0;
            pbVar7 = (byte *)0x0;
            uVar11 = 0xfd;
          }
        }
        else {
          uVar13 = 0;
          pbVar7 = (byte *)0x0;
          uVar11 = 0xd;
        }
      }
      else {
        sVar12 = *(short *)(lVar6 + 0x5e);
        if (sVar12 == 0x1000) {
          local_18._0_4_ = CONCAT22(0x100,*(undefined2 *)(lVar17 + 4));
          CsrCmnListIterate(param_1,CsrBtGattConnInstUpdateClientConfigVal,&local_18);
          puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
          *puVar10 = 2;
          *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(lVar6 + 0x18);
          puVar10[1] = CSR_BT_GATT_IFACEQUEUE;
          *(undefined1 *)(puVar10 + 6) = *(undefined1 *)(lVar6 + 0x14);
          puVar10[7] = 2;
          CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar10);
          return;
        }
        pbVar7 = (byte *)CsrPmemAlloc(2);
        uVar13 = 2;
        uVar11 = 0;
        *pbVar7 = (byte)sVar12 & 0xf;
        pbVar7[1] = 0;
      }
      attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar17 + 4),
                        *(undefined2 *)(lVar17 + 6),uVar11,uVar13,pbVar7,0);
      return;
    }
    uVar2 = *(ushort *)(lVar17 + 8);
    if ((uVar2 & 1) != 0) {
      uVar14 = 2;
      if ((uVar2 & 0x2000) == 0) {
        uVar14 = 0;
      }
      CsrBtGattAccessReadIndSend
                (*(undefined4 *)(lVar6 + 0x10),local_2c,sVar12,*(undefined2 *)(lVar17 + 10),
                 local_32 - 1,uVar14 | uVar2 >> 0xf,local_30,local_20,local_28,local_20);
      return;
    }
    if ((uVar2 >> 0xc & 1) != 0) {
      attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar17 + 4),sVar12,0x80,0,0,0);
      return;
    }
    if (((uVar2 ^ 0xffff) & 0x4002) == 0) {
      bVar1 = *(short *)(lVar17 + 0xc) != 0;
      if (bVar1) {
        psVar15 = (short *)CsrPmemAlloc(0x10);
        sVar12 = *(short *)(lVar17 + 6);
        uVar11 = *(undefined8 *)(lVar17 + 0x10);
        sVar5 = *(short *)(lVar17 + 10);
        psVar15[2] = *(short *)(lVar17 + 0xc);
        *psVar15 = sVar12;
        psVar15[1] = sVar5;
        *(undefined8 *)(psVar15 + 4) = uVar11;
        *(undefined8 *)(lVar17 + 0x10) = 0;
        uVar2 = *(ushort *)(lVar17 + 8);
      }
      else {
        psVar15 = (short *)0x0;
      }
      uVar14 = 2;
      if ((uVar2 & 0x2000) == 0) {
        uVar14 = 0;
      }
      CsrBtGattAccessWriteIndSend
                (*(undefined4 *)(lVar6 + 0x10),local_2c,uVar14 | uVar2 >> 0xf,local_30,local_28,
                 local_20,bVar1,psVar15,sVar12);
      return;
    }
    if ((uVar2 >> 1 & 1) != 0) {
      if (*(short *)(lVar17 + 0xc) != 0) {
        lVar6 = CsrCmnListElementAddLast(param_1 + 0xe8,0x28);
        uVar11 = *(undefined8 *)(lVar17 + 0x10);
        uVar16 = *(undefined2 *)(lVar17 + 4);
        uVar3 = *(undefined2 *)(lVar17 + 6);
        uVar4 = *(undefined2 *)(lVar17 + 10);
        *(undefined2 *)(lVar6 + 0x16) = *(undefined2 *)(lVar17 + 0xc);
        *(undefined2 *)(lVar6 + 0x10) = uVar16;
        *(undefined2 *)(lVar6 + 0x12) = uVar3;
        *(undefined2 *)(lVar6 + 0x14) = uVar4;
        *(undefined8 *)(lVar6 + 0x20) = uVar11;
        *(undefined1 *)(lVar6 + 0x18) = 0;
        *(undefined8 *)(lVar17 + 0x10) = 0;
        return;
      }
      uVar14 = 2;
      if ((uVar2 & 0x2000) == 0) {
        uVar14 = 0;
      }
      CsrBtGattAccessWriteIndSend
                (*(undefined4 *)(lVar6 + 0x10),local_2c,uVar14 | uVar2 >> 0xf,local_30,local_28,
                 local_20,0,0,sVar12);
      return;
    }
    lVar6 = param_1 + 0xe8;
    lVar8 = CsrCmnListSearch(lVar6,CsrBtGattPrepareInstFindCidIdleState,lVar17 + 4);
    CsrCmnListSort(lVar6,CsrBtGattPrepareInstSortByOffset);
    if (lVar8 == 0) {
      uVar11 = 3;
      goto LAB_0057c480;
    }
    lVar9 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindAttrHandle,lVar8 + 0x12);
    if (lVar9 != 0) {
      local_18 = (void *)CONCAT44(local_18._4_4_,*(undefined4 *)(lVar8 + 0x10));
      lVar17 = CsrCmnListSearch(lVar6,CsrBtGattPrepareInstMultipleAttrHandles,&local_18);
      __n = (ulong)*(uint *)(param_1 + 0xf8) << 4;
      uVar16 = 0;
      if (lVar17 != 0) {
        uVar16 = 4;
      }
      __s = (void *)CsrPmemAlloc(__n);
      local_18 = memset(__s,0,__n);
      local_c = *(undefined2 *)(lVar8 + 0x10);
      local_a = *(undefined2 *)(lVar8 + 0x12);
      local_e = 0;
      local_10 = 0;
      local_8 = uVar16;
      CsrCmnListIterateAllowRemove(lVar6,CsrBtGattPrepareInstGetAttrList,&local_18);
      CsrBtGattAccessWriteIndSend
                (*(undefined4 *)(lVar9 + 0x10),local_2c,uVar16,local_30,local_28,local_20,local_10,
                 local_18,local_a);
      return;
    }
  }
  uVar11 = 10;
LAB_0057c480:
  local_10 = *(undefined2 *)(lVar17 + 4);
  local_e = (ushort)local_e._1_1_ << 8;
  local_18 = (void *)param_1;
  CsrCmnListIterateAllowRemove(param_1 + 0xe8,CsrBtGattPrepareInstCleanUp,&local_18);
  attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar17 + 4),*(undefined2 *)(lVar17 + 6),
                    uVar11,0,0,0);
  return;
}

