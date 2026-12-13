// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x1a 处的操作。
// rea decompile_all
// name: curl_multi_remove_handle
// address: 0x128590
// body: available
// range: 0x128590-0x12877b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 curl_multi_remove_handle(long *param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  if (*param_1 == 0xbab1e) {
    if ((param_2 == (long *)0x0) || ((int)param_2[0x2dc] != -0x3f212453)) {
      uVar4 = 2;
    }
    else {
      if (param_2[0x1b] != 0) {
        if ((char)param_1[0x3c] != '\0') {
          return 8;
        }
        puVar3 = (undefined8 *)param_2[2];
        uVar1 = *(uint *)(param_2 + 0xc);
        if (puVar3 == (undefined8 *)0x0) {
          bVar2 = false;
        }
        else {
          bVar2 = (long *)*puVar3 == param_2;
        }
        if (uVar1 < 0x11) {
          *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
        }
        if ((puVar3 != (undefined8 *)0x0) && (uVar1 - 10 < 7)) {
          *puVar3 = param_2;
          bVar2 = true;
          FUN_001251b0(puVar3,2);
        }
        FUN_0012850c(param_2);
        if (param_2[2] != 0) {
          if (bVar2) {
            FUN_00126f5c(param_2,*(undefined4 *)((long)param_2 + 100),uVar1 < 0x11);
          }
          else {
            FUN_00118fa8(param_2);
          }
        }
        if (param_2[3] != 0) {
          FUN_001252f0(param_1 + 8,param_2 + 3,0);
        }
        if ((int)param_2[0x1a] == 2) {
          param_2[0x19] = 0;
          *(undefined4 *)(param_2 + 0x1a) = 0;
        }
        FUN_00123ab4(param_2 + 0x2b3);
        FUN_00125378(param_2 + 0x259,0);
        param_2[0x21c] = 0;
        *(undefined4 *)(param_2 + 0xc) = 0x11;
        FUN_00125d68(param_1,param_2);
        if ((undefined8 *)param_2[2] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[2] = 0;
          param_2[2] = 0;
        }
        plVar5 = (long *)param_1[4];
        param_2[0x1b] = 0;
        for (; plVar5 != (long *)0x0; plVar5 = (long *)plVar5[2]) {
          if (*(long **)(*plVar5 + 0x20) == param_2) {
            FUN_001252f0(param_1 + 4,plVar5,0);
            break;
          }
        }
        plVar5 = (long *)param_2[1];
        if (plVar5 == (long *)0x0) {
          param_1[1] = *param_2;
        }
        else {
          *plVar5 = *param_2;
        }
        if (*param_2 == 0) {
          param_1[2] = (long)plVar5;
        }
        else {
          *(long **)(*param_2 + 8) = plVar5;
        }
        *(int *)(param_1 + 3) = (int)param_1[3] + -1;
        FUN_001260e8(param_1);
      }
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

