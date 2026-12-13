// 功能：功能未能确认；函数体调用了 FUN_001d6254、FUN_001be5ec。
// rea decompile_all
// name: FUN_002489f8
// address: 0x2489f8
// body: available
// range: 0x2489f8-0x248b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002489f8(long param_1,long *param_2,undefined8 *param_3,undefined1 *param_4)

{
  ulong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  uint uVar7;
  undefined1 local_8;
  undefined7 uStack_7;
  
  FUN_001d6254(&local_8,*(undefined8 *)(*param_2 + 0x18));
  uVar2 = *(uint *)(CONCAT71(uStack_7,local_8) + 4);
  FUN_001be5ec(&local_8);
  uVar7 = *(uint *)(param_1 + 8);
  if (uVar7 < uVar2) {
    *(uint *)(param_1 + 8) = uVar7 + 1;
    if (param_4 != (undefined1 *)0x0) {
      FUN_0021c850(&local_8,10);
      *param_4 = local_8;
    }
    if (param_3 != (undefined8 *)0x0) {
      uVar3 = FUN_0024889c(*param_2,uVar7);
      *param_3 = uVar3;
    }
    uVar4 = (ulong)uVar7 | 0x3800000000000;
  }
  else {
    if (((uVar7 == uVar2) && (lVar5 = *(long *)(*param_2 + 0x10), lVar5 != 0)) &&
       (*(short *)(lVar5 + 8) == 1)) {
      lVar5 = *(long *)(lVar5 + 0x18);
      if (*(long *)(lVar5 + 0x18) == 0) {
        puVar6 = (ulong *)(lVar5 + 0x10);
      }
      else {
        puVar6 = *(ulong **)(lVar5 + 0x30);
      }
      while (puVar6 != (ulong *)0x0) {
        uVar7 = (uint)puVar6[3];
        while( true ) {
          puVar1 = (ulong *)(*puVar6 & 0xfffffffffffffffc);
          if (puVar1 == (ulong *)0x0) break;
          if (puVar6 == (ulong *)puVar1[2]) {
            uVar7 = uVar7 + (int)puVar1[3];
          }
          puVar6 = puVar1;
        }
        if (uVar2 <= uVar7) break;
        puVar6 = (ulong *)FUN_0021b4dc();
      }
    }
    uVar4 = FUN_00237f24(param_1,param_2,param_3,param_4);
  }
  return uVar4;
}

