// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmWriteAuthPayloadTimeoutReq_struct 的调用。
// rea decompile_all
// name: CsrBtHfSendHfServiceConnectInd
// address: 0x3b8814
// body: available
// range: 0x3b8814-0x3b8c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b88fc to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfSendHfServiceConnectInd(undefined2 *param_1,short param_2,short param_3)

{
  long lVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  size_t sVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  char *pcVar13;
  undefined4 local_10;
  undefined4 uStack_c;
  
  lVar1 = *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x120;
  puVar5 = (undefined8 *)CsrPmemAlloc(0x60);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  *(undefined1 *)(lVar1 + 0x38) = 0;
  if (*(char *)(lVar1 + 0xea) == '\0') {
    *(undefined2 *)puVar5 = 0x8006;
  }
  else {
    *(undefined2 *)puVar5 = 0x8005;
  }
  if (param_2 == 0) {
    uStack_c = (undefined4)*(ulong *)(lVar1 + 0x18);
    CsrBtCmWriteAuthPayloadTimeoutReq_struct
              (CSR_BT_HF_IFACEQUEUE,CONCAT44(uStack_c,local_10) & 0xffffffffffffff00,
               *(ulong *)(lVar1 + 0x18) >> 0x20,1000);
    CsrBtCmMsgTransport();
  }
  *(short *)((long)puVar5 + 0x42) = param_2;
  *(short *)((long)puVar5 + 0x44) = param_3;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[2] = 0;
  cVar2 = *(char *)(lVar1 + 0x13);
  *(char *)(puVar5 + 4) = cVar2;
  *(undefined4 *)(puVar5 + 9) = 0;
  puVar5[10] = 0;
  *(undefined2 *)(puVar5 + 0xb) = 0;
  if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar5[3] = *(undefined8 *)(lVar1 + 0x18);
      *(undefined4 *)(puVar5 + 1) = 0;
      *(undefined1 *)((long)puVar5 + 0xc) = 0;
      *(undefined2 *)(puVar5 + 8) = 0;
      *(undefined2 *)(lVar1 + 0x90) = 0;
      uVar10 = CsrPmemAlloc(0x33);
      puVar5[2] = uVar10;
      CsrStrNCpyZero(uVar10,"Audio Gateway",0x33);
      CsrUtf8StrTruncate(puVar5[2],0x32);
      *(undefined4 *)((long)puVar5 + 4) = *(undefined4 *)(lVar1 + 0xc);
    }
    else {
      puVar5[3] = *(undefined8 *)(param_1 + 0x22);
      *(undefined4 *)(puVar5 + 1) = 0;
      *(undefined1 *)((long)puVar5 + 0xc) = 0;
      *(undefined2 *)(puVar5 + 8) = 0;
      *(undefined4 *)((long)puVar5 + 4) = 0xffffffff;
    }
    goto LAB_003b88dc;
  }
  puVar5[3] = *(undefined8 *)(lVar1 + 0x18);
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(lVar1 + 0x7c);
  *(undefined1 *)((long)puVar5 + 0xc) = *(undefined1 *)(lVar1 + 0x80);
  *(undefined2 *)(puVar5 + 8) = *(undefined2 *)(lVar1 + 0xae);
  *(undefined2 *)(lVar1 + 0x90) = 0;
  uVar10 = CsrPmemAlloc(0x33);
  puVar5[2] = uVar10;
  CsrUtf8StrNCpyZero(uVar10,lVar1 + 0x48,0x33);
  CsrUtf8StrTruncate(puVar5[2],0x32);
  lVar6 = *(long *)(lVar1 + 0xf8);
  *(undefined4 *)((long)puVar5 + 4) = *(undefined4 *)(lVar1 + 0xc);
  if (lVar6 != 0) {
    pvVar7 = (void *)CsrPmemAlloc((ulong)*(uint *)(lVar1 + 0x108) << 2);
    pvVar7 = memset(pvVar7,0,(ulong)*(uint *)(lVar1 + 0x108) << 2);
    uVar12 = 0;
    for (plVar11 = *(long **)(lVar1 + 0xf8); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      lVar6 = uVar12 * 4;
      *(undefined2 *)((long)pvVar7 + lVar6) = *(undefined2 *)(plVar11 + 2);
      uVar12 = (ulong)(ushort)((short)uVar12 + 1);
      *(undefined1 *)((long)pvVar7 + lVar6 + 2) = *(undefined1 *)((long)plVar11 + 0x14);
    }
    puVar5[10] = pvVar7;
    *(short *)(puVar5 + 0xb) = (short)uVar12;
  }
  if (*(char **)(lVar1 + 0x28) != (char *)0x0) {
    sVar8 = strlen(*(char **)(lVar1 + 0x28));
    uVar12 = (ulong)(ushort)((short)sVar8 + 1);
    pvVar7 = (void *)CsrPmemAlloc(uVar12);
    puVar5[5] = pvVar7;
    memcpy(pvVar7,*(void **)(lVar1 + 0x28),uVar12);
    *(undefined1 *)(puVar5[5] + uVar12 + -1) = 0;
  }
  if (*(char **)(lVar1 + 0x30) != (char *)0x0) {
    sVar8 = strlen(*(char **)(lVar1 + 0x30));
    uVar12 = (ulong)(ushort)((short)sVar8 + 1);
    pvVar7 = (void *)CsrPmemAlloc(uVar12);
    puVar5[6] = pvVar7;
    memcpy(pvVar7,*(void **)(lVar1 + 0x30),uVar12);
    *(undefined1 *)(puVar5[6] + uVar12 + -1) = 0;
    *(undefined1 *)(lVar1 + 0x38) = 1;
    pcVar13 = (char *)puVar5[6];
    cVar2 = *pcVar13;
    if (cVar2 != '\0') {
      uVar12 = 0;
      do {
        uVar12 = (ulong)((int)uVar12 + 1);
        if (cVar2 == ',') {
          *(char *)(lVar1 + 0x38) = *(char *)(lVar1 + 0x38) + '\x01';
          pcVar13 = (char *)puVar5[6];
        }
        cVar2 = pcVar13[uVar12];
      } while (cVar2 != '\0');
    }
  }
  if (*(char **)(lVar1 + 0x40) != (char *)0x0) {
    sVar8 = strlen(*(char **)(lVar1 + 0x40));
    sVar3 = (short)sVar8 + 1;
    uVar10 = CsrPmemAlloc(sVar3);
    puVar5[7] = uVar10;
    CsrStrNCpyZero(uVar10,*(undefined8 *)(lVar1 + 0x40),sVar3);
  }
  if ((param_2 != 0) || (param_3 != 0x10)) goto LAB_003b88dc;
  if ((*(uint *)(param_1 + 0x2a) & 0xe0) == 0xe0) {
LAB_003b8c08:
    CsrBtHfLpStart(param_1,1);
  }
  else {
    *(undefined1 *)(lVar1 + 0xed) = 0;
    uVar4 = *(uint *)(param_1 + 0x2a);
    if (((uVar4 >> 5 & 1) == 0) && ((*(uint *)(lVar1 + 0x8c) >> 2 & 1) != 0)) {
      puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar1 + 0xc);
      *puVar9 = 0xf;
      *(undefined1 *)(puVar9 + 4) = 1;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar9);
      *(undefined1 *)(lVar1 + 0xed) = 1;
      uVar4 = *(uint *)(param_1 + 0x2a);
    }
    if ((((uVar4 >> 6 & 1) == 0) && ((*(uint *)(lVar1 + 0x7c) & 0x81) != 0)) &&
       ((*(uint *)(lVar1 + 0x8c) & 0x42) != 0)) {
      puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar1 + 0xc);
      *puVar9 = 0x10;
      *(undefined1 *)(puVar9 + 4) = 1;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar9);
      *(undefined1 *)(lVar1 + 0xed) = 1;
      if (((*(uint *)(param_1 + 0x2a) >> 7 & 1) != 0) || ((*(uint *)(lVar1 + 0x7c) >> 8 & 1) == 0))
      goto LAB_003b88dc;
    }
    else if (((uVar4 >> 7 & 1) != 0) || ((*(uint *)(lVar1 + 0x7c) >> 8 & 1) == 0)) {
      if (*(char *)(lVar1 + 0xed) != '\0') goto LAB_003b88dc;
      goto LAB_003b8c08;
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar1 + 0xc);
    *puVar9 = 0xe;
    *(undefined1 *)(puVar9 + 4) = 1;
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar9);
    *(undefined1 *)(lVar1 + 0xed) = 1;
  }
LAB_003b88dc:
  *(undefined8 *)(lVar1 + 0x18) = 0;
  CsrSchedMessagePut(*param_1,0x10e,puVar5);
  return;
}

