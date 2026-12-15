// 功能：功能未能确认；可见对 QUnicodeTools::initCharAttributes 的调用。
// rea decompile_all
// name: FUN_00288c00
// address: 0x288c00
// body: available
// range: 0x288c00-0x288d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00288c00(long param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 *local_808;
  undefined1 auStack_800 [2048];
  
  plVar6 = *(long **)(param_1 + 0x98);
  uVar1 = *(uint *)(*plVar6 + 4);
  if ((int)uVar1 < 0x101) {
    local_808 = auStack_800;
  }
  else {
    local_808 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  }
  iVar2 = *(int *)(*plVar6 + 4);
  for (uVar8 = 0; (int)uVar8 < iVar2; uVar8 = uVar8 + 1) {
    puVar4 = (undefined4 *)FUN_0029073c(plVar6,uVar8 & 0xffffffff);
    bVar3 = *(byte *)(puVar4 + 1);
    *(undefined4 *)(local_808 + uVar8 * 8) = *puVar4;
    *(uint *)(local_808 + uVar8 * 8 + 4) = (uint)bVar3;
  }
  lVar5 = plVar6[0xb];
  QUnicodeTools::initCharAttributes
            (lVar5 + *(long *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 4),local_808,uVar1,plVar6[2],
             0x19);
  lVar5 = *(long *)(param_1 + 0x98);
  uVar7 = *(undefined8 *)(lVar5 + 0x10);
  *(byte *)(lVar5 + 0x54) = *(byte *)(lVar5 + 0x54) | 0x10;
  if (local_808 != auStack_800) {
    free(local_808);
  }
  return uVar7;
}

