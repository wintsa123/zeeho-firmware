// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_004408d8
// address: 0x4408d8
// body: available
// range: 0x4408d8-0x440a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004408d8(byte *param_1,long param_2,void *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  uint *puVar6;
  undefined8 uVar7;
  uint uVar8;
  byte *pbVar9;
  
  puVar6 = memset(param_3,0,0xc88);
  if (param_1 == (byte *)0x0) {
LAB_00440904:
    uVar7 = 0;
  }
  else {
    pbVar9 = param_1;
    while( true ) {
      if (param_1 + param_2 <= pbVar9) goto LAB_00440904;
      bVar4 = *pbVar9;
      pbVar1 = pbVar9 + 1;
      uVar3 = *puVar6;
      if (((long)(param_1 + param_2) - (long)pbVar1 < (long)(ulong)bVar4) || (bVar4 < 0x18)) break;
      pbVar2 = pbVar1 + bVar4;
      *(byte **)(puVar6 + (ulong)uVar3 * 0x10 + 2) = pbVar1;
      *(byte **)(puVar6 + (ulong)uVar3 * 0x10 + 4) = pbVar9 + 7;
      *(byte *)(puVar6 + (ulong)uVar3 * 0x10 + 6) = pbVar9[0xd];
      *(ushort *)((long)puVar6 + (ulong)uVar3 * 0x40 + 0x1a) = CONCAT11(pbVar9[0xe],pbVar9[0xf]);
      *(byte **)(puVar6 + (ulong)uVar3 * 0x10 + 8) = pbVar9 + 0x10;
      pbVar1 = pbVar9 + 0x19;
      lVar5 = (ulong)pbVar9[0x18] * 8;
      if ((long)pbVar2 - (long)pbVar1 < lVar5) break;
      *(byte *)(puVar6 + (ulong)uVar3 * 0x10 + 10) = pbVar9[0x18];
      pbVar9 = pbVar1 + lVar5;
      *(byte **)(puVar6 + (ulong)uVar3 * 0x10 + 0xc) = pbVar1;
      if (((long)pbVar2 - (long)pbVar9 < 4) || (CONCAT11(pbVar1[lVar5],pbVar9[1]) != 0x1011)) break;
      uVar8 = (uint)CONCAT11(pbVar9[2],pbVar9[3]);
      if ((long)pbVar2 - (long)(pbVar9 + 4) < (long)(ulong)CONCAT11(pbVar9[2],pbVar9[3])) break;
      if (0x20 < uVar8) {
        uVar8 = 0x20;
      }
      *(byte **)(puVar6 + (ulong)uVar3 * 0x10 + 0xe) = pbVar9 + 4;
      *(ulong *)(puVar6 + (ulong)uVar3 * 0x10 + 0x10) = (ulong)uVar8;
      *puVar6 = uVar3 + 1;
      pbVar9 = pbVar2;
      if (uVar3 + 1 == 0x32) break;
    }
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

