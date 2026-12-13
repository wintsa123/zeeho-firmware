// 功能：功能未能确认；可见对 CsrBtBdAddrZero、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtHiddActivateIdleHandler
// address: 0x375350
// body: available
// range: 0x375350-0x375723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHiddActivateIdleHandler(undefined8 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  void *pvVar4;
  long lVar5;
  undefined2 *puVar6;
  undefined1 auStack_8 [8];
  
  puVar6 = (undefined2 *)*param_1;
  CsrBtBdAddrZero(auStack_8);
  if ((param_1[8] == 0) || (*(long *)(puVar6 + 0x20) == 0)) {
    if ((param_1[6] == 0) || (*(long *)(puVar6 + 0x18) == 0)) {
      if ((*(char *)((long)param_1 + 0xaf) == '\0') || (*(char *)(param_1 + 0x15) != '\0')) {
        *(undefined1 *)((long)param_1 + 0xaf) = 1;
        cVar3 = CsrBtBdAddrEq((long)param_1 + 0x1c,puVar6 + 0x12);
        if (cVar3 == '\0') {
          *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)(puVar6 + 0x12);
        }
        uVar2 = puVar6[0x16];
        *(undefined2 *)(param_1 + 3) = puVar6[1];
        *(undefined2 *)((long)param_1 + 0x2c) = uVar2;
        if (param_1[6] != 0) {
          CsrPmemFree();
        }
        uVar2 = puVar6[0x1c];
        param_1[6] = *(undefined8 *)(puVar6 + 0x18);
        *(undefined2 *)((long)param_1 + 0x3c) = uVar2;
        if (param_1[8] != 0) {
          CsrPmemFree();
        }
        lVar5 = *(long *)(puVar6 + 4);
        param_1[8] = *(undefined8 *)(puVar6 + 0x20);
        if ((lVar5 != 0) && (*(char *)(puVar6 + 2) == '\x01')) {
          param_1[9] = lVar5;
        }
        if ((*(long *)(puVar6 + 0xc) != 0) && (*(char *)(puVar6 + 8) == '\x01')) {
          param_1[0xe] = *(long *)(puVar6 + 0xc);
        }
        *(undefined2 *)((long)param_1 + 0x9c) = puVar6[0x10];
        *(undefined1 *)(param_1 + 0x15) = 0;
        FUN_00374b94(param_1);
      }
      else {
        *(undefined1 *)((long)param_1 + 0xaa) = 1;
        if (*(short *)(param_1 + 3) == puVar6[1]) {
          cVar3 = CsrBtBdAddrEq((long)param_1 + 0x1c,puVar6 + 0x12);
          if (cVar3 == '\0') {
            CsrGeneralExceptionWithInfo
                      (&DAT_005ae310,*(undefined2 *)((long)param_1 + 0xb4),*puVar6,
                       "Wrong bdAddr handle",
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_sef.c"
                       ,0x148);
          }
          CsrPmemFree(*(undefined8 *)(puVar6 + 0x18));
          CsrPmemFree(*(undefined8 *)(puVar6 + 0x20));
          CsrPmemFree(*(undefined8 *)(puVar6 + 4));
          CsrPmemFree(*(undefined8 *)(puVar6 + 0xc));
        }
        else {
          CsrGeneralExceptionWithInfo
                    (&DAT_005ae310,*(undefined2 *)((long)param_1 + 0xb4),*puVar6,"Wrong app handle",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/device/code/csr_bt_hidd_sef.c"
                     ,0x156);
        }
      }
      *(undefined1 *)((long)param_1 + 0xab) = 0;
      cVar3 = CsrBtBdAddrEq(auStack_8,puVar6 + 0x12);
      if (cVar3 == '\0') {
        if ((*(byte *)((long)param_1 + 0xa6) >> 1 & 1) != 0) {
          *(undefined1 *)((long)param_1 + 0xaa) = 1;
          *(undefined4 *)((long)param_1 + 0xb4) = 4;
          CsrBtHiddActivateCfmSend(param_1,0,0x19);
          FUN_00374da4(*(undefined2 *)((long)param_1 + 0x1a),*(undefined8 *)((long)param_1 + 0x1c),
                       *(undefined2 *)((long)param_1 + 0xba),0x11);
          return;
        }
        lVar5 = param_1[8];
        *(undefined1 *)((long)param_1 + 0xaa) = 0;
        *(undefined4 *)((long)param_1 + 0xb4) = 2;
        *(undefined4 *)(param_1 + 7) = 1;
      }
      else {
        lVar5 = param_1[8];
        *(undefined4 *)((long)param_1 + 0xb4) = 2;
        *(undefined4 *)(param_1 + 7) = 1;
      }
      if (lVar5 == 0) {
        CsrBtHiddActivateCfmSend(param_1,2,0x19);
        return;
      }
      pvVar4 = (void *)CsrPmemAlloc(*(undefined2 *)((long)param_1 + 0x3c));
      pvVar4 = memcpy(pvVar4,(void *)param_1[8],(ulong)*(ushort *)((long)param_1 + 0x3c));
      CsrBtCmSdsRegisterReqExtSend
                (*(undefined2 *)((long)param_1 + 0x1a),pvVar4,*(undefined2 *)((long)param_1 + 0x3c),
                 0);
      return;
    }
    *(undefined1 *)(param_1 + 0x16) = 1;
    lVar5 = *(long *)(puVar6 + 0x20);
    if (lVar5 == 0) goto LAB_003753a8;
    if (param_1[8] != 0) goto LAB_00375394;
  }
  else {
    *(undefined1 *)(param_1 + 0x16) = 1;
    if (*(long *)(puVar6 + 0x20) == 0) goto LAB_003753a8;
LAB_00375394:
    CsrPmemFree();
    lVar5 = *(long *)(puVar6 + 0x20);
  }
  *(undefined2 *)((long)param_1 + 0x3c) = puVar6[0x1c];
  param_1[8] = lVar5;
