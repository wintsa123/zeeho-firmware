// 功能：功能未能确认；函数体调用了 FUN_00162f78、FUN_00162fe4。
// rea decompile_all
// name: FUN_00142188
// address: 0x142188
// body: available
// range: 0x142188-0x142393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142188(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar1 = FUN_00162f78(param_1,0);
  if ((((iVar1 < 1) || (iVar1 = FUN_00162fe4(param_1,param_4[1]), -1 < iVar1)) ||
      (iVar1 = FUN_00162f78(param_2,0), iVar1 < 1)) ||
     (iVar1 = FUN_00162fe4(param_2,param_4[1]), -1 < iVar1)) {
    iVar1 = 8;
  }
  else {
    uVar2 = FUN_00162780(param_4[1]);
    iVar1 = FUN_00125548(param_3,&local_38,uVar2);
    if (iVar1 == 0) {
      uVar4 = FUN_00167cd4(*(undefined4 *)(param_4[1] + 4));
      uVar5 = FUN_00167cd4(*(undefined4 *)(param_4[1] + 4));
      uVar6 = FUN_00167cd4(*(undefined4 *)(param_4[1] + 4));
      uVar7 = FUN_00167cd4(*(undefined4 *)(*param_4 + 4));
      FUN_00163a40(uVar4,param_2,param_4[1]);
      FUN_0016429c(uVar5,local_38,uVar4,param_4[1]);
      FUN_0016429c(uVar6,param_1,uVar4,param_4[1]);
      local_20 = 0;
      local_30 = param_4[2];
      local_28 = param_4[3];
      uStack_8 = 0;
      uStack_18 = uVar5;
      local_10 = uVar6;
      FUN_00165180(uVar7,&local_30,&uStack_18,*param_4);
      FUN_00163528(uVar7,uVar7,param_4[1]);
      iVar3 = FUN_00162fe4(uVar7,param_1);
      if (iVar3 != 0) {
        iVar1 = FUN_0010fc48(1);
        if (iVar1 != 0) {
          FUN_0010e1fc("     i",param_3);
          FUN_0010e1fc("     h",local_38);
          FUN_0010e1fc("     v",uVar7);
          FUN_0010e1fc(&DAT_001804fe,param_1);
          FUN_0010e1fc(&DAT_00180505,param_2);
        }
        iVar1 = 8;
      }
      FUN_00167ed8(uVar4);
      FUN_00167ed8(uVar5);
      FUN_00167ed8(uVar6);
      FUN_00167ed8(uVar7);
      if (param_3 != local_38) {
        FUN_00167ed8();
      }
    }
  }
  return iVar1;
}

