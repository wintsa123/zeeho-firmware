// 功能：功能未能确认；检查条件 param_3[1] != 0。
// rea decompile_all
// name: FUN_0045818c
// address: 0x45818c
// body: available
// range: 0x45818c-0x4582d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045818c(long param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 local_18;
  undefined8 uStack_10;
  int local_8;
  int iStack_4;
  
  uVar1 = *(uint *)(param_2 + 2);
  uVar2 = *(uint *)((long)param_2 + 0x14);
  if ((uVar1 < 0x6c || uVar2 < 0x6c) || (uVar7 = *param_3, uVar7 < 0x6c)) {
    uVar7 = 0;
    (**(code **)(param_1 + 0x98))(param_1,"[|pktap]");
  }
  else {
    if (uVar1 < uVar7 || uVar2 < uVar7) {
      pcVar6 = *(code **)(param_1 + 0x98);
      pcVar5 = "[|pktap]";
    }
    else {
      uVar3 = param_3[2];
      if (*(int *)(param_1 + 4) != 0) {
        FUN_004580ec(param_1,param_3,uVar2);
      }
      if (param_3[1] != 0) {
        if (param_3[1] != 1) {
          return uVar7;
        }
        pcVar6 = (code *)FUN_004122e0(uVar3);
        if (pcVar6 != (code *)0x0) {
          local_18 = *param_2;
          uStack_10 = param_2[1];
          iStack_4 = uVar2 - uVar7;
          local_8 = uVar1 - uVar7;
          iVar4 = (*pcVar6)(param_1,&local_18,(long)param_3 + (ulong)uVar7);
          return uVar7 + iVar4;
        }
        if (*(int *)(param_1 + 4) == 0) {
          FUN_004580ec(param_1,param_3,uVar2);
        }
        if (*(int *)(param_1 + 0x40) == 0) {
          (**(code **)(param_1 + 0x90))(param_1,(long)param_3 + (ulong)uVar7,uVar1 - uVar7);
          return uVar7;
        }
        return uVar7;
      }
      pcVar5 = "no data";
      pcVar6 = *(code **)(param_1 + 0x98);
    }
    (*pcVar6)(param_1,pcVar5);
  }
  return uVar7;
}

