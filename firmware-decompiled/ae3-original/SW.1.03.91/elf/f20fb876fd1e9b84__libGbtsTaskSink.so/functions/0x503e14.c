// 功能：功能未能确认；可见对 CsrBtUtilBllGetEntryPtrFromIndexEx、CsrBtUtilSdrGetAttributePointer 的调用。
// rea decompile_all
// name: CsrBtUtilSdrInsertAttributeDataAtAttributeUuid
// address: 0x503e14
// body: available
// range: 0x503e14-0x503f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtUtilSdrInsertAttributeDataAtAttributeUuid
          (long param_1,undefined4 param_2,undefined4 param_3,ushort param_4,void *param_5)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  long *plVar4;
  ushort *puVar5;
  short *psVar6;
  void *__dest;
  uint uVar7;
  ushort local_4;
  undefined1 auStack_2 [2];
  
  if (param_1 != 0) {
    plVar4 = (long *)CsrBtUtilBllGetEntryPtrFromIndexEx();
    if (((plVar4 != (long *)0x0) && (*plVar4 != 0)) &&
       (puVar5 = (ushort *)CsrBtUtilSdrGetAttributePointer(param_1,param_2,param_3,&local_4),
       puVar5 != (ushort *)0x0)) {
      __dest = (void *)0x0;
      uVar2 = *puVar5;
      sVar1 = param_4 + (short)plVar4[1];
      if (sVar1 != 0) {
        __dest = (void *)CsrPmemAlloc(sVar1);
        memcpy(__dest,(void *)*plVar4,(ulong)local_4 + 0xc);
        memcpy((void *)((long)__dest + (ulong)local_4 + 0xc),param_5,(ulong)param_4);
        uVar7 = uVar2 - 10 & 0xffff;
        uVar3 = (*(ushort *)(plVar4 + 1) - 0xc) - (local_4 + uVar7);
        if ((uVar3 & 0xffff) != 0) {
          memcpy((void *)((long)__dest + (long)(int)((uint)local_4 + (uint)(ushort)(param_4 + 0xc)))
                 ,(void *)(*plVar4 + (long)(int)(local_4 + 0xc + uVar7)),(ulong)(ushort)uVar3);
        }
      }
      CsrPmemFree(*plVar4);
      *plVar4 = (long)__dest;
      psVar6 = (short *)CsrBtUtilSdrGetAttributePointer(param_1,param_2,param_3,auStack_2);
      if (psVar6 != (short *)0x0) {
        *psVar6 = param_4 + 10;
      }
      CsrBtUtilSdrInsertSdrLength(param_1,param_2,sVar1);
      return 1;
    }
  }
  return 0;
}

