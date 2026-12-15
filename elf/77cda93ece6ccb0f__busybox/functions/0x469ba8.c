// 功能：功能未能确认；检查条件 param_8 != 0。
// rea decompile_all
// name: FUN_00469ba8
// address: 0x469ba8
// body: available
// range: 0x469ba8-0x469d23 inclusive
// range: 0x469d28-0x469d5b inclusive
// range: 0x469d60-0x469dab inclusive
// range: 0x469db0-0x469e13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00469ba8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,
            undefined8 param_5,long *param_6,undefined4 *param_7,int param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 *param_12,int *param_13)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  code *local_10;
  code *local_8;
  
  if (param_8 != 0) {
    lVar1 = tpidr_el0;
    iVar2 = FUN_00468840(*(undefined8 *)((undefined *)0x10 + lVar1),0);
    if (iVar2 == -1) {
      *param_13 = -1;
      *param_12 = 0;
      return *(undefined4 *)((undefined *)0x80 + lVar1);
    }
  }
  iVar2 = FUN_004698f0(param_1,param_3,&local_10,param_4,param_5,0);
  if (iVar2 == 0) {
    lVar1 = tpidr_el0;
    while( true ) {
      lVar5 = *param_4;
      lVar6 = *param_6;
      FUN_0046fd28(local_10);
      iVar2 = (*local_10)(param_9,param_10,param_11,(undefined *)0x80 + lVar1,
                          (undefined *)0x84 + lVar1);
      if ((iVar2 == -2) &&
         (((param_13 == (int *)0x0 || (*param_13 == -1)) &&
          (*(int *)((undefined *)0x80 + lVar1) == 0x22)))) break;
      do {
        iVar3 = FUN_004696b0(param_4,param_1,0,&local_10,iVar2,0);
        if (lVar5 != lVar6) {
          if (iVar3 == 0) goto LAB_00469ce4;
LAB_00469ca4:
          if (iVar2 == 1) {
            *param_12 = param_9;
            return 0;
          }
LAB_00469d2c:
          *param_12 = 0;
          if (iVar2 == -2) goto LAB_00469d88;
          goto LAB_00469d3c;
        }
        *param_6 = *param_4;
        if (iVar3 != 0) goto LAB_00469ca4;
LAB_00469ce4:
        iVar2 = FUN_004695a8(param_4,param_2,0,&local_8);
        if (iVar2 != 0) {
          iVar2 = 0;
          goto LAB_00469d2c;
        }
        if (param_7 == (undefined4 *)0x0) {
          FUN_0046fd28(local_8);
          iVar2 = (*local_8)(0);
        }
        else {
          FUN_0046fd28(local_8);
          iVar2 = (*local_8)(*param_7);
        }
      } while (iVar2 != 1);
    }
    *param_12 = 0;
LAB_00469d88:
    if ((param_13 == (int *)0x0) || (uVar4 = 0xb, *param_13 == -1)) {
      uVar4 = *(undefined4 *)((undefined *)0x80 + lVar1);
    }
  }
  else {
    *param_12 = 0;
LAB_00469d3c:
    uVar4 = 2;
  }
  return uVar4;
}

