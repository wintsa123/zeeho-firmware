// 功能：功能未能确认；可见将 0x120002 写入 param_1 偏移 0x2fc8 处的操作。
// rea decompile_all
// name: FUN_0010d33c
// address: 0x10d33c
// body: available
// range: 0x10d33c-0x10d6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010d33c(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int local_88;
  undefined1 auStack_84 [8];
  ushort local_7c;
  short local_7a;
  ushort local_78;
  undefined1 auStack_76 [2];
  undefined1 auStack_74 [4];
  undefined4 local_70;
  int local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [2];
  undefined1 auStack_5e [2];
  undefined1 auStack_5c [2];
  undefined1 auStack_5a [20];
  undefined1 auStack_46 [70];
  
  if ((*(int *)(param_1 + 0x121c) != 0x10) &&
     ((*(int *)(param_1 + 0x121c) != 0x30 || (*(long *)(param_1 + 0x3018) < 1)))) goto LAB_0010d5f8;
  memset(&local_88,0,0x84);
  FUN_0012c820(param_1,&DAT_00143328,0,&local_88,auStack_84,8);
  FUN_0012b2d0(param_1,"%M\n",local_88);
  if (local_88 != 0x54494232) {
    return 0x29a;
  }
  FUN_0012b2d0(param_1,"  Name        : %s\n",auStack_84);
  FUN_0012c820(param_1,"E22222",&local_7c,&local_7a,&local_78,auStack_76,auStack_74);
  iVar4 = (local_7c & 1) + 1;
  *(int *)(param_1 + 0x2fc4) = iVar4;
  puVar1 = &DAT_00143324;
  if (local_78 == 0) {
    puVar1 = &DAT_0014bb8e;
  }
  FUN_0012b2d0(param_1,"  Channels    : %d\n  Bit width   : %d\n  Signed      : %s\n",iVar4,
               (long)local_7a,puVar1);
  iVar4 = (local_78 & 1) + local_7a * 0x10000;
  if (iVar4 == 0x80001) {
    uVar2 = 1;
LAB_0010d494:
    *(uint *)(param_1 + 0x2fc8) = uVar2 | 0x120000;
    uVar3 = 1;
  }
  else {
    if (iVar4 != 0x100001) {
      if (iVar4 != 0x80000) {
        FUN_0012b2d0(param_1,"Error : bad rez/sign combination.\n");
        return 0x29a;
      }
      uVar2 = 5;
      goto LAB_0010d494;
    }
    *(undefined4 *)(param_1 + 0x2fc8) = 0x120002;
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0x304c) = uVar3;
  FUN_0012c820(param_1,"E4444",&local_70,&local_6c,auStack_68,auStack_64);
  *(long *)(param_1 + 0x2fb8) = (long)local_6c;
  *(undefined4 *)(param_1 + 0x2fc0) = local_70;
  FUN_0012b2d0(param_1,"  Frames      : %D\n");
  FUN_0012b2d0(param_1,"  Sample rate : %d\n",*(undefined4 *)(param_1 + 0x2fc0));
  FUN_0012c820(param_1,&DAT_00142d2f,auStack_60,auStack_5e,auStack_5c);
  FUN_0012c820(param_1,&DAT_001471a9,auStack_5a,0x14,auStack_46,0x40);
  FUN_0012b2d0(param_1,"  Ext         : %s\n  User        : %s\n",auStack_5a,auStack_46);
  *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  *(undefined8 *)(param_1 + 0x3030) = 0x80;
  lVar5 = (long)(((int)local_7a / 8) * local_6c);
  *(long *)(param_1 + 0x3038) = lVar5;
  if (0 < *(long *)(param_1 + 0x3020)) {
    *(long *)(param_1 + 0x3018) = lVar5 + 0x80;
  }
  lVar5 = FUN_0012ea78(param_1);
  lVar7 = *(long *)(param_1 + 0x3030);
  if (lVar5 != lVar7) {
    lVar5 = FUN_0012ea78(param_1);
    FUN_0012c820(param_1,&DAT_00142dbd,lVar7 - lVar5);
  }
  iVar4 = *(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x304c);
  *(int *)(param_1 + 0x3048) = iVar4;
  if ((*(long *)(param_1 + 0x2fb8) == 0) && (iVar4 != 0)) {
    lVar5 = 0;
    if ((long)iVar4 != 0) {
      lVar5 = (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030)) / (long)iVar4;
    }
    *(long *)(param_1 + 0x2fb8) = lVar5;
  }
LAB_0010d5f8:
  if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) == 0x120000) {
    if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
      *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      iVar4 = FUN_0010d174(param_1,0);
      if (iVar4 != 0) {
        return (ulong)*(uint *)(param_1 + 0x2f88);
      }
      *(code **)(param_1 + 0x3110) = FUN_0010d174;
    }
    *(undefined1 **)(param_1 + 0x3130) = &LAB_0010d308;
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    uVar6 = FUN_00133680(param_1);
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