LAB_003753a8:
  lVar5 = *(long *)(puVar6 + 0x18);
  if (lVar5 != 0) {
    if (param_1[6] != 0) {
      CsrPmemFree();
      lVar5 = *(long *)(puVar6 + 0x18);
    }
    *(undefined2 *)((long)param_1 + 0x2c) = puVar6[0x16];
    param_1[6] = lVar5;
  }
  *(undefined1 *)((long)param_1 + 0xa7) = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 2;
  if (*(int *)(param_1 + 7) == 0) {
    iVar1 = *(int *)(param_1 + 5);
  }
  else {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((long)param_1 + 0x1a),*(int *)(param_1 + 7),0);
    iVar1 = *(int *)(param_1 + 5);
  }
  if (iVar1 != 0) {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((long)param_1 + 0x1a),iVar1,0);
  }
  *(undefined1 *)((long)param_1 + 0xb1) = 0;
  if (*(long *)(puVar6 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 7) = 1;
  }
  if (*(long *)(puVar6 + 0x18) != 0) {
    *(undefined4 *)(param_1 + 5) = 2;
  }
  *(undefined1 *)((long)param_1 + 0xaf) = 1;
  cVar3 = CsrBtBdAddrEq((long)param_1 + 0x1c,puVar6 + 0x12);
  if (cVar3 == '\0') {
    *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)(puVar6 + 0x12);
  }
  lVar5 = *(long *)(puVar6 + 4);
  *(undefined2 *)(param_1 + 3) = puVar6[1];
  if ((lVar5 != 0) && (*(char *)(puVar6 + 2) == '\x01')) {
    param_1[9] = lVar5;
  }
  if ((*(long *)(puVar6 + 0xc) != 0) && (*(char *)(puVar6 + 8) == '\x01')) {
    param_1[0xe] = *(long *)(puVar6 + 0xc);
  }
  *(undefined2 *)((long)param_1 + 0x9c) = puVar6[0x10];
  *(undefined1 *)(param_1 + 0x15) = 0;
  FUN_00374b94(param_1);
  return;
}

