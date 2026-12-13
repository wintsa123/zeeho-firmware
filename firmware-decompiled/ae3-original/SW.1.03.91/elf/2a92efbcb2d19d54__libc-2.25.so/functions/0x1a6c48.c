// 功能：功能未能确认；检查条件 param_1[10] != 0。
// rea decompile_all
// name: FUN_001a6c48
// address: 0x1a6c48
// body: available
// range: 0x1a6c48-0x1a6cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246ea8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a6c48(long *param_1)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  
  iVar5 = *(int *)((long)param_1 + 0x2c);
  iVar1 = *(int *)((long)param_1 + 0x34);
  if ((int)param_1[8] < *(int *)((long)param_1 + 0x34)) {
    iVar1 = (int)param_1[8];
  }
  if (iVar5 < iVar1) {
    puVar3 = PTR_00246dc8;
    lVar7 = (long)iVar5;
    puVar4 = PTR_00246ea8;
    lVar2 = tpidr_el0;
    do {
      while( true ) {
        bVar6 = *(byte *)(*param_1 + (long)(iVar5 + (int)param_1[5]));
        uVar8 = (ulong)bVar6;
        if (param_1[10] != 0) {
          bVar6 = *(byte *)(param_1[10] + uVar8);
          uVar8 = (ulong)bVar6;
        }
        if ((*(ushort *)(*(long *)(puVar3 + lVar2) + uVar8 * 2) >> 9 & 1) != 0) break;
        *(byte *)(param_1[1] + lVar7) = bVar6;
        iVar5 = iVar5 + 1;
        lVar7 = lVar7 + 1;
        if (iVar1 == iVar5) goto LAB_001a6cdc;
      }
      iVar5 = iVar5 + 1;
      *(char *)(param_1[1] + lVar7) = (char)*(undefined4 *)(*(long *)(puVar4 + lVar2) + uVar8 * 4);
      lVar7 = lVar7 + 1;
    } while (iVar1 != iVar5);
  }
LAB_001a6cdc:
  *(int *)((long)param_1 + 0x2c) = iVar5;
  *(int *)(param_1 + 6) = iVar5;
  return;
}

