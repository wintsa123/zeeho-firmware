// 功能：功能未能确认；函数体调用了 FUN_00371818。
// rea decompile_all
// name: FUN_00371c48
// address: 0x371c48
// body: available
// range: 0x371c48-0x371d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00371c48(long param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 local_20;
  int local_18;
  int local_14;
  undefined8 local_10;
  undefined4 uStack_8;
  byte local_4;
  undefined3 uStack_3;
  
  lVar1 = *(long *)(param_1 + 0x40) + (long)param_2 * 0xc;
  iVar5 = *(int *)(*(long *)(param_1 + 0x40) + (long)param_2 * 0xc);
  uVar6 = (ulong)*(uint *)(lVar1 + 4);
  puVar2 = (undefined8 *)
           (*(long *)(param_1 + 0x10) +
           (-(ulong)(*(uint *)(lVar1 + 4) >> 0x1f) & 0xffffffe000000000 | uVar6 << 5));
  if (*(int *)(puVar2 + 1) != iVar5) {
    if (iVar5 == *(int *)((long)puVar2 + 0xc)) {
      uVar6 = (ulong)*(uint *)(puVar2 + 2);
    }
    else {
      local_20 = *puVar2;
      local_10 = puVar2[2];
      uVar4 = puVar2[3];
      bVar3 = *(byte *)(lVar1 + 8) ^ 1;
      local_4 = (byte)((ulong)uVar4 >> 0x20);
      local_4 = bVar3 | local_4;
      uStack_3 = (undefined3)((ulong)uVar4 >> 0x28);
      uStack_8 = (undefined4)uVar4;
      *(byte *)((long)puVar2 + 0x1c) = bVar3;
      if (*(char *)((long)puVar2 + 0x1d) == '\0') {
        _local_18 = CONCAT44(iVar5,(int)puVar2[1]);
        *(int *)(puVar2 + 1) = iVar5;
        FUN_00371818(param_1 + 8,&local_20);
        uVar6 = (ulong)*(uint *)(lVar1 + 4);
      }
      else {
        *(int *)((long)puVar2 + 0xc) = iVar5;
        _local_18 = CONCAT44((int)((ulong)puVar2[1] >> 0x20),iVar5);
        FUN_00371818(param_1 + 8,&local_20);
        uVar6 = (ulong)(*(int *)(param_1 + 0xc) - 1);
      }
    }
  }
  return uVar6;
}

