// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00160b24
// address: 0x160b24
// body: available
// range: 0x160b24-0x160c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00160b24(undefined8 *param_1,long param_2,uint param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined8 local_18;
  ulong uStack_10;
  undefined8 local_8;
  
  if ((param_4 != 0) && (*(long *)(param_4 + 8) != 0)) {
    *(undefined8 *)(param_4 + 0x10) = 0;
    iVar2 = FUN_001609dc(param_1,param_4,1);
    if (iVar2 != 0) {
      return;
    }
  }
  uStack_10 = FUN_0015f950(param_1);
  local_18 = *param_1;
  uStack_10 = uStack_10 & 0xffff;
  local_8 = 0;
  for (uVar5 = 0; uVar5 < param_3; uVar5 = uVar5 + uVar1) {
    uVar4 = FUN_0015fc68(param_1,&local_18);
    auVar6 = FUN_0015f96c(param_1,uVar4);
    memcpy((void *)*param_1,auVar6._8_8_,auVar6._0_8_ & 0xffff);
    uVar3 = FUN_0015f96c(param_1);
    uVar1 = param_3 - uVar5;
    if ((uVar3 & 0xffff) < param_3 - uVar5) {
      uVar1 = uVar3 & 0xffff;
    }
    memcpy((void *)(param_2 + (ulong)uVar5),(void *)*param_1,(ulong)uVar1);
  }
  if (param_4 != 0) {
    *(undefined8 *)(param_4 + 0x10) = 0;
  }
  FUN_001609dc(param_1,param_4,1);
  return;
}

