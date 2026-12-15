// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18a 处的操作。
// rea decompile_all
// name: FUN_00431874
// address: 0x431874
// body: available
// range: 0x431874-0x431a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00431874(long *param_1,undefined4 *param_2,long param_3,undefined8 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,undefined4 param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  long *plVar8;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 auStack_190 [400];
  
  iVar3 = param_10;
  *(undefined8 *)(*param_1 + 0xd0) = 0;
  local_198 = 0;
  if (param_2 == (undefined4 *)0x0) {
    *(undefined4 *)((long)param_1 + 0xc4c) = 0;
    *(undefined2 *)(param_1 + 0x18a) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + 0xc4c) = *param_2;
    *(undefined4 *)((long)param_1 + 0xc4e) = *(undefined4 *)((long)param_2 + 2);
  }
  uVar1 = *(uint *)(param_3 + 0x338);
  uVar7 = (ulong)uVar1;
  *(undefined4 *)(param_1 + 0x1a9) = param_5;
  *(byte *)((long)param_1 + 0xd34) =
       *(byte *)((long)param_1 + 0xd34) & 0x3f | (param_7 != 0) << 6 | (param_8 != 0) << 7;
  *(undefined4 *)((long)param_1 + 0xdcc) = param_9;
  *(undefined4 *)(param_1 + 0x1ba) = param_6;
  if (uVar1 == 3) {
    if (param_2 == (undefined4 *)0x0) {
      pcVar6 = "P2P: Missing peer address in invitation command";
      uVar4 = 2;
LAB_00431918:
      FUN_004161dc(uVar4,pcVar6);
      return 0xffffffff;
    }
    iVar2 = FUN_004293cc(param_1);
    if (iVar2 == 0) {
      if (*(int *)((long)param_1 + 0xb9c) == 0) {
        plVar8 = param_1 + 9;
      }
      else {
        plVar8 = (long *)(param_1[4] + 0x48);
      }
    }
    else {
      iVar2 = FUN_0042b70c(param_1,uVar7 & 0xffffffff);
      if (iVar2 < 0) {
        pcVar6 = "P2P: Failed to allocate a new interface for the group";
        uVar4 = 5;
        goto LAB_00431918;
      }
      plVar8 = (long *)((long)param_1 + 0xbac);
    }
    iVar2 = 0;
  }
  else {
    param_2 = (undefined4 *)(param_3 + 0x28);
    plVar8 = (long *)0x0;
    iVar2 = 2;
  }
  *(undefined4 *)((long)param_1 + 0xc64) = *(undefined4 *)(param_3 + 0x10);
  local_194 = 100;
  uVar4 = FUN_00429750(param_1,param_5,&local_198,&param_10,iVar2 == 0,auStack_190,&local_194);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if ((*(int *)(*param_1 + 0x110) != 0) || (lVar5 = *(long *)(*param_1 + 0xb8), lVar5 == 0)) {
    return 0xffffffff;
  }
  FUN_0043eeac(lVar5,auStack_190,local_194);
  if (((*(int *)(*(long *)(param_1[4] + 0xe0) + 0x17c) != 0) &&
      (((iVar3 == 0 && (0 < param_10)) && (1 < *(uint *)(param_1 + 0x1da))))) &&
     (iVar3 = FUN_00428130(param_1), 0 < iVar3)) {
    FUN_004161dc(2,
                 "P2P: Ignore own channel preference %d MHz for invitation due to p2p_ignore_shared_freq=1 configuration"
                 ,param_10);
    param_10 = 0;
  }
  FUN_0042b278(param_1);
  uVar4 = FUN_00449950(*(undefined8 *)(*param_1 + 0xb8),param_2,iVar2,plVar8,
                       *(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x20),local_198,
                       param_4,1,param_10,0xffffffff);
  return uVar4;
}

