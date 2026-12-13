// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015fcd0
// address: 0x15fcd0
// body: available
// range: 0x15fcd0-0x15fee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015fcd0(undefined8 *param_1,long param_2,uint param_3,long param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  void *__src;
  uint uVar6;
  void *__dest;
  undefined1 auVar7 [16];
  undefined1 local_39;
  ulong local_38;
  ulong *local_30;
  undefined8 local_28;
  void **local_20;
  void *local_18;
  ulong local_10;
  long local_8;
  
  local_39 = 3;
  local_38 = CONCAT71(local_38._1_7_,2);
  if ((param_4 != 0) && (*(long *)(param_4 + 8) != 0)) {
    local_30 = &local_38;
    local_28 = 1;
    local_20 = (void **)0x0;
    auVar7 = FUN_0015f950(param_1,*param_1);
    local_18 = auVar7._8_8_;
    *(undefined8 *)(param_4 + 0x10) = 0;
    local_10 = auVar7._0_8_ & 0xffff;
    local_20 = &local_18;
    local_8 = param_4;
    auVar7 = FUN_0015fc68(param_1,&local_30);
    uVar2 = FUN_0015f950(param_1,auVar7._8_8_,auVar7._0_8_);
    FUN_0015f96c(param_1,uVar2);
    FUN_0015f9b0(*param_1);
  }
  local_30 = (ulong *)CONCAT71(local_30._1_7_,1);
  uVar4 = FUN_0015f950(param_1);
  __dest = (void *)param_1[3];
  uVar6 = 0;
  memcpy(__dest,(void *)*param_1,uVar4 & 0xffff);
  local_10 = FUN_0015f950(param_1);
  local_8 = 0;
  local_10 = local_10 & 0xffff;
  local_18 = __dest;
  while (uVar6 < param_3) {
    uVar5 = FUN_0015fc68(param_1,&local_18);
    uVar3 = FUN_0015f96c(param_1,uVar5);
    uVar1 = param_3 - uVar6;
    if ((uVar3 & 0xffff) < param_3 - uVar6) {
      uVar1 = uVar3 & 0xffff;
    }
    uVar4 = (ulong)uVar6;
    uVar6 = uVar6 + uVar1;
    memcpy((void *)(param_2 + uVar4),__src,(ulong)uVar1);
    if (uVar6 < param_3) {
      uVar2 = FUN_0015f950(param_1);
      FUN_0015f9b0(__dest,uVar2,&local_30,1);
    }
  }
  uVar4 = FUN_0015f950(param_1);
  memset((void *)param_1[3],0,uVar4 & 0xffff);
  local_20 = (void **)0x0;
  local_30 = (ulong *)&local_39;
  local_28 = 1;
  local_10 = FUN_0015f950(param_1);
  local_18 = (void *)*param_1;
  local_10 = local_10 & 0xffff;
  local_8 = 0;
  local_20 = &local_18;
  auVar7 = FUN_0015fc68(param_1,&local_30);
  uVar2 = FUN_0015f950(param_1,auVar7._8_8_,auVar7._0_8_);
  FUN_0015f96c(param_1,uVar2);
  FUN_0015f9b0(*param_1);
  uVar2 = FUN_0015f950(param_1);
  FUN_0015f9b0(*param_1,uVar2,param_1[1]);
  uVar4 = (param_1[2] & 0xff00ff00ff00ff00) >> 8 | (param_1[2] & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  local_38 = uVar4 >> 0x20 | uVar4 << 0x20;
  uVar2 = FUN_0015f950(param_1);
  FUN_0015f9b0(*param_1,uVar2);
  return 0;
}

