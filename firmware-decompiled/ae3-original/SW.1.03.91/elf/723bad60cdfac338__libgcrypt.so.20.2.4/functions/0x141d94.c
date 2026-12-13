// 功能：功能未能确认；函数体调用了 FUN_00162780、FUN_00125548。
// rea decompile_all
// name: FUN_00141d94
// address: 0x141d94
// body: available
// range: 0x141d94-0x141f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00141d94(undefined8 param_1,undefined8 param_2,long param_3,long *param_4,uint param_5,
                int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int local_14;
  long local_10;
  long local_8;
  
  uVar1 = FUN_00162780(param_4[1]);
  iVar2 = FUN_00125548(param_3,&local_10,uVar1);
  if (iVar2 == 0) {
    iVar5 = 0;
    while( true ) {
      if (((param_5 & 2) == 0) || (param_6 == 0)) {
        local_8 = FUN_00124ea8(param_4[1],1);
      }
      else {
        if ((param_3 == 0) || ((*(uint *)(param_3 + 0xc) >> 2 & 1) == 0)) {
          iVar2 = 0x46;
          goto LAB_00141e4c;
        }
        uVar3 = FUN_0016807c(param_3,&local_14);
        iVar2 = FUN_00125024(&local_8,param_4[1],param_4[4],uVar3,local_14 + 7U >> 3,param_6,iVar5);
        if (iVar2 != 0) goto LAB_00141e4c;
      }
      FUN_00164648(param_1,param_4[2],local_8,*param_4);
      FUN_00163528(param_1,param_1,param_4[1]);
      uVar3 = FUN_00167cd4(*(undefined4 *)(local_8 + 4));
      FUN_00163a40(uVar3,local_8,param_4[1]);
      uVar4 = FUN_00167cd4(*(undefined4 *)(*param_4 + 4));
      FUN_00163fb8(uVar4,param_4[4],param_1);
      FUN_00162248(uVar4,uVar4,local_10);
      FUN_0016429c(param_2,uVar3,uVar4,param_4[1]);
      FUN_00167ed8(local_8);
      FUN_00167ed8(uVar3);
      FUN_00167ed8(uVar4);
      iVar2 = FUN_00162f78(param_1,0);
      if (iVar2 != 0) break;
      iVar5 = iVar5 + 1;
    }
    iVar2 = 0;
LAB_00141e4c:
    if (local_10 != param_3) {
      FUN_00167ed8();
    }
  }
  return iVar2;
}

