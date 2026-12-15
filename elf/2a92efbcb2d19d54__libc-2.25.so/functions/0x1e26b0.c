// 功能：功能未能确认；可见对 strndup、if_freenameindex 的调用。
// rea decompile_all
// name: if_nameindex
// address: 0x1e26b0
// body: available
// range: 0x1e26b0-0x1e29e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

if_nameindex * if_nameindex(void)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  uint *puVar9;
  char *pcVar8;
  uint *puVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  ulong uVar14;
  if_nameindex *__ptr;
  if_nameindex *piVar15;
  long *plVar16;
  undefined8 local_20;
  undefined4 local_18;
  long *local_10;
  undefined8 uStack_8;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = (long *)0x0;
  uStack_8 = 0;
  iVar5 = FUN_001e2e28(&local_20);
  if (iVar5 < 0) {
    return (if_nameindex *)0x0;
  }
  __ptr = (if_nameindex *)0x0;
  iVar5 = FUN_001e2af8(&local_20,0x12);
  plVar16 = local_10;
  if (iVar5 < 0) goto LAB_001e2938;
  if (local_10 == (long *)0x0) {
    __ptr = malloc(0x10);
    piVar15 = __ptr;
    if (__ptr == (if_nameindex *)0x0) goto LAB_001e29a0;
  }
  else {
    uVar13 = 0;
    plVar12 = local_10;
    do {
      puVar10 = (uint *)plVar12[1];
      uVar1 = uVar13 + 1;
      uVar6 = (ulong)uVar1;
      if ((puVar10 != (uint *)0x0) && (uVar11 = plVar12[2], 0xf < uVar11)) {
        uVar2 = *puVar10;
        do {
          if ((uVar2 < 0x10) || (uVar11 < uVar2)) break;
          uVar14 = (ulong)(uVar2 + 3) & 0xfffffffc;
          uVar6 = (ulong)uVar1;
          uVar11 = uVar11 - uVar14;
          if ((puVar10[3] == local_20._4_4_) && (puVar10[2] == *(uint *)(plVar12 + 3))) {
            if ((short)puVar10[1] == 3) break;
            if ((short)puVar10[1] == 0x10) {
              uVar6 = (ulong)(uVar13 + 2);
              uVar13 = uVar1;
            }
          }
          puVar10 = (uint *)((long)puVar10 + uVar14);
          if (uVar11 < 0x10) break;
          uVar2 = *puVar10;
          uVar1 = uVar13 + 1;
        } while( true );
      }
      plVar12 = (long *)*plVar12;
    } while (plVar12 != (long *)0x0);
    __ptr = malloc(uVar6 << 4);
    if (__ptr == (if_nameindex *)0x0) {
LAB_001e29a0:
      puVar4 = PTR_00246e40;
      lVar3 = tpidr_el0;
      __ptr = (if_nameindex *)0x0;
      *(undefined4 *)(puVar4 + lVar3) = 0x69;
      goto LAB_001e2938;
    }
    uVar6 = 0;
    uVar11 = 0;
    do {
      puVar10 = (uint *)plVar16[1];
      piVar15 = __ptr + uVar6;
      if ((((puVar10 != (uint *)0x0) && (uVar14 = plVar16[2], 0xf < uVar14)) && (0xf < *puVar10)) &&
         (uVar7 = (ulong)*puVar10, uVar7 <= uVar14)) {
        do {
          piVar15 = __ptr + uVar6;
          if ((puVar10[3] == local_20._4_4_) && (puVar10[2] == *(uint *)(plVar16 + 3))) {
            if ((short)puVar10[1] == 3) break;
            if ((short)puVar10[1] != 0x10) goto LAB_001e2804;
            uVar7 = uVar7 - 0x20;
            piVar15->if_index = puVar10[5];
            puVar9 = puVar10 + 8;
            if (((3 < uVar7) && (uVar6 = (ulong)(ushort)puVar10[8], 3 < (ushort)puVar10[8])) &&
               (uVar6 <= uVar7)) {
              if (*(short *)((long)puVar10 + 0x22) == 3) {
                puVar9 = puVar10 + 9;
              }
              else {
                do {
                  uVar6 = (ulong)((int)uVar6 + 3) & 0x1fffc;
                  uVar7 = uVar7 - uVar6;
                  puVar9 = (uint *)((long)puVar9 + uVar6);
                  if (((uVar7 < 4) || (uVar6 = (ulong)(ushort)*puVar9, (ushort)*puVar9 < 4)) ||
                     (uVar7 < uVar6)) goto LAB_001e28ec;
                } while (*(short *)((long)puVar9 + 2) != 3);
                puVar9 = puVar9 + 1;
              }
              pcVar8 = strndup((char *)puVar9,uVar6 - 4);
              piVar15->if_name = pcVar8;
              if (pcVar8 == (char *)0x0) {
                piVar15->if_index = 0;
                if_freenameindex(__ptr);
                goto LAB_001e29a0;
              }
            }
LAB_001e28ec:
            uVar13 = *puVar10;
            uVar6 = (ulong)((int)uVar11 + 1);
            piVar15 = __ptr + uVar6;
            uVar11 = uVar6;
          }
          else {
LAB_001e2804:
            uVar13 = *puVar10;
          }
          uVar7 = (ulong)(uVar13 + 3) & 0xfffffffc;
          uVar14 = uVar14 - uVar7;
          if (uVar14 < 0x10) break;
          puVar10 = (uint *)((long)puVar10 + uVar7);
          if ((*puVar10 < 0x10) || (uVar7 = (ulong)*puVar10, uVar14 < uVar7)) break;
        } while( true );
      }
      plVar16 = (long *)*plVar16;
    } while (plVar16 != (long *)0x0);
  }
  piVar15->if_index = 0;
  piVar15->if_name = (char *)0x0;
LAB_001e2938:
  FUN_001e2aa0(&local_20);
  FUN_001e2e18(&local_20);
  return __ptr;
}

