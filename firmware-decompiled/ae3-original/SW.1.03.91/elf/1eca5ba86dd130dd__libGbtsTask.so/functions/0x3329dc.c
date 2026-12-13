// 功能：功能未能确认；可见对 handleGapSdSearchResultInd、CsrBtSdDecodeFriendlyName 的调用。
// rea decompile_all
// name: FUN_003329dc
// address: 0x3329dc
// body: available
// range: 0x3329dc-0x332b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003329dc(long param_1,undefined8 param_2,undefined4 param_3,char param_4,undefined4 param_5
                 ,undefined8 param_6,uint param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  undefined8 local_8;
  
  handleGapSdSearchResultInd(param_2,param_3,(int)param_4,param_5,param_6,param_7);
  if (*(char *)(param_1 + 0x4c) != '\x01') {
    return;
  }
  CsrBtSdDecodeFriendlyName(param_6,param_5,&local_8);
  if ((*(char *)(param_1 + 0x48) == '\0') || (*(short *)(param_1 + 0x120) == -1)) {
    appAddDevicesToSearching(param_1,param_2,param_3,local_8,param_7);
  }
  else {
    CsrBtGapInsertDeviceInKeyList
              (param_1 + 0xb0,param_2,local_8,param_7,*(undefined2 *)(param_1 + 0xb8),param_7 & 1);
    *(short *)(param_1 + 0xb8) = *(short *)(param_1 + 0xb8) + 1;
    if (*(char *)(param_1 + 0x122) == '\0') {
      puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
      *(undefined8 *)(puVar2 + 2) = param_2;
      *puVar2 = 0x8001;
      uVar3 = CsrUtf8StrDup(local_8);
      *(undefined1 *)(puVar2 + 0xc) = 0;
      *(undefined8 *)(puVar2 + 8) = uVar3;
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x120),0x1a0,puVar2);
      *(undefined2 *)(param_1 + 0x120) = 0xffff;
    }
    else {
      puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar2 = 1;
      uVar1 = CsrSchedTaskQueueGet();
      puVar2[1] = uVar1;
      *(undefined8 *)(puVar2 + 2) = param_2;
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
      *(undefined1 *)(param_1 + 0x122) = 0;
    }
    *(undefined1 *)(param_1 + 0x4c) = 2;
    puVar2 = (undefined2 *)CsrPmemAlloc(4);
    *puVar2 = 4;
    uVar1 = CsrSchedTaskQueueGet();
    puVar2[1] = uVar1;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar2);
  }
  CsrPmemFree(local_8);
  return;
}

