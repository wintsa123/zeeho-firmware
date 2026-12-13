// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043fae8
// address: 0x43fae8
// body: available
// range: 0x43fae8-0x43fc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043fae8(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_310 [24];
  undefined1 auStack_2f8 [80];
  undefined1 *local_2a8;
  long local_298;
  undefined1 *local_278;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  void *local_180;
  long local_150;
  undefined8 local_148;
  ushort local_140;
  ushort local_13e;
  ushort local_13c;
  ushort local_13a;
  ushort local_138;
  ushort local_12c;
  ushort local_12a;
  ushort local_108 [92];
  undefined8 local_50 [10];
  
  FUN_004161dc(2,"P2P: Parsing WPS IE");
  iVar2 = FUN_00450e50(param_1,auStack_2f8);
  if (iVar2 == 0) {
    uVar6 = 0;
    if (((local_180 != (void *)0x0) && (local_138 < 0x21)) && (*(char *)(param_2 + 0xf1) == '\0')) {
      memcpy((void *)(param_2 + 0xf1),local_180,(ulong)local_138);
    }
    if (local_2a8 != (undefined1 *)0x0) {
      *(ushort *)(param_2 + 0x11c) = CONCAT11(*local_2a8,local_2a8[1]);
      FUN_004161dc(2,"P2P: Config Methods (WPS): 0x%x");
    }
    if (local_278 != (undefined1 *)0x0) {
      *(ushort *)(param_2 + 0x114) = CONCAT11(*local_278,local_278[1]);
      FUN_004161dc(2,"P2P: Device Password ID: %d");
      *(undefined4 *)(param_2 + 0x118) = 1;
    }
    if (local_298 != 0) {
      *(long *)(param_2 + 0x120) = local_298;
      uVar3 = FUN_00450a8c(local_298,auStack_310,0x15);
      FUN_004161dc(2,"P2P: Primary Device Type (WPS): %s",uVar3);
    }
    if (local_150 != 0) {
      *(long *)(param_2 + 0x128) = local_150;
      *(ulong *)(param_2 + 0x130) = (ulong)local_12c;
    }
    lVar4 = 0;
    puVar5 = (undefined8 *)(param_2 + 0x138);
    do {
      *puVar5 = *(undefined8 *)((long)local_50 + lVar4 * 4);
      lVar1 = lVar4 + 2;
      puVar5[10] = (ulong)*(ushort *)((long)local_108 + lVar4);
      lVar4 = lVar1;
      puVar5 = puVar5 + 1;
    } while (lVar1 != 0x14);
    *(undefined8 *)(param_2 + 0x1d8) = local_1a0;
    *(ulong *)(param_2 + 0x1e0) = (ulong)local_140;
    *(undefined8 *)(param_2 + 0x1e8) = local_198;
    *(ulong *)(param_2 + 0x1f0) = (ulong)local_13e;
    *(undefined8 *)(param_2 + 0x1f8) = local_190;
    *(ulong *)(param_2 + 0x200) = (ulong)local_13c;
    *(undefined8 *)(param_2 + 0x208) = local_188;
    *(ulong *)(param_2 + 0x210) = (ulong)local_13a;
    *(undefined8 *)(param_2 + 0x218) = local_148;
    *(ulong *)(param_2 + 0x220) = (ulong)local_12a;
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

