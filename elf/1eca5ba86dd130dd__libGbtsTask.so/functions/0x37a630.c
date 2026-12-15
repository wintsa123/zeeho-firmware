// 功能：功能未能确认；可见对 CsrBtObexUtilAddApplicationParametersHeaderField、strlen 的调用。
// rea decompile_all
// name: CsrBtMapcGetConversationListingReqHandler
// address: 0x37a630
// body: available
// range: 0x37a630-0x37a8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcGetConversationListingReqHandler(long param_1,long param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  char *pcVar6;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_10;
  undefined1 uStack_c;
  undefined8 local_8;
  
  local_10 = 0x150b0d;
  uStack_c = 0;
  local_17 = (undefined1)*(undefined2 *)(param_2 + 2);
  local_18 = (undefined1)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
  local_8 = 0;
  uVar2 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_8,0,1,2,&local_18);
  local_17 = (undefined1)*(undefined2 *)(param_2 + 4);
  local_18 = (undefined1)((ushort)*(undefined2 *)(param_2 + 4) >> 8);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_8,uVar2,2,2,&local_18);
  pcVar6 = *(char **)(param_2 + 8);
  if (pcVar6 != (char *)0x0) {
    sVar3 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_8,uVar1,0x1f,sVar3 & 0xffffffff,pcVar6);
  }
  pcVar6 = *(char **)(param_2 + 0x10);
  if (pcVar6 != (char *)0x0) {
    sVar3 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_8,uVar1,0x20,sVar3 & 0xffffffff,pcVar6);
  }
  local_18 = *(undefined1 *)(param_2 + 0x18);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_8,uVar1,6,1,&local_18);
  pcVar6 = *(char **)(param_2 + 0x20);
  if (pcVar6 != (char *)0x0) {
    sVar3 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_8,uVar1,7,sVar3 & 0xffffffff,pcVar6);
  }
  pcVar6 = *(char **)(param_2 + 0x28);
  if (pcVar6 != (char *)0x0) {
    sVar3 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_8,uVar1,0x22,sVar3 & 0xffffffff,pcVar6);
  }
  uVar2 = *(undefined4 *)(param_2 + 0x30);
  local_15 = (undefined1)uVar2;
  local_18 = (undefined1)((uint)uVar2 >> 0x18);
  local_17 = (undefined1)((uint)uVar2 >> 0x10);
  local_16 = (undefined1)((uint)uVar2 >> 8);
  uVar2 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_8,uVar1,0x26,4,&local_18);
  CsrPmemFree(*(undefined8 *)(param_1 + 0x48));
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x48) = puVar4;
  *puVar4 = 0;
  *(undefined2 *)(param_1 + 0x90) = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x58) = puVar4;
  *puVar4 = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0x88));
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x88) = puVar4;
  *puVar4 = 0;
  CsrPmemFree(*(undefined8 *)(param_2 + 8));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x20));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x28));
  uVar5 = 0xff;
  if (*(char *)(param_2 + 0x34) != '\0') {
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x92) = uVar5;
  ObexUtilGetRequestEx
            (*(undefined8 *)(param_1 + 0x38),&local_10,"x-bt/MAP-convo-listing",0,0,uVar2,&local_8,0
             ,0,uVar5,&LAB_003782b4,0);
  return;
}

