// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_00407844
// address: 0x407844
// body: available
// range: 0x407844-0x4079e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00407844(undefined1 *param_1,long param_2,uint param_3,uint param_4,undefined1 *param_5,
            uint param_6,uint param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  long lVar5;
  long lVar6;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  lVar6 = *(long *)(param_2 + 0x90);
  puVar1 = &DAT_00466bd0;
  if (param_3 < CONCAT11(*param_1,param_1[1])) {
    puVar1 = param_1 + (ulong)param_3 * 4 + 2;
  }
  puVar2 = &DAT_00466bd0;
  if (CONCAT11(puVar1[2],puVar1[3]) != 0) {
    puVar2 = param_1 + CONCAT11(puVar1[2],puVar1[3]);
  }
  if (((param_4 < CONCAT11(*param_5,param_5[1])) && (CONCAT11(*puVar1,puVar1[1]) < param_6)) &&
     (lVar5 = ((ulong)((uint)CONCAT11(*puVar1,puVar1[1]) + param_4 * param_6) + 1) * 2,
     uVar4 = param_5[lVar5], uVar3 = param_5[lVar5 + 1], CONCAT11(uVar4,uVar3) != 0)) {
    FUN_003fffd0(lVar6,param_7,*(undefined4 *)(lVar6 + 0xac));
    FUN_00407310(puVar2,param_2,
                 *(undefined4 *)(*(long *)(lVar6 + 0xc0) + (ulong)*(uint *)(lVar6 + 0xac) * 0x14),
                 &local_10,&local_c);
    FUN_00407310(param_5 + CONCAT11(uVar4,uVar3),param_2,
                 *(undefined4 *)(*(long *)(lVar6 + 0xc0) + (ulong)param_7 * 0x14),&local_8,&local_4)
    ;
    lVar5 = *(long *)(lVar6 + 0xd0) + (ulong)*(uint *)(lVar6 + 0xac) * 0x14;
    *(int *)(lVar5 + 8) = local_8 - local_10;
    *(int *)(lVar5 + 0xc) = local_4 - local_c;
    *(undefined1 *)(lVar5 + 0x12) = 1;
    *(short *)(lVar5 + 0x10) = (short)param_7 - (short)*(undefined4 *)(lVar6 + 0xac);
    *(uint *)(lVar6 + 0x74) = *(uint *)(lVar6 + 0x74) | 8;
    *(int *)(lVar6 + 0xac) = *(int *)(lVar6 + 0xac) + 1;
    return 1;
  }
  return 0;
}

