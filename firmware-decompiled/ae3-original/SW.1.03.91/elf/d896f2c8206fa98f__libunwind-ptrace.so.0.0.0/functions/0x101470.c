// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00101470
// address: 0x101470
// body: available
// range: 0x101470-0x10153f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fd7970e5dd2a726ac452961e0d90cc34aff2cf0cc6ba84ae12210e8596a0089
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00101470(long *param_1,char *param_2)

{
  ulong uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  
  lVar5 = *param_1;
  uVar1 = param_1[1];
  if ((6 < uVar1) && (iVar3 = FUN_001011f4(), iVar3 != 0)) {
    uVar2 = *(ushort *)(lVar5 + 0x3c);
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x3a);
    if ((ulong)(*(long *)(lVar5 + 0x28) + (long)(int)((uint)*(ushort *)(lVar5 + 0x3a) * (uint)uVar2)
               ) <= uVar1) {
      puVar7 = (uint *)(lVar5 + *(long *)(lVar5 + 0x28));
      if (puVar7 == (uint *)0x0) {
        return (uint *)0x0;
      }
      lVar5 = FUN_001011ac(param_1,*(undefined2 *)(lVar5 + 0x3e));
      if (lVar5 != 0) {
        for (iVar3 = 0; iVar3 < (int)(uint)uVar2; iVar3 = iVar3 + 1) {
          iVar4 = strcmp((char *)(lVar5 + (ulong)*puVar7),param_2);
          if (iVar4 == 0) {
            if (uVar1 < (ulong)(*(long *)(puVar7 + 6) + *(long *)(puVar7 + 8))) {
              puVar7 = (uint *)0x0;
            }
            return puVar7;
          }
          puVar7 = (uint *)((long)puVar7 + (uVar6 & 0xffff));
        }
      }
    }
  }
  return (uint *)0x0;
}

