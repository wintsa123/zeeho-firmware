// 功能：功能未能确认；可见对 CsrBtObexUtilExtractApplicationParametersHeaderValueField、CsrGeneralWarningWithInfo 的调用。
// rea decompile_all
// name: FUN_0037c9a0
// address: 0x37c9a0
// body: available
// range: 0x37c9a0-0x37cdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037c9a0(long param_1,char param_2,undefined8 param_3,short param_4,undefined2 param_5,
                 undefined8 param_6,undefined2 param_7)

{
  short sVar1;
  undefined2 uVar2;
  char cVar3;
  undefined2 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_9;
  undefined1 *local_8;
  
  if (*(short *)(param_1 + 0x40) == 0) {
    cVar3 = CsrBtObexUtilExtractApplicationParametersHeaderValueField
                      (param_6,param_7,0x12,&local_9,&local_8);
    if (cVar3 == '\0') {
      CsrGeneralWarningWithInfo
                (&DAT_005dc978,0,0,"Application response header is not found\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
                 ,0x1f0);
    }
    else {
      if ((local_9 != 2) || (local_8 == (undefined1 *)0x0)) {
        CsrGeneralWarningWithInfo
                  (&DAT_005dc978,0,0,
                   "MESSAGES_LISTING_SIZE tag is found but length field is wrong\n",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
                   ,0x1eb);
        cVar3 = *(char *)(param_1 + 0x44);
        goto joined_r0x0037cc2c;
      }
      *(ushort *)(param_1 + 0x40) = CONCAT11(*local_8,local_8[1]);
    }
  }
  cVar3 = *(char *)(param_1 + 0x44);
joined_r0x0037cc2c:
  if (cVar3 == -1) {
    cVar3 = CsrBtObexUtilExtractApplicationParametersHeaderValueField
                      (param_6,param_7,0xd,&local_9,&local_8);
    if (cVar3 == '\0') {
      CsrGeneralWarningWithInfo
                (&DAT_005dc978,0,0,"Application response header is not found\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
                 ,0x204);
    }
    else if ((local_9 == 1) && (local_8 != (undefined1 *)0x0)) {
      *(undefined1 *)(param_1 + 0x44) = *local_8;
    }
    else {
      CsrGeneralWarningWithInfo
                (&DAT_005dc978,0,0,"NEW_MESSAGE tag is found but length field is wrong\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
                 ,0x1ff);
    }
  }
  if (**(char **)(param_1 + 0x48) == '\0') {
    cVar3 = CsrBtObexUtilExtractApplicationParametersHeaderValueField
                      (param_6,param_7,0x19,&local_9,&local_8);
    if (cVar3 == '\0') {
      CsrGeneralWarningWithInfo
                (&DAT_005dc978,0,0,"Application response header is not found\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
                 ,0x21b);
    }
    else if ((local_9 == 0) || (local_8 == (undefined1 *)0x0)) {
      CsrGeneralWarningWithInfo
                (&DAT_005dc978,0,0,"MSE tag is found but length field is wrong\n",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
                 ,0x216);
    }
    else {
      CsrPmemFree(*(undefined8 *)(param_1 + 0x48));
      pvVar5 = (void *)CsrPmemAlloc((ulong)local_9 + 1);
      *(void **)(param_1 + 0x48) = pvVar5;
      memcpy(pvVar5,local_8,(ulong)local_9);
      *(undefined1 *)(*(long *)(param_1 + 0x48) + (ulong)local_9) = 0;
    }
  }
  if ((((**(char **)(param_1 + 0x58) == '\0') &&
       (cVar3 = CsrBtObexUtilExtractApplicationParametersHeaderValueField
                          (param_6,param_7,0x1a,&local_9,&local_8), cVar3 != '\0')) &&
      (local_9 != 0)) && (local_8 != (undefined1 *)0x0)) {
    CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
    pvVar5 = (void *)CsrPmemAlloc((ulong)local_9 + 1);
    *(void **)(param_1 + 0x58) = pvVar5;
    memcpy(pvVar5,local_8,(ulong)local_9);
    *(undefined1 *)(*(long *)(param_1 + 0x58) + (ulong)local_9) = 0;
  }
  if (((**(char **)(param_1 + 0x60) == '\0') &&
      (cVar3 = CsrBtObexUtilExtractApplicationParametersHeaderValueField
                         (param_6,param_7,0x23,&local_9,&local_8), cVar3 != '\0')) &&
     ((local_9 != 0 && (local_8 != (undefined1 *)0x0)))) {
    CsrPmemFree(*(undefined8 *)(param_1 + 0x60));
    pvVar5 = (void *)CsrPmemAlloc((ulong)local_9 + 1);
    *(void **)(param_1 + 0x60) = pvVar5;
    memcpy(pvVar5,local_8,(ulong)local_9);
    *(undefined1 *)(*(long *)(param_1 + 0x60) + (ulong)local_9) = 0;
  }
  *(short *)(param_1 + 0x42) = param_4 + *(short *)(param_1 + 0x42);
  if (param_2 == '\x10') {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x40);
    puVar4[1] = *(undefined2 *)(param_1 + 8);
    *puVar4 = 0x8009;
    *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x44);
    uVar2 = *(undefined2 *)(param_1 + 0x42);
    uVar6 = *(undefined8 *)(param_1 + 0x48);
    puVar4[8] = *(undefined2 *)(param_1 + 0x40);
    puVar4[9] = uVar2;
    uVar6 = CsrUtf8StrDup(uVar6);
    *(undefined8 *)(puVar4 + 4) = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x58);
    puVar4[0x15] = param_4;
    puVar4[0x14] = param_5;
    *(undefined8 *)(puVar4 + 0x18) = param_6;
    puVar4[0x1c] = param_7;
    uVar6 = CsrUtf8StrDup(uVar6);
    *(undefined8 *)(puVar4 + 0xc) = uVar6;
    uVar6 = CsrUtf8StrDup(*(undefined8 *)(param_1 + 0x60));
    *(undefined8 *)(puVar4 + 0x10) = uVar6;
    CsrBtMapcMessagePut(*(undefined2 *)(param_1 + 0x12),puVar4);
    return;
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x40);
  sVar1 = *(short *)(param_1 + 0x42);
  if (sVar1 == 0) {
    sVar1 = *(short *)(param_1 + 0x40);
  }
  uVar2 = *(undefined2 *)(param_1 + 8);
  *(char *)(puVar4 + 2) = param_2;
  puVar4[1] = uVar2;
  *puVar4 = 0x800a;
  *(undefined1 *)((long)puVar4 + 5) = *(undefined1 *)(param_1 + 0x44);
  puVar4[8] = sVar1;
  uVar7 = *(undefined8 *)(param_1 + 0x58);
  uVar6 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined2 *)(param_1 + 0x12);
  puVar4[0x15] = param_4;
  puVar4[0x14] = param_5;
  *(undefined8 *)(puVar4 + 0x18) = param_6;
  puVar4[0x1c] = param_7;
  *(undefined8 *)(puVar4 + 0xc) = uVar7;
  *(undefined8 *)(puVar4 + 0x10) = uVar6;
  CsrBtMapcMessagePut(uVar2,puVar4);
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  return;
}

