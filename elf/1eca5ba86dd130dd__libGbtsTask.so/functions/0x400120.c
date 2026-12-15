// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrSchedMessageGet 的调用。
// rea decompile_all
// name: CsrBtCmDeinit
// address: 0x400120
// body: available
// range: 0x400120-0x400437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDeinit(long *param_1)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ushort local_a;
  short *local_8;
  
  lVar8 = *param_1;
  local_8 = (short *)0x0;
  local_a = 0;
  cVar3 = CsrMessageQueuePop(lVar8 + 0x38,&local_a,&local_8);
  do {
    if (((cVar3 == '\0') &&
        (cVar3 = CsrMessageQueuePop(lVar8 + 0x1e0,&local_a,&local_8), cVar3 == '\0')) &&
       (cVar3 = CsrSchedMessageGet(&local_a,&local_8), cVar3 == '\0')) {
      CsrBtCmCallbackDeinit(lVar8);
      if (*(long *)(lVar8 + 0xb8) != 0) {
        CsrBtCmRemoveCacheParamTable(lVar8);
      }
      lVar2 = *(long *)(lVar8 + 0x170);
      while (lVar2 != 0) {
        uVar6 = (uint)*(ushort *)(lVar2 + 0x38);
        uVar7 = 0;
        lVar9 = *(long *)(lVar2 + 0x40);
        lVar4 = *(long *)(lVar2 + 0x30);
        if (*(ushort *)(lVar2 + 0x38) != 0) {
          do {
            lVar5 = *(long *)(lVar4 + uVar7 * 8);
            if (lVar5 != 0) {
              CsrPmemFree(*(undefined8 *)(lVar5 + 8));
              CsrPmemFree(**(undefined8 **)(*(long *)(lVar2 + 0x30) + uVar7 * 8));
              CsrPmemFree(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x30) + uVar7 * 8) + 0x10));
              CsrPmemFree(*(undefined8 *)(*(long *)(lVar2 + 0x30) + uVar7 * 8));
              uVar6 = (uint)*(ushort *)(lVar2 + 0x38);
              lVar4 = *(long *)(lVar2 + 0x30);
            }
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
          } while (uVar1 < uVar6);
        }
        CsrPmemFree();
        CsrPmemFree(*(undefined8 *)(lVar2 + 0x10));
        CsrPmemFree(*(undefined8 *)(lVar2 + 0x20));
        CsrPmemFree(*(undefined8 *)(lVar2 + 0x18));
        CsrPmemFree(lVar2);
        lVar2 = lVar9;
      }
      CsrBtCmFlushCmCacheStopTimer(lVar8);
      CsrPmemFree(*(undefined8 *)(lVar8 + 0x98));
      CsrPmemFree(*(undefined8 *)(lVar8 + 0x160));
      CsrPmemFree(*(undefined8 *)(lVar8 + 0x648));
      CsrCmnListDeinit(lVar8 + 0x650);
      CsrBtUtilBllFreeLinkedList(lVar8 + 0x5e0,CsrBtUtilBllPfreeWrapper);
      CsrBtUtilBllFreeLinkedList(lVar8 + 0x5e8,CsrBtUtilBllPfreeWrapper);
      CsrBtUtilBllFreeLinkedList(lVar8 + 0x5f0,CsrBtUtilBllPfreeWrapper);
      if (*(undefined8 **)(lVar8 + 0x118) != (undefined8 *)0x0) {
        CsrPmemFree(**(undefined8 **)(lVar8 + 0x118));
        CsrPmemFree(*(undefined8 *)(*(long *)(lVar8 + 0x118) + 8));
        CsrPmemFree(*(undefined8 *)(*(long *)(lVar8 + 0x118) + 0x18));
        CsrPmemFree(*(undefined8 *)(*(long *)(lVar8 + 0x118) + 0x28));
        CsrPmemFree(*(undefined8 *)(*(long *)(lVar8 + 0x118) + 0x38));
        CsrPmemFree(*(undefined8 *)(lVar8 + 0x118));
      }
      CsrBtCmLeDeinit(lVar8);
      CsrCmnListDeinit(lVar8 + 0x680);
      CsrCmnListDeinit(lVar8 + 0x5f8);
      CsrMutexDestroy(lVar8 + 0x1a0);
      CsrPmemFree(lVar8);
      return;
    }
    if (local_a == 7) {
      sdp_free_upstream_primitive(local_8);
      local_8 = (short *)0x0;
      CsrPmemFree(0);
    }
    else if (local_a < 8) {
      if (local_a == 5) {
        L2CA_FreePrimitive(local_8);
        local_8 = (short *)0x0;
        CsrPmemFree(0);
      }
      else if (local_a < 6) {
        if (local_a != 4) goto LAB_00400388;
        dm_free_upstream_primitive(local_8);
        local_8 = (short *)0x0;
LAB_0040019c:
        CsrPmemFree(local_8);
      }
      else {
        rfc_free_primitive(local_8);
        local_8 = (short *)0x0;
        CsrPmemFree(0);
      }
    }
    else if (local_a == 0x111) {
      if (*local_8 != 0x10f) goto LAB_0040019c;
      CsrMblkDestroy(*(undefined8 *)(local_8 + 0xc));
LAB_00400388:
      CsrPmemFree(local_8);
    }
    else if (local_a == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_8);
      CsrPmemFree(local_8);
    }
    else {
      if (local_a != 0x104) goto LAB_00400388;
      if (*local_8 < 0) {
        CsrBtCmFreeUpstreamMessageContents();
        CsrPmemFree(local_8);
      }
      else {
        CsrBtCmFreeDownstreamMessageContents();
        CsrPmemFree(local_8);
      }
    }
    cVar3 = CsrMessageQueuePop(lVar8 + 0x38,&local_a,&local_8);
  } while( true );
}

