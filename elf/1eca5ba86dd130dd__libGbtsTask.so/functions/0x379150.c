// 功能：功能未能确认；可见对 CsrBtObexUtilAddApplicationParametersHeaderField、strlen 的调用。
// rea decompile_all
// name: CsrBtMapcGetMessageListingReqHandler
// address: 0x379150
// body: available
// range: 0x379150-0x3794ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcGetMessageListingReqHandler(long param_1,long param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  char *pcVar6;
  char local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_18;
  undefined1 uStack_14;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  local_18 = 0x150b0d;
  uStack_14 = 0;
  if (*(long *)(param_2 + 0x58) == 0) {
    local_1f = (undefined1)*(undefined2 *)(param_2 + 0x10);
    local_20 = (char)((ushort)*(undefined2 *)(param_2 + 0x10) >> 8);
    uVar2 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,0,1,2,&local_20);
    local_1f = (undefined1)*(undefined2 *)(param_2 + 0x12);
    local_20 = (char)((ushort)*(undefined2 *)(param_2 + 0x12) >> 8);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar2,2,2,&local_20);
  }
  else {
    uVar1 = 0;
  }
  local_20 = *(char *)(param_2 + 0x14);
  if (local_20 != '\0') {
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar1,0x13,1,&local_20);
  }
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  local_1d = (undefined1)uVar2;
  local_20 = (char)((uint)uVar2 >> 0x18);
  local_1f = (undefined1)((uint)uVar2 >> 0x10);
  local_1e = (undefined1)((uint)uVar2 >> 8);
  uVar2 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar1,0x10,4,&local_20);
  pcVar6 = *(char **)(param_2 + 0x58);
  if (pcVar6 == (char *)0x0) {
    local_20 = *(char *)(param_2 + 0x1c);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar2,3,1,&local_20);
    pcVar6 = *(char **)(param_2 + 0x20);
    if (pcVar6 != (char *)0x0) {
      sVar3 = strlen(pcVar6);
      uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_10,uVar1,4,sVar3 & 0xffffffff,pcVar6);
    }
    pcVar6 = *(char **)(param_2 + 0x28);
    if (pcVar6 != (char *)0x0) {
      sVar3 = strlen(pcVar6);
      uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_10,uVar1,5,sVar3 & 0xffffffff,pcVar6);
    }
    local_20 = *(char *)(param_2 + 0x30);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar1,6,1,&local_20);
    pcVar6 = *(char **)(param_2 + 0x38);
    if (pcVar6 != (char *)0x0) {
      sVar3 = strlen(pcVar6);
      uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_10,uVar1,7,sVar3 & 0xffffffff,pcVar6);
    }
    pcVar6 = *(char **)(param_2 + 0x40);
    if (pcVar6 != (char *)0x0) {
      sVar3 = strlen(pcVar6);
      uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_10,uVar1,8,sVar3 & 0xffffffff,pcVar6);
    }
    local_20 = *(char *)(param_2 + 0x48);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar1,9,1,&local_20);
    pcVar6 = *(char **)(param_2 + 0x50);
    if (pcVar6 == (char *)0x0) {
      local_8 = CsrUtf82Ucs2ByteString(*(undefined8 *)(param_2 + 8));
    }
    else {
      sVar3 = strlen(pcVar6);
      uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_10,uVar1,0x22,sVar3 & 0xffffffff,pcVar6);
    }
  }
  else {
    sVar3 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_10,uVar2,0x24,sVar3 & 0xffffffff,pcVar6);
  }
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0xff;
  *(undefined2 *)(param_1 + 0x42) = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0x48));
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x48) = puVar4;
  *puVar4 = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x58) = puVar4;
  *puVar4 = 0;
  CsrPmemFree(*(undefined8 *)(param_1 + 0x60));
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x60) = puVar4;
  *puVar4 = 0;
  CsrPmemFree(*(undefined8 *)(param_2 + 8));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x20));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x28));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x38));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x40));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x50));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x58));
  uVar5 = 0xff;
  if (*(char *)(param_2 + 0x49) != '\0') {
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x92) = uVar5;
  ObexUtilGetRequestEx
            (*(undefined8 *)(param_1 + 0x38),&local_18,"x-bt/MAP-msg-listing",&local_8,0,uVar1,
             &local_10,0,0,uVar5,FUN_00377a1c,0);
  return;
}

