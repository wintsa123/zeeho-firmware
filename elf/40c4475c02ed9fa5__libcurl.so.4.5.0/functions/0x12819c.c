// 功能：功能未能确认；可见对 curl_multi_perform 的调用。
// rea decompile_all
// name: FUN_0012819c
// address: 0x12819c
// body: available
// range: 0x12819c-0x128403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012819c(long param_1,char param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  long local_a8;
  undefined1 auStack_a0 [160];
  
  auVar9 = FUN_0010af94();
  if (param_2 != '\0') {
    iVar1 = curl_multi_perform(param_1,param_5);
    if (iVar1 == 1) {
      return 1;
    }
    for (plVar5 = *(long **)(param_1 + 8); plVar5 != (long *)0x0 && iVar1 == 0;
        plVar5 = (long *)*plVar5) {
      iVar1 = FUN_00125d68(param_1,plVar5);
    }
    return iVar1;
  }
  if (param_3 == -1) {
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    *(undefined8 *)(param_1 + 0x1d8) = 0;
  }
  else {
    plVar5 = (long *)FUN_001259f8(param_1 + 0xb8,param_3);
    if (plVar5 != (long *)0x0) {
      iVar1 = 0;
      for (plVar5 = (long *)*plVar5; plVar5 != (long *)0x0; plVar5 = (long *)plVar5[2]) {
        lVar6 = *plVar5;
        if (*(int *)(lVar6 + 0x16e0) != -0x3f212453) {
          return 4;
        }
        lVar4 = *(long *)(lVar6 + 0x10);
        if (lVar4 != 0) {
          if (((param_4 & 2) == 0) || (*(long **)(lVar4 + 0x448) == (long *)0x0)) {
            if (((param_4 & 1) != 0) && (*(long **)(lVar4 + 0x468) != (long *)0x0)) {
              lVar6 = **(long **)(lVar4 + 0x468);
            }
          }
          else {
            lVar6 = **(long **)(lVar4 + 0x448);
          }
        }
        lVar4 = *(long *)(lVar6 + 0x10);
        if ((lVar4 != 0) && ((*(uint *)(*(long *)(lVar4 + 0x3c0) + 0x84) >> 3 & 1) == 0)) {
          *(uint *)(lVar4 + 0x620) = param_4;
        }
        FUN_00125af4(lVar6,auStack_a0);
        iVar1 = FUN_001272b8(param_1,auVar9._0_8_,auVar9._8_8_,lVar6);
        FUN_00125b78(auStack_a0);
        lVar4 = *(long *)(lVar6 + 0x10);
        if ((lVar4 != 0) && ((*(uint *)(*(long *)(lVar4 + 0x3c0) + 0x84) >> 3 & 1) == 0)) {
          *(undefined4 *)(lVar4 + 0x620) = 0;
        }
        if ((iVar1 < 1) && (iVar2 = FUN_00125d68(param_1,lVar6), iVar1 = 0, iVar2 != 0)) {
          return iVar2;
        }
      }
      auVar9 = FUN_0010af94();
      goto LAB_0012827c;
    }
  }
  iVar1 = 0;
LAB_0012827c:
  uVar8 = auVar9._8_8_;
  uVar7 = auVar9._0_8_;
  lVar6 = 0;
  while( true ) {
    uVar3 = FUN_0012c0d8(uVar7,uVar8,*(undefined8 *)(param_1 + 0xb0),&local_a8);
    *(undefined8 *)(param_1 + 0xb0) = uVar3;
    if (local_a8 != 0) {
      lVar6 = *(long *)(local_a8 + 0x30);
      FUN_00125b94(uVar7,uVar8,param_1 + 0xb0,lVar6);
    }
    if (local_a8 == 0) break;
    if (lVar6 != 0) {
      FUN_00125af4(lVar6,auStack_a0);
      iVar1 = FUN_001272b8(param_1,uVar7,uVar8,lVar6);
      FUN_00125b78(auStack_a0);
      if ((iVar1 < 1) && (iVar1 = FUN_00125d68(param_1,lVar6), iVar1 != 0)) {
        return iVar1;
      }
    }
  }
  *param_5 = *(undefined4 *)(param_1 + 0x1c);
  return iVar1;
}

