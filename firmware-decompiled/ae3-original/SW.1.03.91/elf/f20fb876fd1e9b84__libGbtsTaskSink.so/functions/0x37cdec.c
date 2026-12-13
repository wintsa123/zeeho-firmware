// 功能：功能未能确认；可见对 CsrBtObexUtilExtractApplicationParametersHeaderValueField、CsrGeneralWarningWithInfo 的调用。
// rea decompile_all
// name: FUN_0037cdec
// address: 0x37cdec
// body: available
// range: 0x37cdec-0x37cf4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037cdec(long param_1,char param_2,undefined8 param_3,undefined2 param_4,undefined2 param_5
                 ,undefined8 param_6,undefined2 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined2 *puVar4;
  char local_9;
  undefined1 *local_8;
  
  if (*(char *)(param_1 + 0x45) == -2) {
    cVar3 = CsrBtObexUtilExtractApplicationParametersHeaderValueField
                      (param_6,param_7,0x16,&local_9,&local_8);
    if (cVar3 == '\0') {
      *(undefined1 *)(param_1 + 0x45) = 0xff;
    }
    else if ((local_9 == '\x01') && (local_8 != (undefined1 *)0x0)) {
      *(undefined1 *)(param_1 + 0x45) = *local_8;
    }
    else {
      CsrGeneralWarningWithInfo
                (&DAT_005dc978,0,0,
                 "FRACTION_DELIVER tag is found but length field is wrong so we now set it as unspecified \n"
                 ,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
                 ,0x28a);
      *(undefined1 *)(param_1 + 0x45) = 0xff;
    }
  }
  if (param_2 == '\x10') {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar1 = *(undefined2 *)(param_1 + 8);
    uVar2 = *(undefined2 *)(param_1 + 0x12);
    puVar4[3] = param_4;
    puVar4[2] = param_5;
    *(undefined8 *)(puVar4 + 4) = param_6;
    puVar4[8] = param_7;
    *puVar4 = 0x800b;
    puVar4[1] = uVar1;
    CsrBtMapcMessagePut(uVar2,puVar4);
    return;
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x20);
  uVar1 = *(undefined2 *)(param_1 + 8);
  *(char *)(puVar4 + 2) = param_2;
  *puVar4 = 0x800c;
  puVar4[1] = uVar1;
  *(undefined1 *)((long)puVar4 + 5) = *(undefined1 *)(param_1 + 0x45);
  puVar4[4] = param_4;
  puVar4[3] = param_5;
  *(undefined8 *)(puVar4 + 8) = param_6;
  puVar4[0xc] = param_7;
  CsrBtMapcMessagePut(*(undefined2 *)(param_1 + 0x12),puVar4);
  return;
}

