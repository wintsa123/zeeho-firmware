// 功能：功能未能确认；检查条件 param_2 < 7。
// rea decompile_all
// name: FUN_001c5798
// address: 0x1c5798
// body: available
// range: 0x1c5798-0x1c5987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001c5798(long *param_1,ulong param_2,char param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long local_8;
  
  param_2 = param_2 >> 5;
  lVar3 = param_1[0x10];
  if (lVar3 != 0) {
    uVar4 = param_2;
    if (7 < param_2) {
      uVar4 = 7;
    }
    *(int *)(lVar3 + uVar4 * 4) = *(int *)(lVar3 + uVar4 * 4) + 1;
  }
  if ((param_2 < 7) && (plVar7 = (long *)param_1[param_2 + 3], plVar7 != (long *)0x0)) {
    param_1[param_2 + 3] = *plVar7;
  }
  else {
    uVar4 = param_1[1];
    if (uVar4 < param_2) {
      plVar5 = param_1 + 10;
      plVar7 = (long *)param_1[10];
      while (plVar7 != (long *)0x0) {
        if (param_2 <= (ulong)plVar7[1]) {
          *plVar5 = *plVar7;
          uVar2 = plVar7[1] - param_2;
          if (uVar2 == 0) goto LAB_001c57f4;
          plVar5 = plVar7 + param_2 * 4;
          if (uVar2 <= uVar4) {
            plVar5[1] = uVar2;
            if (7 < uVar2) {
              uVar2 = 7;
            }
            plVar7[param_2 * 4] = param_1[uVar2 + 3];
            param_1[uVar2 + 3] = (long)plVar5;
            goto LAB_001c57f4;
          }
          if (uVar4 != 0) {
            uVar1 = uVar4;
            if (7 < uVar4) {
              uVar1 = 7;
            }
            plVar6 = (long *)*param_1;
            *plVar6 = param_1[uVar1 + 3];
            plVar6[1] = uVar4;
            param_1[uVar1 + 3] = (long)plVar6;
          }
          *param_1 = (long)plVar5;
          goto LAB_001c5894;
        }
        plVar5 = plVar7;
        plVar7 = (long *)*plVar7;
      }
      uVar4 = param_2;
      if (param_2 < 7) {
        do {
          uVar2 = uVar4;
          uVar4 = uVar2 + 1;
          if (uVar4 == 7) goto LAB_001c5928;
          plVar7 = (long *)param_1[uVar2 + 4];
        } while (plVar7 == (long *)0x0);
        lVar3 = uVar4 - param_2;
        param_1[uVar2 + 4] = *plVar7;
        (plVar7 + param_2 * 4)[1] = lVar3;
        plVar7[param_2 * 4] = param_1[lVar3 + 3];
        param_1[lVar3 + 3] = (long)(plVar7 + param_2 * 4);
      }
      else {
LAB_001c5928:
        if (param_3 == '\0') {
          return (long *)0x0;
        }
        local_8 = FUN_001c56bc(param_1[0xb],0);
        plVar7 = (long *)param_1[0xe];
        if (plVar7 == (long *)param_1[0xf]) {
          FUN_001c72f0(param_1 + 0xd,plVar7,&local_8);
        }
        else {
          if (plVar7 != (long *)0x0) {
            *plVar7 = local_8;
          }
          param_1[0xe] = (long)(plVar7 + 1);
        }
        plVar7 = (long *)(local_8 + 0x400);
        *param_1 = (long)(plVar7 + param_2 * 4);
        uVar2 = 0x7e0 - param_2;
LAB_001c5894:
        param_1[1] = uVar2;
      }
    }
    else {
      plVar7 = (long *)*param_1;
      *param_1 = (long)(plVar7 + param_2 * 4);
      param_1[1] = uVar4 - param_2;
    }
  }
LAB_001c57f4:
  FUN_001c6c50(plVar7,param_2);
  return plVar7;
}

