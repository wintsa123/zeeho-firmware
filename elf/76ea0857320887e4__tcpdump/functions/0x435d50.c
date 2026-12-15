// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00435d50
// address: 0x435d50
// body: available
// range: 0x435d50-0x435e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00435d50(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 local_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  code *local_20;
  undefined2 *local_18;
  code *local_10;
  undefined2 *local_8;
  
  uVar4 = *(uint *)(param_2 + 0x10);
  if (uVar4 < 0x10) {
    (**(code **)(param_1 + 0x98))(param_1,"[|ipfc]");
  }
  else {
    iVar1 = *(int *)(param_2 + 0x14);
    local_30 = (undefined2)*(undefined4 *)(param_3 + 2);
    uStack_2e = (undefined2)*(undefined4 *)(param_3 + 4);
    uStack_2c = (undefined2)((uint)*(undefined4 *)(param_3 + 4) >> 0x10);
    local_2a = (undefined2)*(undefined4 *)(param_3 + 10);
    uStack_28 = (undefined2)*(undefined4 *)(param_3 + 0xc);
    uStack_26 = (undefined2)((uint)*(undefined4 *)(param_3 + 0xc) >> 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      uVar2 = FUN_004101c0(param_1,&local_2a);
      uVar3 = FUN_004101c0(param_1,&local_30);
      (**(code **)(param_1 + 0x98))(param_1,"%s > %s, length %u: ",uVar2,uVar3,iVar1);
    }
    local_18 = &local_2a;
    local_20 = FUN_004101c0;
    local_10 = FUN_004101c0;
    local_8 = &local_30;
    iVar1 = FUN_00442488(param_1,param_3 + 0x10,iVar1 + -0x10,uVar4 - 0x10,&local_20);
    if (iVar1 < 0) {
      if (*(int *)(param_1 + 0x40) == 0) {
        (**(code **)(param_1 + 0x90))(param_1,param_3 + 0x10,uVar4 - 0x10);
      }
      iVar1 = -iVar1;
    }
    uVar4 = iVar1 + 0x10;
  }
  return uVar4;
}

