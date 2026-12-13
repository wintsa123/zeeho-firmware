// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtGattConnFsmCentralReq
// address: 0x5814bc
// body: available
// range: 0x5814bc-0x58191f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short CsrBtGattConnFsmCentralReq(long *param_1,long *param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  char cVar4;
  short sVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined2 local_6;
  undefined4 local_4;
  
  lVar11 = *param_1;
  local_4 = 0x10000;
  lVar6 = CsrCmnListSearch(lVar11 + 0x20,CsrBtGattQueueFindBtConnId);
  if ((lVar6 == 0) || (lVar12 = *(long *)(lVar6 + 0x18), lVar12 == 0)) {
    CsrStateEventExceptionWithInfo
              ("no qElem",0x131,8,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x54b);
    return 9;
  }
  lVar7 = CsrCmnListSearch(lVar11 + 0x48,CsrBtGattAppInstFindGattId,lVar12 + 4);
  if (lVar7 == 0) {
    CsrBtGattQueueRestoreHandler(lVar11,lVar6);
    CsrStateEventExceptionWithInfo
              ("appElement not found",0x131,0,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x545);
    return 9;
  }
  uVar1 = *(uint *)(lVar12 + 0x14);
  *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)(lVar12 + 4);
  if ((uVar1 & 1) == 0) {
    cVar4 = CsrBtBdAddrEqZero(lVar12 + 0xc);
    if (cVar4 == '\0') {
      uVar2 = *(ushort *)(lVar7 + 0x90);
      *(undefined2 *)(param_2 + 4) = 8;
      *(ushort *)(lVar7 + 0x90) = uVar2 | 1;
      goto LAB_00581560;
    }
    local_6 = 1;
LAB_005817d0:
    if (*(short *)(lVar11 + 0x124) != 0) {
      CsrBtGattStdBtConnIdCfmSend(0xffff8009,*(undefined4 *)(lVar12 + 4),local_6,0x2e,0);
      goto LAB_0058172c;
    }
    iVar9 = *(int *)(lVar12 + 4);
  }
  else {
    *(undefined8 *)(lVar12 + 8) = 0;
    *(undefined4 *)(lVar12 + 0x10) = 0;
    uVar2 = *(ushort *)(lVar7 + 0x90);
    *(undefined2 *)(param_2 + 4) = 0xc;
    *(ushort *)(lVar7 + 0x90) = uVar2 | 0x101;
LAB_00581560:
    plVar10 = *(long **)(lVar11 + 0x70);
    iVar9 = *(int *)(lVar12 + 4);
    if (plVar10 != (long *)0x0) {
      do {
        while (((param_2 == plVar10 || ((short)plVar10[2] != 3)) ||
               (*(int *)((long)plVar10 + 0x2c) != iVar9))) {
          plVar10 = (long *)*plVar10;
          if (plVar10 == (long *)0x0) goto LAB_00581600;
        }
        cVar4 = tbdaddr_eq(lVar12 + 8,(long)plVar10 + 0x14);
        if (cVar4 != '\0') {
LAB_00581708:
          local_6 = 0x12;
          goto LAB_005817d0;
        }
        cVar4 = CsrBtBdAddrEqZero(lVar12 + 0xc);
        if (((cVar4 != '\0') && (*(char *)(lVar12 + 8) == '\0')) &&
           (lVar8 = CsrCmnListSearch(lVar7 + 0x48,CsrBtGattWhiteListFindAddr,(long)plVar10 + 0x14),
           lVar8 != 0)) {
          local_6 = 0x12;
          goto LAB_005817d0;
        }
        cVar4 = CsrBtBdAddrEqZero(plVar10 + 3);
        if (((cVar4 != '\0') && (*(char *)((long)plVar10 + 0x14) == '\0')) &&
           (lVar8 = CsrCmnListSearch(lVar7 + 0x48,CsrBtGattWhiteListFindAddr,lVar12 + 8), lVar8 != 0
           )) goto LAB_00581708;
        plVar10 = (long *)*plVar10;
        iVar9 = *(int *)(lVar12 + 4);
      } while (plVar10 != (long *)0x0);
    }
LAB_00581600:
    local_6 = 0;
    if (*(short *)(lVar11 + 0x124) != 0) {
      uVar1 = *(uint *)(lVar12 + 0x14);
      *(uint *)((long)param_2 + 0x24) = uVar1;
      local_6 = 1;
      if ((uVar1 & 1) == 0) {
        sVar5 = FUN_0057fdc0(lVar11,*(undefined8 *)(lVar12 + 8),*(undefined4 *)(lVar12 + 0x10),iVar9
                             ,param_2,0,1,0,&local_6);
        iVar9 = *(int *)(lVar12 + 4);
      }
      else {
        plVar10 = *(long **)(lVar7 + 0x48);
        if (plVar10 == (long *)0x0) {
          sVar5 = 9;
        }
        else {
          iVar13 = 9;
          while( true ) {
            sVar5 = FUN_0057fdc0(lVar11,plVar10[2],(int)plVar10[3],iVar9,param_2,0,1,1,&local_6);
            if (sVar5 == 0x3fff) {
              iVar13 = 0x3fff;
            }
            else if (sVar5 != 0x14) goto LAB_005817f4;
            plVar10 = (long *)*plVar10;
            if (plVar10 == (long *)0x0) break;
            iVar9 = *(int *)(lVar12 + 4);
          }
          if (sVar5 == 0x14) {
            if (iVar13 == 0x3fff) {
              iVar9 = *(int *)(lVar12 + 4);
              sVar5 = 0x3fff;
            }
            else {
              local_6 = 0x11;
              sVar5 = 9;
              iVar9 = *(int *)(lVar12 + 4);
            }
          }
          else {
LAB_005817f4:
            iVar9 = *(int *)(lVar12 + 4);
          }
        }
      }
      lVar8 = *(long *)(lVar7 + 0x80);
      if (lVar8 != 0) {
        *(undefined2 *)((long)param_2 + 0x3a) = *(undefined2 *)(lVar8 + 4);
        *(undefined2 *)((long)param_2 + 0x3c) = *(undefined2 *)(lVar8 + 6);
        *(undefined2 *)((long)param_2 + 0x3e) = *(undefined2 *)(lVar8 + 0x12);
        uVar3 = *(undefined2 *)(lVar8 + 0x14);
        *(undefined2 *)((long)param_2 + 0x42) = *(undefined2 *)(lVar8 + 0x16);
        *(undefined2 *)(param_2 + 8) = uVar3;
      }
      *(undefined2 *)((long)param_2 + 0x32) = *(undefined2 *)(lVar12 + 0x18);
      CsrBtGattStdBtConnIdCfmSend(0xffff8009,iVar9,local_6,0x2e,(int)param_2[5]);
      if (sVar5 == 0x3fff) {
        if ((*(uint *)(lVar12 + 0x14) >> 2 & 1) != 0) {
          FUN_00580918(lVar11,param_2,lVar7 + 0x80,3);
        }
        FUN_0057f308(lVar11,0,0);
        sVar5 = 0x3fff;
      }
      else {
        CsrBtGattQueueRestoreHandler(lVar11,lVar6);
      }
      return sVar5;
    }
  }
  CsrBtGattStdBtConnIdCfmSend(0xffff8009,iVar9,9,0xc,0);
LAB_0058172c:
  CsrBtGattQueueRestoreHandler(lVar11,lVar6);
  return 9;
}

