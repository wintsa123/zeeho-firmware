// 功能：功能未能确认；可见对 CsrPanic、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrSchedInit
// address: 0x512d9c
// body: available
// range: 0x512d9c-0x512faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x512f84 to 0x245b30 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x512f98 to 0x245b30 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x512fac to 0x245b30 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrSchedInit(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  short sVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  if (0xe < param_1) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"CSR_SCHED_MAX_SEGMENTS exceeded");
  }
  if (DAT_00718f50 == (void *)0x0) {
    pvVar4 = (void *)CsrPmemAlloc(0x4180);
    pvVar4 = memset(pvVar4,0,0x4180);
    puVar6 = (undefined2 *)((long)pvVar4 + 2);
    DAT_00718f50 = pvVar4;
    do {
      *puVar6 = 0xffff;
      puVar6 = puVar6 + 0x214;
    } while (puVar6 != (undefined2 *)((long)pvVar4 + 0x3e5a));
    CsrMutexCreate((long)pvVar4 + 0x40e0);
    sVar2 = CsrEventCreate((long)DAT_00718f50 + 0x4110);
    if (sVar2 != 0) goto LAB_00512f9c;
  }
  pvVar4 = DAT_00718f50;
  uVar9 = (uint)param_1;
  lVar8 = (long)(int)uVar9 * 0x428;
  *(undefined1 *)((long)DAT_00718f50 + lVar8 + 0x41c) = 1;
  *(ushort *)((long)pvVar4 + 0x3e58) =
       (ushort)(1 << (ulong)(uVar9 & 0x1f)) | *(ushort *)((long)pvVar4 + 0x3e58);
  *(undefined1 *)((long)pvVar4 + (ulong)uVar9 * 0x428) = 0;
  *(undefined4 *)((long)pvVar4 + lVar8 + 0x420) = param_3;
  *(undefined2 *)((long)pvVar4 + lVar8 + 0x41e) = param_2;
  *(undefined1 *)((long)pvVar4 + lVar8 + 0x418) = 1;
  *(char *)((long)pvVar4 + (ulong)uVar9 * 0x428 + 1) = (char)param_1;
  *(ushort *)((long)pvVar4 + 0x4178) = param_1;
  CsrSchedTaskInit();
  pvVar4 = DAT_00718f50;
  uVar3 = CsrPmemAlloc((ulong)*(ushort *)((long)DAT_00718f50 + lVar8 + 0x41a) * 0x38);
  *(undefined8 *)((long)pvVar4 + lVar8 + 0x18) = uVar3;
  pvVar4 = DAT_00718f50;
  *(undefined2 *)((long)DAT_00718f50 + lVar8 + 0x41a) = 0;
  *(undefined1 *)((long)pvVar4 + lVar8 + 0x418) = 0;
  CsrSchedTaskInit(pvVar4);
  lVar7 = (long)DAT_00718f50 + lVar8 + 0x20;
  *(undefined2 *)((long)DAT_00718f50 + 0x4178) = 0xffff;
  sVar2 = CsrMutexCreate(lVar7);
  if (sVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"Mutex creation failed");
  }
  sVar2 = CsrEventCreate((long)DAT_00718f50 + lVar8 + 0x60);
  if (sVar2 == 0) {
    sVar2 = *(short *)((long)DAT_00718f50 + lVar8 + 0x41a);
    if (sVar2 != 0) {
      lVar7 = *(long *)((long)DAT_00718f50 + lVar8 + 0x18);
      puVar5 = (undefined8 *)(lVar7 + 0x18);
      do {
        *puVar5 = 0;
        puVar1 = puVar5 + 7;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5 = puVar1;
      } while (puVar1 != (undefined8 *)(lVar7 + (ulong)(ushort)(sVar2 - 1) * 0x38 + 0x50));
    }
    return;
  }
LAB_00512f9c:
                    /* WARNING: Subroutine does not return */
  CsrPanic(0,0,"Event creation failed");
}

