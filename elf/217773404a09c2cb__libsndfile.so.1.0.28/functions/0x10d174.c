// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d40 处的操作。
// rea decompile_all
// name: FUN_0010d174
// address: 0x10d174
// body: available
// range: 0x10d174-0x10d307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d174(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  
  if (0 < *(long *)(param_1 + 0x2fa8)) {
    return 0;
  }
  lVar2 = FUN_0012ea78();
  if (param_2 != 0) {
    lVar3 = FUN_0012e770(param_1);
    lVar4 = lVar3 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar3;
    *(long *)(param_1 + 0x3038) = lVar4;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar4 - (lVar3 - *(long *)(param_1 + 0x3040));
    }
    lVar4 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
    lVar3 = 0;
    if (lVar4 != 0) {
      lVar3 = *(long *)(param_1 + 0x3038) / lVar4;
    }
    *(long *)(param_1 + 0x2fb8) = lVar3;
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  if (*(int *)(param_1 + 0x2fa0) == 0) {
    FUN_0012eaf4(param_1,0,0);
  }
  uVar5 = 0xffff;
  if (*(int *)(param_1 + 0x2fc4) != 2) {
    uVar5 = 0;
  }
  FUN_0012bc80(param_1,"Emz22",0x54494232,8,uVar5,*(int *)(param_1 + 0x304c) << 3);
  uVar5 = 0xffff;
  if ((*(uint *)(param_1 + 0x2fc8) & 0xffff) == 5) {
    uVar5 = 0;
  }
  FUN_0012bc80(param_1,&DAT_00142d2f,uVar5,0,0xffff);
  FUN_0012bc80(param_1,"E4444",*(undefined4 *)(param_1 + 0x2fc0),*(undefined8 *)(param_1 + 0x2fb8),0
               ,0);
  FUN_0012bc80(param_1,"E222zz",0,0,0,0x14,0x40);
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  iVar1 = *(int *)(param_1 + 0x2f88);
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x3030) = *(undefined8 *)(param_1 + 0x2d40);
    if (0 < lVar2) {
      FUN_0012eaf4(param_1,lVar2,0);
    }
    iVar1 = *(int *)(param_1 + 0x2f88);
  }
  return iVar1;
}

