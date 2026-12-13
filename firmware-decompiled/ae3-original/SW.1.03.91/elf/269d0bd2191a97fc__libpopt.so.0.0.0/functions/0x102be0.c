// 功能：功能未能确认；可见对 strcmp、realloc 的调用。
// rea decompile_all
// name: FUN_00102be0
// address: 0x102be0
// body: available
// range: 0x102be0-0x102d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102be0(long param_1,char *param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  undefined1 *puVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  lVar8 = *(long *)(param_1 + 0x2c0);
  if ((lVar8 == 0) || (*(int *)(param_1 + 0x2c8) < 1)) {
    return 0;
  }
  uVar2 = *(int *)(param_1 + 0x2c8) - 1;
  uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6;
  puVar10 = (undefined8 *)(lVar8 + uVar9);
  while (((param_2 != (char *)0x0 &&
          (((char *)*puVar10 == (char *)0x0 ||
           (iVar3 = strcmp(param_2,(char *)*puVar10), iVar3 != 0)))) ||
         (cVar1 = *(char *)(puVar10 + 1), cVar1 != param_3))) {
    puVar10 = puVar10 + -8;
    if (puVar10 == (undefined8 *)(uVar9 + (ulong)uVar2 * -0x40 + lVar8 + -0x40)) {
      return 0;
    }
  }
  if ((*(uint *)(param_1 + 700) & 1) == 0) {
    if (*(long *)(param_1 + 0x2e8) == 0) {
      *(undefined8 **)(param_1 + 0x2e8) = puVar10;
    }
    else {
      if (*(int *)(param_1 + 0x2dc) <= *(int *)(param_1 + 0x2d8) + 1) {
        uVar2 = *(int *)(param_1 + 0x2dc) + 10;
        *(uint *)(param_1 + 0x2dc) = uVar2;
        pvVar4 = realloc(*(void **)(param_1 + 0x2d0),
                         -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
        *(void **)(param_1 + 0x2d0) = pvVar4;
      }
      uVar2 = *(uint *)(param_1 + 0x2d8);
      *(uint *)(param_1 + 0x2d8) = uVar2 + 1;
      lVar8 = *(long *)(param_1 + 0x2d0);
      if (lVar8 != 0) {
        if (param_2 == (char *)0x0) {
          sVar5 = 3;
        }
        else {
          sVar5 = strlen(param_2);
          sVar5 = sVar5 + 3;
        }
        puVar6 = malloc(sVar5);
        uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        if (puVar6 == (undefined1 *)0x0) {
          *(undefined8 *)(lVar8 + uVar9) = 0;
        }
        else {
          *(undefined1 **)(lVar8 + uVar9) = puVar6;
          *puVar6 = 0x2d;
          if (param_2 == (char *)0x0) {
            pcVar7 = puVar6 + 2;
            puVar6[1] = cVar1;
          }
          else {
            *(undefined2 *)(puVar6 + 1) = 0x2d;
            pcVar7 = stpcpy(puVar6 + 2,param_2);
          }
          *pcVar7 = '\0';
        }
      }
    }
  }
  return 1;
}

