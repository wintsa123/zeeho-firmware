// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00241b88
// address: 0x241b88
// body: available
// range: 0x241b88-0x241da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x241c30 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00241b88(long param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  int *piVar7;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined6 uStack_6;
  
  lVar6 = *(long *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x14);
  if ((*(int *)(lVar6 + 0x48) == iVar4) && (*(int *)(lVar6 + 0x4c) == *(int *)(param_1 + 0x30))) {
    return *(char *)(lVar6 + *(int *)(lVar6 + 0x48) + 0x20) != '\0';
  }
  *(int *)(lVar6 + 0x48) = iVar4;
  *(undefined4 *)(lVar6 + 0x4c) = *(undefined4 *)(param_1 + 0x30);
  bVar3 = false;
  if (*(char *)(*(long *)(param_1 + 0x28) + (long)iVar4 + 0x20) != '\0') {
    if (0x1b < iVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("script < HB_ScriptCount","../3rdparty/harfbuzz/src/harfbuzz-shaper.cpp",0x31d,
                    "HB_Bool HB_SelectScript(HB_ShaperItem*, const HB_OpenTypeFeature*)");
    }
    uVar2 = (&DAT_003f1f94)[(long)iVar4 * 2];
    if ((*(long *)(lVar6 + 0x10) != 0) && (param_2 != (int *)0x0)) {
      FUN_00236a6c();
      iVar4 = FUN_00233a08(*(undefined8 *)(lVar6 + 0x10),uVar2,&local_a);
      if (iVar4 == 0) {
        for (; *param_2 != 0; param_2 = param_2 + 2) {
          iVar4 = FUN_00233ae4(*(undefined8 *)(lVar6 + 0x10),*param_2,local_a,0xffffffff,&local_8);
          if (iVar4 == 0) {
            FUN_002369d8(*(undefined8 *)(lVar6 + 0x10),local_8,param_2[1]);
          }
        }
      }
    }
    *(undefined1 *)(lVar6 + 0x50) = 0;
    if (*(long *)(lVar6 + 0x18) != 0) {
      FUN_0023dd44();
      iVar4 = FUN_0023aca8(*(undefined8 *)(lVar6 + 0x18),uVar2,&local_c);
      if ((iVar4 == 0) &&
         (iVar4 = FUN_0023af94(*(undefined8 *)(lVar6 + 0x18),local_c,0xffffffff,&local_8),
         iVar4 == 0)) {
        piVar7 = (int *)CONCAT62(uStack_6,local_8);
        while( true ) {
          if (*piVar7 == 0) break;
          if (*piVar7 == 0x6b65726e) {
            if ((*(uint *)(lVar6 + 0x4c) & 1) == 0) {
              *(undefined1 *)(lVar6 + 0x50) = 1;
              goto LAB_00241d18;
            }
            bVar3 = true;
          }
          else {
LAB_00241d18:
            bVar3 = false;
          }
          puVar5 = &DAT_003f20c0;
          do {
            piVar1 = puVar5 + -2;
            if (*piVar1 == 0) goto LAB_00241d40;
            puVar5 = puVar5 + 2;
          } while (*piVar1 != *piVar7);
          bVar3 = true;
LAB_00241d40:
          if ((((*(char *)(lVar6 + 0x50) != '\0') || (*piVar7 != 0x70616c74)) && (!bVar3)) &&
             (iVar4 = FUN_0023ad84(*(undefined8 *)(lVar6 + 0x18),*piVar7,local_c,0xffffffff,&local_a
                                  ), iVar4 == 0)) {
            FUN_0023dcb0(*(undefined8 *)(lVar6 + 0x18),local_a,0x80000000);
          }
          piVar7 = piVar7 + 1;
        }
        if (CONCAT62(uStack_6,local_8) != 0) {
          FUN_0023e068();
        }
      }
    }
    bVar3 = true;
  }
  return bVar3;
}

