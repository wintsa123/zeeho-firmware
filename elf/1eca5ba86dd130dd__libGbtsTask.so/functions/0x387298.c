// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtUtilSdpRfcInit 的调用。
// rea decompile_all
// name: ObexUtilConnectRequestEx
// address: 0x387298
// body: available
// range: 0x387298-0x38763f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ObexUtilConnectRequestEx
          (undefined2 *param_1,undefined8 *param_2,undefined8 param_3,undefined2 param_4,
          undefined2 param_5,undefined2 param_6,undefined8 *param_7,byte param_8,undefined1 param_9,
          undefined8 param_10,undefined4 param_11,undefined8 *param_12,undefined4 param_13,
          undefined4 param_14,undefined8 *param_15,undefined2 param_16,undefined8 *param_17,
          long param_18,undefined8 param_19,long param_20,long param_21,undefined2 param_22,
          undefined1 param_23)

{
  char cVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  if ((((param_1 == (undefined2 *)0x0) || (param_2 == (undefined8 *)0x0)) || (param_18 == 0)) ||
     (param_20 == 0)) {
    uVar3 = 1;
  }
  else {
    puVar2 = (undefined1 *)CsrPmemAlloc(0x78);
    FUN_0037ebb8(param_1,param_23);
    *(undefined8 *)(puVar2 + 0x50) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x48) = 0;
    *(undefined8 *)(puVar2 + 0x40) = 0;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined2 *)(puVar2 + 0x38) = 0;
    if (param_21 == 0) {
      *(undefined8 *)(puVar2 + 0x68) = 0;
      uVar3 = CsrBtUtilSdpRfcInit(FUN_003814e4,0,FUN_00385a98,*param_1,*(undefined1 *)(param_1 + 1))
      ;
      *(undefined8 *)(puVar2 + 0x70) = uVar3;
    }
    else {
      *(long *)(puVar2 + 0x68) = param_21;
      uVar3 = CsrBtUtilSdpRfcInit(FUN_0037fdfc,0,FUN_00385a98,*param_1,*(undefined1 *)(param_1 + 1))
      ;
      *(undefined8 *)(puVar2 + 0x70) = uVar3;
    }
    *(undefined8 *)(puVar2 + 0x30) = param_19;
    *(long *)(puVar2 + 0x60) = param_18;
    *(long *)(puVar2 + 0x10) = param_20;
    *(undefined1 **)(param_1 + 0x88) = puVar2;
    cVar1 = CsrBtUtilRfcConStart(param_1,uVar3,*param_2,param_3,param_4,0,0,param_6,0xc,0xfa);
    if (cVar1 == '\0') {
      ObexUtilSetConnectionParam(param_1,param_5,param_6,param_11,param_22);
      CsrBtUtilSdrGetLocalServerChannel(*param_2,0);
      *(undefined2 *)(puVar2 + 2) = param_4;
      *puVar2 = 1;
      param_1[0x40] = (ushort)param_8;
      CsrPmemFree(*(undefined8 *)(param_1 + 0x44));
      if (param_7 == (undefined8 *)0x0) {
        *(undefined8 *)(param_1 + 0x44) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0x44) = *param_7;
        *param_7 = 0;
      }
      param_1[0x69] = param_16;
      CsrPmemFree(*(undefined8 *)(param_1 + 0x6c));
      if (param_17 == (undefined8 *)0x0) {
        *(undefined8 *)(param_1 + 0x6c) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0x6c) = *param_17;
        *param_17 = 0;
      }
      *(undefined4 *)(param_1 + 0x34) = param_13;
      *(undefined1 *)((long)param_1 + 0x10f) = 1;
      *(undefined8 *)(param_1 + 0x10) = param_3;
      *(undefined4 *)(param_1 + 0x36) = param_14;
      *(undefined1 *)(param_1 + 0xe) = 5;
      if (param_12 != (undefined8 *)0x0) {
        FUN_003871f0(param_1,*param_12);
        *param_12 = 0;
      }
      CsrPmemFree(*(undefined8 *)(param_1 + 0x70));
      if (param_15 == (undefined8 *)0x0) {
        *(undefined8 *)(param_1 + 0x70) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0x70) = *param_15;
        *param_15 = 0;
      }
      *(undefined1 *)((long)param_1 + 0x1b) = *(undefined1 *)(param_1 + 0xd);
      *(undefined1 *)(param_1 + 0xd) = 1;
      FUN_0037eca0(param_1,0,param_9,param_10);
      FUN_00381268(param_1,0,0);
    }
    *param_2 = 0;
    uVar3 = 0;
  }
  if (param_7 != (undefined8 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  if (param_15 != (undefined8 *)0x0) {
    CsrPmemFree(*param_15);
    *param_15 = 0;
  }
  if (param_17 != (undefined8 *)0x0) {
    CsrPmemFree(*param_17);
    *param_17 = 0;
  }
  ObexUtilPfreeDigestChallengePointer(param_12);
  if (param_2 != (undefined8 *)0x0) {
    CsrBtUtilBllFreeLinkedList(param_2,CsrBtUtilBllPfreeWrapper);
  }
  return uVar3;
}

