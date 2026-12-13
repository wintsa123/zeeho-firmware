// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011b280
// address: 0x11b280
// body: available
// range: 0x11b280-0x11b3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b280(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  lVar7 = *(long *)(param_3 + 0x6ed8);
  lVar4 = *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,0,param_3 + 0x249c);
    FUN_00109280(param_2,1,param_3 + 0x249c);
  }
  lVar9 = *(long *)(param_3 + 0x2430);
  uVar3 = *(int *)(param_3 + 0x245c) - 1;
  lVar10 = *(long *)(param_3 + 0x2438);
  uVar1 = uVar3 & 0xf;
  *(uint *)(param_3 + 0x245c) = uVar1;
  uVar6 = (ulong)(uVar1 + 1);
  lVar2 = (ulong)uVar1 * 4;
  lVar5 = lVar9 + lVar2;
  if ((uVar3 & 1) == 0) {
    uVar8 = *(undefined8 *)(param_3 + 0x2448);
    FUN_001184c0(lVar5,lVar10 + lVar2 + 4,param_1);
    lVar5 = (long)*(int *)(param_3 + 0x245c) * 4;
    FUN_001184c0(*(long *)(param_3 + 0x2440) + lVar5,*(long *)(param_3 + 0x2448) + lVar5 + 4,param_2
                );
  }
  else {
    uVar8 = *(undefined8 *)(param_3 + 0x2440);
    FUN_001184c0(lVar10 + (uVar6 & 0xf) * 4,lVar5,param_1);
    FUN_001184c0(*(long *)(param_3 + 0x2448) + ((ulong)(*(int *)(param_3 + 0x245c) + 1) & 0xf) * 4,
                 *(long *)(param_3 + 0x2440) + (long)*(int *)(param_3 + 0x245c) * 4,param_2);
    uVar6 = (ulong)uVar1;
    lVar10 = lVar9;
  }
  FUN_00118a94(*(undefined8 *)(param_3 + 0x2480),lVar10,uVar8,lVar7 + lVar4,uVar6);
  *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x100;
  return 0;
}

