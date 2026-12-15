// 功能：功能未能确认；可见对 CsrUtf82Ucs2ByteString、CsrBtObexUtilAddApplicationParametersHeaderField 的调用。
// rea decompile_all
// name: CsrBtMapcPushMessageReqHandler
// address: 0x37979c
// body: available
// range: 0x37979c-0x3798ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcPushMessageReqHandler(long param_1,long param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *__s;
  undefined1 local_20 [8];
  undefined2 local_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined2 uStack_14;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = 0xb0d;
  uStack_16 = 0x15;
  uStack_15 = 0;
  uStack_14 = 0;
  local_10 = 0;
  local_8 = CsrUtf82Ucs2ByteString(*(undefined8 *)(param_2 + 8));
  local_20[0] = *(undefined1 *)(param_2 + 0x14);
  uVar2 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,0,0xb,1,local_20);
  local_20[0] = *(undefined1 *)(param_2 + 0x15);
  uVar2 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar2,0xc,1,local_20);
  local_20[0] = *(undefined1 *)(param_2 + 0x16);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_10,uVar2,0x14,1,local_20);
  if (*(int *)(param_2 + 0x10) != 0) {
    uStack_15 = 0xf;
  }
  __s = *(char **)(param_2 + 0x18);
  if (__s != (char *)0x0) {
    sVar3 = strlen(__s);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_10,uVar1,0x22,sVar3 & 0xffffffff,__s);
  }
  CsrPmemFree(*(undefined8 *)(param_2 + 8));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x18));
  ObexUtilPutRequestEx
            (*(undefined8 *)(param_1 + 0x38),&local_18,*(undefined4 *)(param_2 + 0x10),
             "x-bt/message",&local_8,0,uVar1,&local_10,0,0,&LAB_0037707c,&LAB_00376fec);
  return;
}

