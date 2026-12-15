// 功能：功能未能确认；可见对 sscanf 的调用。
// rea decompile_all
// name: FUN_001136d0
// address: 0x1136d0
// body: available
// range: 0x1136d0-0x113927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001136d0(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char acStack_20 [32];
  
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    FUN_0012c820(param_1,&DAT_001444a2,0,&local_30,1);
    FUN_0012b2d0(param_1,"%M\n",local_30);
    if (local_30 != 0x31465650) {
      return 0x88;
    }
    FUN_0012c820(param_1,"G",acStack_20,0x20);
    iVar3 = sscanf(acStack_20,"%d %d %d",&local_2c,&local_28,&local_24);
    if (iVar3 != 3) {
      return 0x89;
    }
    FUN_0012b2d0(param_1," Channels    : %d\n Sample rate : %d\n Bit width   : %d\n",local_2c,
                 local_28,local_24);
    *(int *)(param_1 + 0x2fc4) = local_2c;
    *(int *)(param_1 + 0x2fc0) = local_28;
    if (local_24 == 0x10) {
      *(undefined4 *)(param_1 + 0x2fc8) = 0xe0002;
      uVar4 = 2;
    }
    else if (local_24 == 0x20) {
      *(undefined4 *)(param_1 + 0x2fc8) = 0xe0004;
      uVar4 = 4;
    }
    else {
      if (local_24 != 8) {
        return 0x8a;
      }
      *(undefined4 *)(param_1 + 0x2fc8) = 0xe0001;
      uVar4 = 1;
    }
    *(undefined4 *)(param_1 + 0x304c) = uVar4;
    uVar5 = FUN_0012ea78(param_1);
    *(undefined8 *)(param_1 + 0x3030) = uVar5;
    FUN_0012b2d0(param_1," Data Offset : %D\n",uVar5);
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    lVar7 = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3038) = lVar7;
    iVar3 = *(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x304c);
    *(int *)(param_1 + 0x3048) = iVar3;
    if ((*(long *)(param_1 + 0x2fb8) == 0) && (iVar3 != 0)) {
      lVar2 = 0;
      if ((long)iVar3 != 0) {
        lVar2 = lVar7 / (long)iVar3;
      }
      *(long *)(param_1 + 0x2fb8) = lVar2;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x2fc8);
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if ((uVar1 & 0xfff0000) != 0xe0000) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    iVar3 = FUN_001135f0(param_1,0);
    if (iVar3 != 0) {
      return (ulong)*(uint *)(param_1 + 0x2f88);
    }
    *(code **)(param_1 + 0x3110) = FUN_001135f0;
  }
  uVar1 = uVar1 & 0xffff;
  *(undefined1 **)(param_1 + 0x3130) = &LAB_001135e8;
  *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
  if ((uVar1 < 5) && ((1L << ((ulong)uVar1 & 0x3f) & 0x16U) != 0)) {
    uVar6 = FUN_00133680(param_1);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

