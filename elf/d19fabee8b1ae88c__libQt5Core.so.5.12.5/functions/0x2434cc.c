// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_002434cc
// address: 0x2434cc
// body: available
// range: 0x2434cc-0x243647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x243518 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002434cc(undefined8 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined1 local_71;
  undefined1 auStack_70 [12];
  int local_64;
  int iStack_60;
  int local_34;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  
  if (9 < *(int *)((long)param_1 + 0x14) - 8U) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item->item.script >= HB_Script_Devanagari && item->item.script <= HB_Script_Sinhala"
                  ,"../3rdparty/harfbuzz/src/harfbuzz-indic.cpp",0x722,
                  "HB_Bool HB_IndicShape(HB_ShaperItem*)");
  }
  uVar2 = FUN_00241b88(param_1,&LAB_003f2954);
  lVar8 = param_1[0xc];
  memcpy(auStack_70,param_1,0x70);
  iVar1 = *(int *)((long)param_1 + 0xc) + *(int *)(param_1 + 2);
  iVar6 = *(int *)((long)param_1 + 0xc);
  iVar7 = 0;
  while( true ) {
    if (iVar1 <= iVar6) {
      *(int *)((long)param_1 + 0x3c) = iVar7;
      return 1;
    }
    iVar4 = FUN_00240020(*(undefined4 *)((long)param_1 + 0x14),*param_1,iVar6,iVar1,&local_71);
    iStack_60 = iVar4 - iVar6;
    lVar5 = (long)iVar7;
    local_30 = param_1[8] + lVar5 * 4;
    local_28 = param_1[9] + lVar5 * 2;
    local_18 = param_1[0xb] + lVar5 * 8;
    local_20 = param_1[10] + lVar5 * 4;
    local_34 = *(int *)((long)param_1 + 0x3c) - iVar7;
    local_64 = iVar6;
    cVar3 = FUN_002426a0(uVar2,auStack_70,local_71);
    if (cVar3 == '\0') break;
    for (; iVar6 < iVar4; iVar6 = iVar6 + 1) {
      *(short *)(lVar8 + (ulong)(uint)(iVar6 - *(int *)((long)param_1 + 0xc)) * 2) = (short)iVar7;
    }
    iVar6 = iVar4;
    iVar7 = iVar7 + local_34;
  }
  *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + local_34;
  return 0;
}

