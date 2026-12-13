// 功能：功能未能确认；检查条件 param_1[0xb6] == 0。
// rea decompile_all
// name: FUN_0012ff2c
// address: 0x12ff2c
// body: available
// range: 0x12ff2c-0x1300f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1300e8 to 0x114058 FUN_00114058 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ff2c(long *param_1,long param_2,long param_3)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *param_1;
  lVar6 = 0;
  lVar5 = 0;
  lVar7 = 0;
  do {
    uVar2 = param_1[0xb5];
    if (lVar6 == param_3) {
      if (uVar2 == 5) {
        uVar3 = FUN_00114058(param_1,1,"\r\n.\r\n",2);
        *(uint *)(lVar8 + 0x1c0) = *(uint *)(lVar8 + 0x1c0) & 0xfffffffe;
        param_1[0xb5] = 0;
      }
      else {
        if ((uVar2 == 0) && (lVar5 != lVar6)) {
          uVar3 = FUN_00114058(param_1,1,param_2 + lVar5,lVar6 - lVar5);
          return uVar3;
        }
        uVar3 = 0;
      }
      return uVar3;
    }
    cVar1 = *(char *)(param_2 + lVar6);
    if (cVar1 == '\r') {
      if (uVar2 == 0) {
        param_1[0xb5] = 1;
        if (lVar6 != 0) {
          uVar3 = FUN_00114058(param_1,1,param_2 + lVar5,lVar6 - lVar5);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          lVar5 = lVar6;
        }
      }
      else {
        lVar4 = 4;
        if (uVar2 != 3) {
          lVar4 = 1;
        }
LAB_00130040:
        param_1[0xb5] = lVar4;
LAB_0012fff4:
        if ((ulong)param_1[0xb5] <= uVar2) goto LAB_00130074;
      }
    }
    else {
      if (cVar1 == '.') {
        if (uVar2 == 2) {
          lVar4 = 3;
          goto LAB_00130040;
        }
        if (uVar2 == 3) {
          lVar7 = 1;
          param_1[0xb5] = 0;
          goto LAB_0012fff4;
        }
      }
      else if ((cVar1 == '\n') && (uVar2 == 1 || uVar2 == 4)) {
        param_1[0xb5] = uVar2 + 1;
        if (uVar2 == 0) goto LAB_0013002c;
        goto LAB_0012fff4;
      }
      param_1[0xb5] = 0;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
LAB_00130074:
        if (param_1[0xb6] == 0) {
          uVar3 = FUN_00114058(param_1,1,"\r\n.\r\n",uVar2 - lVar7);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          lVar7 = 0;
          lVar5 = lVar6;
          break;
        }
        param_1[0xb6] = param_1[0xb6] + -1;
      }
    }
LAB_0013002c:
    lVar6 = lVar6 + 1;
  } while( true );
}

