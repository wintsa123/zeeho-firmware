// 功能：功能未能确认；可见对 BuffersFree 的调用。
// rea decompile_all
// name: BuffersAllocate
// address: 0x103e38
// body: available
// range: 0x103e38-0x103fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * BuffersAllocate(void)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  undefined1 *puVar11;
  undefined1 *puVar12;
  
  puVar1 = malloc(0x68c8);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
LAB_00103f9c:
    return puVar1;
  }
  puVar10 = puVar1;
  do {
    puVar9 = (undefined8 *)((long)puVar10 + 1);
    *(undefined1 *)puVar10 = 0;
    puVar10 = puVar9;
  } while (puVar9 != puVar1 + 0xd19);
  puVar2 = malloc(0x48);
  puVar3 = malloc(0x11c);
  puVar4 = malloc(0x148);
  puVar5 = malloc(0x348);
  puVar6 = malloc(0x1210);
  puVar7 = malloc(0x2204);
  puVar8 = malloc(0x1b20);
  *puVar1 = puVar2;
  puVar1[1] = puVar4;
  puVar1[2] = puVar3;
  puVar1[3] = puVar6;
  puVar1[4] = puVar5;
  puVar1[5] = puVar8;
  puVar1[6] = puVar7;
  if ((!(puVar2 == (undefined1 *)0x0 || puVar4 == (undefined1 *)0x0)) &&
     (!(puVar3 == (undefined1 *)0x0 || puVar6 == (undefined1 *)0x0))) {
    puVar12 = puVar2;
    if (!((puVar5 == (undefined1 *)0x0 || puVar8 == (undefined1 *)0x0) ||
         puVar7 == (undefined1 *)0x0)) {
      do {
        puVar11 = puVar12 + 1;
        *puVar12 = 0;
        puVar12 = puVar11;
      } while (puVar11 != puVar2 + 0x48);
      puVar2 = puVar4;
      do {
        puVar12 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar12;
      } while (puVar12 != puVar4 + 0x148);
      puVar2 = puVar3;
      do {
        puVar4 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar4;
      } while (puVar3 + 0x11c != puVar4);
      puVar2 = puVar6;
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar3;
      } while (puVar3 != puVar6 + 0x1210);
      puVar2 = puVar5;
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar3;
      } while (puVar3 != puVar5 + 0x348);
      puVar2 = puVar8;
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar3;
      } while (puVar3 != puVar8 + 0x1b20);
      puVar2 = puVar7;
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar3;
      } while (puVar7 + 0x2204 != puVar3);
      goto LAB_00103f9c;
    }
  }
  BuffersFree(puVar1);
  return (undefined8 *)0x0;
}

