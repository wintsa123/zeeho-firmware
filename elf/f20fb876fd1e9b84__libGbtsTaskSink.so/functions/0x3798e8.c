// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtUtilSdrGetServiceUuid32AndResult 的调用。
// rea decompile_all
// name: FUN_003798e8
// address: 0x3798e8
// body: available
// range: 0x3798e8-0x379a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003798e8(long param_1,ushort param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  void *__s;
  ushort uVar4;
  uint uVar5;
  short local_16;
  undefined1 auStack_14 [2];
  undefined1 auStack_12 [2];
  void *local_10;
  undefined8 local_8;
  
  __s = (void *)CsrPmemAlloc((ulong)param_2 << 1);
  local_10 = memset(__s,0,(ulong)param_2 << 1);
  if ((param_3 == 0) || (param_2 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
    bVar1 = false;
    do {
      cVar2 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (param_3,0,&local_8,&local_16,auStack_14,auStack_12);
      if ((cVar2 != '\0') && (local_16 == 0)) {
        if (bVar1) {
          bVar1 = true;
        }
        else {
          cVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                            (param_3,0,0x317,param_1 + 0x14);
          bVar1 = cVar2 != '\0';
        }
        *(ushort *)((long)local_10 + (ulong)uVar5 * 2) = uVar4;
        uVar5 = uVar5 + 1 & 0xffff;
      }
      uVar4 = uVar4 + 1;
      param_3 = *(long *)(param_3 + 0x10);
    } while ((uVar4 < param_2) && (param_3 != 0));
    if (bVar1) {
      local_8 = 0;
      uVar3 = FUN_00379518(param_1,&local_8,0x10000);
      ObexUtilUpdateAppHeader(*(undefined8 *)(param_1 + 8),uVar3,&local_8);
    }
  }
  ObexUtilSetServiceHandleIndexListResponse(*(undefined8 *)(param_1 + 8),&local_10,uVar5);
  return;
}

