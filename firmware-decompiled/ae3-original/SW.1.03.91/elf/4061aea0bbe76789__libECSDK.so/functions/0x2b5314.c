// 功能：功能未能确认；可见对 __strdup 的调用。
// rea decompile_all
// name: FUN_002b5314
// address: 0x2b5314
// body: available
// range: 0x2b5314-0x2b5317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b5314(long *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint uVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  
  plVar4 = (long *)FUN_002b50e8(param_1,param_1 + 1,param_2);
  if (plVar4 != (long *)0x0) {
    (*(code *)param_1[4])(*plVar4 + 0x10,param_3);
    return 0;
  }
  puVar5 = malloc(0x28);
  if (puVar5 == (uint *)0x0) {
LAB_002b53f0:
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = __strdup(param_2);
    bVar1 = *param_2;
    uVar7 = (uint)bVar1;
    *(undefined8 *)(puVar5 + 2) = uVar6;
    uVar2 = 0x1505;
    if (bVar1 != 0) {
      do {
        uVar2 = uVar7 ^ uVar2 * 0x21;
        param_2 = param_2 + 1;
        uVar7 = (uint)*param_2;
      } while (uVar7 != 0);
    }
    pcVar8 = (code *)param_1[3];
    *puVar5 = uVar2;
    uVar6 = (*pcVar8)(param_3);
    *(undefined8 *)(puVar5 + 4) = uVar6;
    uVar2 = *(uint *)(param_1 + 1);
    uVar7 = *(uint *)((long)param_1 + 0xc);
    puVar5[8] = 0;
    puVar5[9] = 0;
    if (uVar2 <= uVar7) {
      iVar3 = uVar2 << 1;
      if (uVar2 == 0) {
        iVar3 = 1;
      }
      iVar3 = FUN_002b4f80(param_1,iVar3);
      if (iVar3 != 0) {
        FUN_002b5098(param_1 + 2,puVar5);
        goto LAB_002b53f0;
      }
      uVar2 = *(uint *)(param_1 + 1);
      uVar7 = *(uint *)((long)param_1 + 0xc);
    }
    lVar10 = *param_1;
    uVar6 = 0;
    lVar9 = (long)(int)(uVar2 - 1 & *puVar5);
    *(undefined8 *)(puVar5 + 8) = *(undefined8 *)(lVar10 + lVar9 * 8);
    *(uint **)(lVar10 + lVar9 * 8) = puVar5;
    *(uint *)((long)param_1 + 0xc) = uVar7 + 1;
  }
  return uVar6;
}

