// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattCheckSecurity 的调用。
// rea decompile_all
// name: CsrBtGattAttReadBlobCfmHandler
// address: 0x57b490
// body: available
// range: 0x57b490-0x57b95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttReadBlobCfmHandler(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ushort uVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined2 *puVar14;
  short *psVar15;
  long lVar16;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined2 local_32;
  undefined8 local_30;
  ulong local_28;
  undefined2 local_20;
  undefined2 local_1e;
  undefined8 local_18;
  undefined4 local_10;
  undefined2 local_c;
  int local_8;
  undefined1 local_4;
  
  puVar14 = *(undefined2 **)(param_1 + 6);
  lVar8 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindCid,puVar14 + 2);
  if (lVar8 == 0) {
    return;
  }
  if (*(long *)(lVar8 + 0x18) == 0) {
    return;
  }
  cVar5 = CsrBtGattCheckSecurity(param_1,puVar14[3],lVar8);
  if (cVar5 != '\0') {
    return;
  }
  if (*(int *)(lVar8 + 0x14) == *param_1) {
    lVar16 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindConnectedCid,puVar14 + 2);
    if (lVar16 == 0) {
      return;
    }
    uVar6 = (uint)*(ushort *)(lVar16 + 0x30);
  }
  else {
    lVar16 = 0;
    uVar6 = CsrBtGattValidateBtConnIdByMtu
                      (param_1,*(int *)(lVar8 + 0x14),*(undefined4 *)(lVar8 + 0x10),&local_30);
    uVar6 = uVar6 & 0xffff;
  }
  if (uVar6 == 0) {
    return;
  }
  psVar15 = *(short **)(lVar8 + 0x18);
  sVar1 = *psVar15;
  if (*(char *)(lVar8 + 0x20) == '\x04') {
    if ((sVar1 == 0x11) || (sVar1 == 0x12)) goto LAB_0057b5cc;
  }
  else {
    sVar11 = puVar14[3];
    if (sVar11 != 0) {
      sVar3 = *(short *)(lVar8 + 0x30);
      if ((sVar3 != 0) && (((ushort)(sVar11 - 6U) < 2 || (sVar11 == 0xb)))) {
        puVar14[3] = 0;
        goto LAB_0057b568;
      }
      if (sVar1 == 0x11) {
        uVar13 = 0x2d;
        goto LAB_0057b7f4;
      }
      if (sVar1 != 0x12) goto LAB_0057b578;
LAB_0057b644:
      if (sVar11 == 0) {
        if (((char)psVar15[8] == '\x02') && (*(short *)((long)psVar15 + 0x11) == 0x2a00)) {
          local_28 = *(ulong *)(lVar8 + 0x28);
          local_30._0_4_ = CONCAT22(*(undefined2 *)(lVar8 + 0x30),puVar14[2]);
          CsrCmnListIterate(param_1 + 0x1c,CsrBtGattConnInstUpdateRemoteName,&local_30);
        }
        if (*(int *)(lVar8 + 0x14) == *param_1) {
          if (*(short *)(lVar8 + 0x32) == 0) {
            *(undefined8 *)(lVar8 + 0x28) = 0;
            goto LAB_0057b5cc;
          }
          CsrBtGattReadRemoteLeNameCfmSend
                    (*(short *)(lVar8 + 0x32),*(undefined2 *)(lVar8 + 0x30),
                     *(undefined8 *)(lVar8 + 0x28));
          iVar7 = *(int *)(lVar8 + 0x14);
          iVar10 = *param_1;
        }
        else {
          *(undefined1 *)(lVar8 + 0x20) = 3;
          CsrBtGattReadByUuidIndSend
                    (*(int *)(lVar8 + 0x14),*(undefined4 *)(lVar8 + 0x10),
                     *(undefined2 *)(lVar8 + 0x22),*(undefined2 *)(lVar8 + 0x30),
                     *(undefined8 *)(lVar8 + 0x28));
          iVar7 = *(int *)(lVar8 + 0x14);
          iVar10 = *param_1;
        }
      }
      else {
        CsrPmemFree(*(undefined8 *)(lVar8 + 0x28));
        iVar7 = *(int *)(lVar8 + 0x14);
        iVar10 = *param_1;
      }
      *(undefined8 *)(lVar8 + 0x28) = 0;
      if (iVar7 == iVar10) goto LAB_0057b5cc;
      uVar9 = puVar14[3];
      uVar6 = (uint)uVar9;
      if (((*(ushort *)(lVar8 + 0x22) < (ushort)psVar15[7]) && (uVar9 != 5 && uVar9 != 0xf)) &&
         (uVar6 != 0xff74)) {
        local_60 = *(undefined8 *)(psVar15 + 8);
        uStack_58 = *(undefined8 *)(psVar15 + 0xc);
        local_50 = (undefined1)psVar15[0x10];
        CsrBtGattGetAttUuid(&local_60,&local_30,&local_32);
        sVar11 = psVar15[7];
        sVar1 = *(short *)(lVar8 + 0x22) + 1;
        uVar2 = puVar14[2];
        *(short *)(lVar8 + 0x22) = sVar1;
        *(code **)(lVar8 + 0x48) = CsrBtGattReadByUuidSecurityHandler;
        attlib_read_by_type_req(CSR_BT_GATT_IFACEQUEUE,uVar2,sVar1,sVar11,local_32,&local_30,0);
        return;
      }
      if (uVar6 == 10) {
        bVar4 = *(char *)(lVar8 + 0x20) == '\x03';
        uVar9 = 10;
        if (bVar4) {
          uVar9 = 0;
        }
        uVar13 = 0x2e;
        if (!bVar4) {
          uVar13 = 0x2d;
        }
      }
      else {
        if (uVar6 < 0xb) {
          if (uVar6 != 0) goto LAB_0057b8dc;
        }
        else if (1 < uVar6 - 0xff79) {
LAB_0057b8dc:
          uVar13 = 0x2d;
          goto LAB_0057b860;
        }
        uVar13 = 0x2e;
        uVar9 = 0;
      }
LAB_0057b860:
      CsrBtGattReadByUuidCfmSend(iVar7,uVar9,uVar13,*(undefined4 *)(lVar8 + 0x10),psVar15 + 8);
      goto LAB_0057b5cc;
    }
    if (*(void **)(puVar14 + 8) == (void *)0x0) {
      uVar12 = (uint)(ushort)puVar14[4];
    }
    else {
      uVar9 = puVar14[4];
      uVar12 = (uint)uVar9;
      if ((uint)*(ushort *)(lVar8 + 0x30) + (uint)uVar9 < 0x205) {
        memcpy((void *)(*(long *)(lVar8 + 0x28) + (ulong)*(ushort *)(lVar8 + 0x30)),
               *(void **)(puVar14 + 8),(ulong)uVar9);
        uVar12 = (uint)(ushort)puVar14[4];
        *(short *)(lVar8 + 0x30) = puVar14[4] + *(short *)(lVar8 + 0x30);
      }
    }
    if ((int)(uVar6 - 1) <= (int)uVar12) {
      uVar6 = 0;
      if (sVar1 == 0x11) {
        uVar6 = (uint)*(ushort *)(*(long *)(lVar8 + 0x18) + 0xe);
      }
      attlib_read_blob_req
                (CSR_BT_GATT_IFACEQUEUE,puVar14[2],*(undefined2 *)(lVar8 + 0x22),
                 uVar6 + *(ushort *)(lVar8 + 0x30),0);
      return;
    }
LAB_0057b568:
    if (sVar1 == 0x11) {
      if (*(char *)(lVar8 + 0x20) == '\x04') goto LAB_0057b5cc;
      sVar11 = puVar14[3];
      psVar15 = *(short **)(lVar8 + 0x18);
      sVar3 = *(short *)(lVar8 + 0x30);
      uVar13 = 0x2e;
      if (sVar11 != 0) {
        uVar13 = 0x2d;
      }
LAB_0057b7f4:
      CsrBtGattReadCfmHandler(psVar15,sVar11,uVar13,sVar3,lVar8 + 0x28);
      goto LAB_0057b5cc;
    }
    if (sVar1 == 0x12) {
      if (*(char *)(lVar8 + 0x20) == '\x04') goto LAB_0057b5cc;
      psVar15 = *(short **)(lVar8 + 0x18);
      sVar11 = puVar14[3];
      goto LAB_0057b644;
    }
  }
LAB_0057b578:
  if (sVar1 != 7) {
    CsrStateEventExceptionWithInfo
              ("ATT_READ_BLOB_CFM received with invalid request type ",0x12,*puVar14,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x7b0);
    return;
  }
  if ((lVar16 != 0) && ((puVar14[3] & 0xfffd) == 0)) {
    local_30 = *(undefined8 *)(lVar16 + 0x14);
    local_8 = *param_1;
    local_20 = *(undefined2 *)(lVar8 + 0x22);
    local_18 = *(undefined8 *)(lVar8 + 0x28);
    local_28 = (ulong)CONCAT14((*(ushort *)(lVar16 + 0x20) & 0x18) == 0,
                               *(undefined4 *)(lVar16 + 0x1c));
    local_1e = *(undefined2 *)(lVar8 + 0x30);
    local_10 = *(undefined4 *)(lVar8 + 0x10);
    local_c = 0;
    local_4 = 1;
    CsrCmnListIterate(param_1 + 0x12,&LAB_00578c84,&local_30);
  }
LAB_0057b5cc:
  CsrBtGattQueueRestoreHandler(param_1,lVar8);
  return;
}

