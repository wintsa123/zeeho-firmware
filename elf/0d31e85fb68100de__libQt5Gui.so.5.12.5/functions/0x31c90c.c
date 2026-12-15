// 功能：功能未能确认；函数体调用了 FUN_001fa1e0、FUN_0031d9a0。
// rea decompile_all
// name: FUN_0031c90c
// address: 0x31c90c
// body: available
// range: 0x31c90c-0x31cbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031c90c(long param_1,double *param_2,int *param_3,int param_4)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  if (param_3 == (int *)0x0) {
    pdVar1 = param_2 + (long)param_4 * 2;
    for (; param_2 < pdVar1; param_2 = param_2 + 2) {
      local_8 = FUN_001fa1e0(*param_2 * 64.0);
      local_4 = FUN_001fa1e0(param_2[1] * 64.0);
      FUN_0031d9a0(param_1 + 0x20,&local_8);
      local_10 = CONCAT31(local_10._1_3_,1);
      FUN_0031da1c(param_1 + 0x30,&local_10);
    }
  }
  else {
    for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
      iVar4 = *param_3;
      if (iVar4 == 1) {
        local_8 = FUN_001fa1e0(*param_2 * 64.0);
        local_4 = FUN_001fa1e0(param_2[1] * 64.0);
        FUN_0031d9a0(param_1 + 0x20,&local_8);
LAB_0031c9dc:
        local_10 = CONCAT31(local_10._1_3_,1);
        FUN_0031da1c(param_1 + 0x30,&local_10);
      }
      else {
        if (iVar4 == 0) {
          local_8 = FUN_001fa1e0(*param_2 * 64.0);
          local_4 = FUN_001fa1e0(param_2[1] * 64.0);
          if (iVar5 != 0) {
            local_10 = *(int *)(param_1 + 0x24) + -1;
            FUN_0031d920(param_1 + 0x40,&local_10);
          }
          FUN_0031d9a0(param_1 + 0x20,&local_8);
          goto LAB_0031c9dc;
        }
        if (iVar4 == 2) {
          param_3 = param_3 + 2;
          iVar5 = iVar5 + 2;
          local_18 = FUN_001fa1e0(*param_2 * 64.0);
          local_14 = FUN_001fa1e0(param_2[1] * 64.0);
          local_10 = FUN_001fa1e0(param_2[2] * 64.0);
          local_c = FUN_001fa1e0(param_2[3] * 64.0);
          local_8 = FUN_001fa1e0(param_2[4] * 64.0);
          lVar2 = param_1 + 0x20;
          local_4 = FUN_001fa1e0(param_2[5] * 64.0);
          FUN_0031d9a0(lVar2,&local_18);
          FUN_0031d9a0(lVar2,&local_10);
          lVar3 = param_1 + 0x30;
          FUN_0031d9a0(lVar2,&local_8);
          local_1b = (char)iVar4;
          FUN_0031da1c(lVar3,&local_1b);
          local_1a = (char)iVar4;
          FUN_0031da1c(lVar3);
          local_19 = 1;
          FUN_0031da1c(lVar3);
          param_2 = param_2 + 4;
        }
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 2;
    }
  }
  local_8 = *(int *)(param_1 + 0x24) + -1;
  FUN_0031d920(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x48);
  return;
}

