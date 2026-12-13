// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x478 处的操作。
// rea decompile_all
// name: FUN_00499f58
// address: 0x499f58
// body: available
// range: 0x499f58-0x49a0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00499f58(long param_1,int param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 auStack_20 [16];
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  long local_8;
  
  FUN_0041af0c(auStack_20);
  if ((*(int *)(param_1 + 0x478) == param_2) && (*(long *)(param_1 + 0x468) != 0)) {
    uVar7 = (ulong)*(uint *)(*(long *)(param_1 + 0xe0) + 0x340);
    FUN_00498218(auStack_20,param_1 + 0x468,&local_10);
    uVar2 = CONCAT26(uStack_a,CONCAT15(uStack_b,CONCAT14(uStack_c,CONCAT13(uStack_d,CONCAT12(
                                                  uStack_e,CONCAT11(uStack_f,local_10))))));
    if (((long)uVar7 < (long)uVar2) || ((uVar7 == uVar2 && (0 < local_8)))) goto LAB_00499fe8;
    FUN_0041654c(param_1,2,"Previously selected random MAC address has not yet expired");
LAB_00499fd4:
    uVar4 = 0;
  }
  else {
LAB_00499fe8:
    if (param_2 == 1) {
      iVar3 = FUN_00415940(&local_10);
LAB_0049a008:
      if (-1 < iVar3) {
        pcVar5 = *(code **)(*(long *)(param_1 + 0x240) + 0x3a0);
        if ((pcVar5 == (code *)0x0) ||
           (iVar3 = (*pcVar5)(*(undefined8 *)(param_1 + 0x160),&local_10), iVar3 < 0)) {
          pcVar6 = "Failed to set random MAC address";
        }
        else {
          FUN_0041af0c(param_1 + 0x468);
          *(int *)(param_1 + 0x478) = param_2;
          *(byte *)(param_1 + 0x466) = *(byte *)(param_1 + 0x466) | 8;
          iVar3 = FUN_00499e48(param_1);
          if (-1 < iVar3) {
            FUN_0041654c(param_1,2,"Using random MAC address %02x:%02x:%02x:%02x:%02x:%02x",local_10
                         ,uStack_f,uStack_e,uStack_d,uStack_c,uStack_b);
            goto LAB_00499fd4;
          }
          pcVar6 = "Could not update MAC address information";
        }
        FUN_0041654c(param_1,3,pcVar6);
      }
    }
    else if (param_2 == 2) {
      local_10 = (undefined1)*(undefined4 *)(param_1 + 0x4e);
      uStack_f = (undefined1)((uint)*(undefined4 *)(param_1 + 0x4e) >> 8);
      uVar1 = *(undefined4 *)(param_1 + 0x50);
      uStack_e = (undefined1)uVar1;
      uStack_d = (undefined1)((uint)uVar1 >> 8);
      uStack_c = (undefined1)((uint)uVar1 >> 0x10);
      uStack_b = (undefined1)((uint)uVar1 >> 0x18);
      iVar3 = FUN_00415984(&local_10);
      goto LAB_0049a008;
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

