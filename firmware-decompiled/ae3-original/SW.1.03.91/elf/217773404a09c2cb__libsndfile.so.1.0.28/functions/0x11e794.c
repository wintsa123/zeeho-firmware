// 功能：功能未能确认；可见将 0x210002 写入 param_1 偏移 0x2fc8 处的操作。
// rea decompile_all
// name: FUN_0011e794
// address: 0x11e794
// body: available
// range: 0x11e794-0x11e9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011e794(long param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ushort local_32;
  char local_30;
  char local_2f;
  char local_2e;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [17];
  undefined1 local_7;
  
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    FUN_0012c820(param_1,&DAT_001471a7,0,&local_30,2,auStack_18,0x11);
    if ((local_30 != '\x01') || (local_2f != '\x04')) {
      return 0x29a;
    }
    local_7 = 0;
    FUN_0012b2d0(param_1,"MPC2000\n  Name         : %s\n",auStack_18);
    FUN_0012c820(param_1,"eb4444",&local_30,3,&local_28,&uStack_24,&local_20,&uStack_1c);
    *(uint *)(param_1 + 0x2fc4) = (local_2e != '\0') + 1;
    puVar1 = &DAT_00147197;
    if (local_2e == '\0') {
      puVar1 = &DAT_0014719b;
    }
    FUN_0012b2d0(param_1,"  Level        : %d\n  Tune         : %d\n  Stereo       : %s\n",local_30,
                 local_2f,puVar1);
    FUN_0012b2d0(param_1,
                 "  Sample start : %d\n  Loop end     : %d\n  Frames       : %d\n  Length       : %d\n"
                 ,local_28,uStack_24,local_20,uStack_1c);
    FUN_0012c820(param_1,&DAT_00146e07,&local_30,2,&local_32);
    puVar1 = &DAT_0014719e;
    if (local_30 == '\0') {
      puVar1 = &DAT_001471a3;
    }
    FUN_0012b2d0(param_1,"  Loop mode    : %s\n  Beats        : %d\n  Sample rate  : %d\nEnd\n",
                 puVar1,local_2f,local_32);
    *(uint *)(param_1 + 0x2fc0) = (uint)local_32;
    *(undefined4 *)(param_1 + 0x2fc8) = 0x210002;
    lVar4 = FUN_0012ea78(param_1);
    *(long *)(param_1 + 0x3030) = lVar4;
    *(undefined4 *)(param_1 + 0x304c) = 2;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
    lVar4 = *(long *)(param_1 + 0x3018) - lVar4;
    *(long *)(param_1 + 0x3038) = lVar4;
    iVar3 = *(int *)(param_1 + 0x2fc4) << 1;
    *(int *)(param_1 + 0x3048) = iVar3;
    lVar2 = 0;
    if ((long)iVar3 != 0) {
      lVar2 = lVar4 / (long)iVar3;
    }
    *(long *)(param_1 + 0x2fb8) = lVar2;
  }
  if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) == 0x210000) {
    if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
      iVar3 = FUN_0011e5c0(param_1,0);
      if (iVar3 != 0) {
        return (ulong)*(uint *)(param_1 + 0x2f88);
      }
      *(code **)(param_1 + 0x3110) = FUN_0011e5c0;
    }
    *(undefined1 **)(param_1 + 0x3130) = &LAB_0011e760;
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    uVar5 = FUN_00133680(param_1);
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

