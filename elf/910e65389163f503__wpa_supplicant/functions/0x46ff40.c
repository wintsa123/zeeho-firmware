// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x143 处的操作。
// rea decompile_all
// name: FUN_0046ff40
// address: 0x46ff40
// body: available
// range: 0x46ff40-0x470097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0046ff40(long *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 auStack_108 [40];
  undefined1 auStack_e0 [120];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 *local_18;
  uint local_10;
  
  lVar5 = *param_1;
  lVar4 = *(long *)(lVar5 + 0x18);
  if (*(int *)((long)param_1 + 0xb1c) != 0) {
    FUN_004161dc(5,"Cannot set beacons during CSA period");
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x143) = 1;
  iVar1 = FUN_0046f764(param_1,auStack_e0);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0046d48c(param_1,&local_120,&local_118,&local_110);
  if (-1 < iVar1) {
    local_68 = local_120;
    local_60 = local_118;
    local_58 = local_110;
    local_10 = *(byte *)((long)param_1 + 0x1c) >> 2 & 1;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) & 0xfb;
    if (*(long *)(lVar5 + 0x890) != 0) {
      iVar1 = FUN_004946f8(auStack_108,*(undefined4 *)(lVar4 + 0x3c),*(undefined4 *)(lVar5 + 0x8b0),
                           *(undefined1 *)(lVar4 + 0x25),*(undefined4 *)(lVar4 + 300),
                           *(undefined4 *)(lVar4 + 0x144),*(undefined4 *)(lVar4 + 0x130),
                           *(undefined1 *)(lVar4 + 0x14c),*(undefined1 *)(lVar4 + 0x14d),
                           *(undefined1 *)(lVar4 + 0x14e),
                           *(undefined4 *)(*(long *)(lVar5 + 0x890) + 0x34));
      if (iVar1 == 0) {
        local_18 = auStack_108;
      }
    }
    iVar1 = 0;
    if ((param_1[0x126] != 0) &&
       (pcVar2 = *(code **)(param_1[0x126] + 0x108), pcVar2 != (code *)0x0)) {
      iVar1 = (*pcVar2)(param_1[0x127],auStack_e0);
    }
    FUN_0046d664(param_1,local_120,local_118,local_110);
    uVar3 = 0;
    if (iVar1 == 0) goto LAB_00470074;
    FUN_004161dc(5,"Failed to set beacon parameters");
  }
  uVar3 = 0xffffffff;
LAB_00470074:
  FUN_0046ff00(auStack_e0);
  return uVar3;
}

