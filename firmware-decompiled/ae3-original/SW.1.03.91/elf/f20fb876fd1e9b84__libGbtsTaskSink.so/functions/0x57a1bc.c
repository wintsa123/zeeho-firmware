// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu 的调用。
// rea decompile_all
// name: CsrBtGattAttFindInfoCfmHandler
// address: 0x57a1bc
// body: available
// range: 0x57a1bc-0x57a523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttFindInfoCfmHandler(long param_1)

{
  long lVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 *puVar10;
  short *psVar11;
  undefined1 auStack_12 [2];
  undefined2 local_10 [2];
  uint local_c;
  undefined1 local_8;
  
  puVar10 = *(undefined2 **)(param_1 + 0x18);
  lVar5 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindCid,puVar10 + 2);
  if (lVar5 == 0) {
    return;
  }
  if (*(long *)(lVar5 + 0x18) == 0) {
    return;
  }
  sVar4 = CsrBtGattValidateBtConnIdByMtu
                    (param_1,*(undefined4 *)(lVar5 + 0x14),*(undefined4 *)(lVar5 + 0x10),auStack_12)
  ;
  if (sVar4 == 0) {
    return;
  }
  cVar2 = *(char *)(lVar5 + 0x20);
  uVar9 = (uint)(ushort)puVar10[0xe];
  if ((cVar2 == '\x04') && ((uVar9 + 0x87 & 0xffff) < 2)) {
    return;
  }
  psVar11 = *(short **)(lVar5 + 0x18);
  if (*psVar11 != 0xf) {
    if (*psVar11 != 0x12) {
      CsrStateEventExceptionWithInfo
                ("ATT_FIND_INFO_CFM received with invalid request type ",0x12,*puVar10,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x591);
      return;
    }
    lVar1 = param_1 + 0x70;
    lVar6 = CsrCmnListSearch(lVar1,CsrBtGattConnInstFindConnectedCid,puVar10 + 2);
    if (lVar6 == 0) {
      CsrStateEventExceptionWithInfo
                ("ATT_FIND_INFO_CFM received with no Conn Instance",0x12,*puVar10,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x58a);
      return;
    }
    if ((puVar10[0xe] == 0) || (puVar10[0xe] == -0x87)) {
      if ((*(char *)(lVar5 + 0x20) == '\x02') &&
         ((puVar10[4] == 1 && (*(int *)(puVar10 + 6) == 0x2902)))) {
        local_10[0] = puVar10[2];
        local_c = CONCAT22(puVar10[3],*(undefined2 *)(lVar6 + 0x58));
        *(uint *)(lVar6 + 0x58) = local_c;
        local_8 = 1;
        CsrCmnListIterate(lVar1,CsrBtGattConnInstUpdateServiceHandle,local_10);
      }
      *(undefined1 *)(lVar5 + 0x20) = 5;
      if (puVar10[0xe] != 0) {
        return;
      }
      uVar9 = *(uint *)(lVar6 + 0x58);
      *(short *)(lVar5 + 0x22) = (short)(uVar9 >> 0x10);
      if ((uVar9 & 0xffff0000) != 0) {
        *(undefined1 *)(lVar5 + 0x20) = 2;
        CsrBtGattWriteServiceChangedHandler(lVar5,2);
        return;
      }
      local_10[0] = puVar10[2];
      local_c = uVar9;
    }
    else {
      local_10[0] = puVar10[2];
      local_c = *(uint *)(lVar6 + 0x58);
    }
    local_8 = 0;
    CsrCmnListIterate(lVar1,CsrBtGattConnInstUpdateServiceHandle,local_10);
    goto LAB_0057a394;
  }
  uVar3 = psVar11[7];
  if (uVar9 == 10) {
    if (cVar2 != '\x03') goto LAB_0057a3ac;
    uVar8 = 0x2e;
    uVar9 = 0;
  }
  else {
    if (uVar9 < 0xb) {
      if (uVar9 == 0) {
        if (cVar2 == '\x04') goto LAB_0057a394;
        iVar7 = *(int *)(puVar10 + 6);
        sVar4 = puVar10[4];
        if (cVar2 != '\x05') goto LAB_0057a334;
        goto LAB_0057a3ec;
      }
LAB_0057a3ac:
      uVar8 = 0x2d;
    }
    else {
      if (1 < uVar9 - 0xff79) goto LAB_0057a3ac;
      iVar7 = *(int *)(puVar10 + 6);
      sVar4 = puVar10[4];
      if (cVar2 == '\x05') {
        if (uVar9 == 0xff79) {
          return;
        }
LAB_0057a3ec:
        uVar8 = 0x2e;
        uVar9 = 0xe;
        goto LAB_0057a384;
      }
LAB_0057a334:
      if ((sVar4 == 1) && ((iVar7 - 0x2800U < 2 || (iVar7 == 0x2803)))) {
        *(undefined1 *)(lVar5 + 0x20) = 5;
        if (puVar10[0xe] == -0x87) {
          return;
        }
        goto LAB_0057a3ec;
      }
      CsrBtGattDiscoverCharacDescriptorsIndSend(lVar5,puVar10[3],sVar4,puVar10 + 6);
      if ((ushort)puVar10[3] < uVar3) {
        if (puVar10[0xe] == 0) {
          attlib_find_info_req
                    (CSR_BT_GATT_IFACEQUEUE,puVar10[2],(ushort)puVar10[3] + 1,psVar11[7],0);
          return;
        }
        return;
      }
      cVar2 = *(char *)(lVar5 + 0x20);
      uVar8 = 0x2e;
      uVar9 = 0;
    }
    if (cVar2 == '\x04') goto LAB_0057a394;
    if (cVar2 == '\x05') {
      uVar8 = 0x2e;
      uVar9 = 0xe;
    }
  }
LAB_0057a384:
  CsrBtGattStdBtConnIdCfmSend
            (0xffff8016,*(undefined4 *)(lVar5 + 0x14),uVar9,uVar8,*(undefined4 *)(lVar5 + 0x10));
LAB_0057a394:
  CsrBtGattQueueRestoreHandler(param_1,lVar5);
  return;
}

