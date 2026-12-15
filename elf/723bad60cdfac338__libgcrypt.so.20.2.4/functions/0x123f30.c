// 功能：功能未能确认；函数体调用了 FUN_001627e4、FUN_00122c88。
// rea decompile_all
// name: FUN_00123f30
// address: 0x123f30
// body: available
// range: 0x123f30-0x124183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00123f30(long param_1,long param_2,long param_3,long param_4,undefined8 *param_5,
            undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if ((((param_1 == 0 || param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) ||
     (iVar1 = FUN_001627e4(param_4,0), iVar1 == 0)) {
    return 0;
  }
  uVar2 = FUN_00122c88(param_2);
  uVar3 = FUN_00122c88(param_3);
  uVar4 = FUN_0016826c(param_1);
  FUN_00163fb8(uVar4,uVar2,uVar3);
  lVar5 = FUN_0016826c(uVar2);
  FUN_00163a40(lVar5,uVar3,uVar2);
  FUN_00163fb8(lVar5,lVar5,uVar3);
  uVar6 = FUN_0016826c(uVar3);
  FUN_00163a40(uVar6,uVar2,uVar3);
  FUN_00163fb8(uVar6,uVar6,uVar2);
  FUN_0016268c(lVar5,lVar5,uVar6);
  if (*(int *)(lVar5 + 8) != 0) {
    FUN_00162248(lVar5,lVar5,uVar4);
  }
  FUN_00162714(uVar6,lVar5,param_1,uVar4);
  FUN_00162248(uVar6,uVar6,param_1);
  FUN_00167ed8(lVar5);
  iVar1 = FUN_00162fe4(uVar6,param_1);
  if (iVar1 < 0) {
    FUN_00162248(uVar6,uVar6,uVar4);
  }
  uVar7 = FUN_0016859c(2);
  uVar8 = FUN_0016826c(uVar6);
  FUN_00162504(uVar4,uVar4,1);
  FUN_00162504(uVar6,uVar6,1);
  do {
    iVar1 = FUN_0016378c(uVar8,param_4,uVar6);
    FUN_001620c4(uVar6,uVar6,1);
    if (iVar1 == 0) {
      FUN_001225dc(0x2f);
    }
    else {
      iVar1 = FUN_00122b28(uVar6,uVar7,0x40,0,0);
      if (iVar1 != 0) {
        FUN_00167ed8(uVar8);
        FUN_00167ed8(uVar7);
        FUN_00167ed8(uVar4);
        FUN_001225dc(10);
        if (param_5 == (undefined8 *)0x0) {
          FUN_00167ed8(uVar2);
        }
        else {
          *param_5 = uVar2;
        }
        if (param_6 == (undefined8 *)0x0) {
          FUN_00167ed8(uVar3);
          return uVar6;
        }
        *param_6 = uVar3;
        return uVar6;
      }
    }
    FUN_00162248(uVar6,uVar6,uVar4);
  } while( true );
}

