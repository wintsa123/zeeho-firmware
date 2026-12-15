// 功能：功能未能确认；检查条件 param_3 < 0。
// rea decompile_all
// name: FUN_003374e0
// address: 0x3374e0
// body: available
// range: 0x3374e0-0x337693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x337680 to 0x336dec FUN_00336dec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003374e0(undefined8 *param_1,short param_2,int param_3,int param_4,uint param_5,int param_6
                 )

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = *param_1;
  if (param_3 < 0) {
    if (param_3 == -1) {
      FUN_00336dec(uVar6,0x20,0x19,0,0x9b,(long)param_4);
LAB_00337534:
      if (param_6 != 0) {
        param_5 = param_5 & 1;
        if (param_2 != 0x79) {
          param_5 = 1;
        }
        uVar5 = 0xfffffffffffffff8;
        if (param_5 != 0) {
          uVar5 = 0xfffffffffffffff0;
        }
        FUN_00336dec(uVar6,0x20,1,0,0x99,uVar5);
      }
    }
    else {
      uVar1 = param_5 & 1;
      if (param_2 != 0x79) {
        uVar1 = 1;
      }
      if (uVar1 != 0) {
        cVar2 = (param_6 != 0) + '\x01';
LAB_003375a4:
        FUN_00336dcc(uVar6,cVar2);
        goto LAB_00337534;
      }
      if (param_6 != 0) {
        cVar2 = '\x01';
        goto LAB_003375a4;
      }
    }
    if (param_2 == 0x7a) {
      uVar5 = 0xfffffffffffffff8;
      goto LAB_00337578;
    }
    if (param_2 == 0x7b) {
      lVar4 = (long)param_4;
      uVar5 = 0xfffffffffffffff8;
      uVar3 = 0x9b;
      goto LAB_003375d4;
    }
  }
  else {
    param_5 = param_5 & 1;
    if (param_2 != 0x79) {
      param_5 = 1;
    }
    uVar1 = param_5 + 1 + param_3;
    FUN_00336c58(uVar6,0x62,0x19,0,0x9b,(long)param_4,0x40,
                 -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (param_6 == 0) {
      if (param_2 != 0x7a) {
        return;
      }
    }
    else {
      FUN_00336dec(uVar6,0x20,1,0,0x99,0xfffffffffffffff8);
      if (param_2 != 0x7a) goto LAB_00337658;
    }
    uVar5 = 0;
LAB_00337578:
    lVar4 = 0;
    uVar3 = 3;
LAB_003375d4:
    FUN_00336dec(uVar6,0x20,uVar3,lVar4,0x99,uVar5);
  }
  if (param_6 == 0) {
    return;
  }
LAB_00337658:
  FUN_00336dec(uVar6,0x20,0x9b,(long)*(int *)((long)param_1 + 100),1,0);
  return;
}

