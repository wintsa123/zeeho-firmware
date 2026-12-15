// 功能：功能未能确认；可见将 0x11 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_001192c0
// address: 0x1192c0
// body: available
// range: 0x1192c0-0x119463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001192c0(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  
  if (param_2 < 0x25a) {
    pcVar9 = "bext : %u (should be >= %d)\n";
    uVar10 = 0x25a;
  }
  else {
    uVar10 = 0x2800;
    if (param_2 < 0x2801) {
      FUN_0012b2d0(param_1,"bext : %u\n",param_2);
      lVar8 = FUN_0013e234();
      *(long *)(param_1 + 0x3000) = lVar8;
      if (lVar8 == 0) {
        *(undefined4 *)(param_1 + 0x2f88) = 0x11;
        return 0x11;
      }
      iVar1 = FUN_0012c820(param_1,&DAT_00147184,lVar8,0x100);
      iVar2 = FUN_0012c820(param_1,&DAT_00147184,lVar8 + 0x100,0x20);
      iVar3 = FUN_0012c820(param_1,&DAT_00147184,lVar8 + 0x120,0x20);
      iVar4 = FUN_0012c820(param_1,&DAT_00147184,lVar8 + 0x140,10);
      iVar5 = FUN_0012c820(param_1,&DAT_00147184,lVar8 + 0x14a,8);
      iVar6 = FUN_0012c820(param_1,&DAT_00142db7,lVar8 + 0x154,lVar8 + 0x158,lVar8 + 0x15c);
      iVar7 = FUN_0012c820(param_1,&DAT_00143e3f,lVar8 + 0x15e,0x40,0xbe);
      uVar11 = iVar7 + iVar5 + iVar6 + iVar3 + iVar4 + iVar1 + iVar2;
      if (param_2 != 0x25a) {
        *(uint *)(lVar8 + 0x25c) = param_2 - 0x25a;
        iVar1 = FUN_0012c820(param_1,&DAT_00147184,lVar8 + 0x260);
        uVar11 = uVar11 + iVar1;
      }
      if (param_2 <= uVar11) {
        return 0;
      }
      param_2 = param_2 - uVar11;
      goto LAB_001192fc;
    }
    pcVar9 = "bext : %u (should be < %d)\n";
  }
  FUN_0012b2d0(param_1,pcVar9,param_2,uVar10);
LAB_001192fc:
  FUN_0012c820(param_1,&DAT_00142dbd,param_2);
  return 0;
}

