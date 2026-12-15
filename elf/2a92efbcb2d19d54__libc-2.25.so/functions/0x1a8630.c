// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_001a8630
// address: 0x1a8630
// body: available
// range: 0x1a8630-0x1a8893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001a8630(undefined4 *param_1,long *param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint *puVar13;
  uint uVar14;
  
  uVar14 = *(uint *)(param_3 + 4);
  if (uVar14 == 0) {
    *param_1 = 0;
    return (uint *)0x0;
  }
  if (0 < (int)uVar14) {
    uVar5 = uVar14 - 1;
    piVar1 = *(int **)(param_3 + 8) + 1;
    piVar6 = piVar1;
    piVar10 = *(int **)(param_3 + 8);
    do {
      piVar9 = piVar6;
      uVar14 = uVar14 + *piVar10;
      piVar6 = piVar9 + 1;
      piVar10 = piVar9;
    } while (piVar1 + uVar5 != piVar9);
  }
  lVar8 = (ulong)(uVar14 & *(uint *)((long)param_2 + 0x84)) * 0x10;
  iVar7 = *(int *)(param_2[8] + lVar8);
  if (0 < iVar7) {
    puVar11 = *(undefined8 **)(param_2[8] + lVar8 + 8);
    puVar12 = puVar11 + (ulong)(iVar7 - 1) + 1;
    do {
      puVar13 = (uint *)*puVar11;
      puVar11 = puVar11 + 1;
      if ((*puVar13 == uVar14) && (iVar7 = FUN_001a72b8(puVar13 + 2,param_3), iVar7 != 0)) {
        return puVar13;
      }
    } while (puVar12 != puVar11);
  }
  puVar13 = calloc(0x58,1);
  if (puVar13 != (uint *)0x0) {
    iVar7 = FUN_001a80e8(puVar13 + 2,param_3);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_3 + 4);
      *(uint **)(puVar13 + 0xe) = puVar13 + 2;
      if (0 < iVar7) {
        lVar8 = *param_2;
        piVar1 = *(int **)(param_3 + 8) + 1;
        piVar6 = piVar1;
        piVar10 = *(int **)(param_3 + 8);
        do {
          piVar9 = piVar6;
          lVar2 = lVar8 + (long)*piVar10 * 0x10;
          cVar4 = *(char *)(lVar2 + 8);
          if (cVar4 == '\x01') {
            if ((*(uint *)(lVar2 + 8) & 0x3ff00) != 0) {
              bVar3 = (byte)puVar13[0x14];
              *(byte *)(puVar13 + 0x14) =
                   bVar3 & 0xc0 |
                   bVar3 & 0x1f | (bVar3 >> 5 & 1 | *(byte *)(lVar2 + 10) >> 4 & 1) << 5;
LAB_001a87c8:
              *(byte *)(puVar13 + 0x14) = (byte)puVar13[0x14] | 0x80;
            }
          }
          else {
            bVar3 = (byte)puVar13[0x14];
            bVar3 = bVar3 & 0xc0 |
                    bVar3 & 0x1f | (bVar3 >> 5 & 1 | *(byte *)(lVar2 + 10) >> 4 & 1) << 5;
            *(byte *)(puVar13 + 0x14) = bVar3;
            if (cVar4 == '\x02') {
              *(byte *)(puVar13 + 0x14) = bVar3 | 0x10;
            }
            else if (cVar4 == '\x04') {
              *(byte *)(puVar13 + 0x14) = bVar3 | 0x40;
            }
            else if ((cVar4 == '\f') || ((*(uint *)(lVar2 + 8) & 0x3ff00) != 0)) goto LAB_001a87c8;
          }
          if (piVar1 + (iVar7 - 1) == piVar9) break;
          piVar6 = piVar9 + 1;
          piVar10 = piVar9;
        } while( true );
      }
      iVar7 = FUN_001a6140(param_2,puVar13,uVar14);
      if (iVar7 == 0) {
        return puVar13;
      }
      FUN_001a6fb0(puVar13);
    }
    else {
      free(puVar13);
    }
  }
  *param_1 = 0xc;
  return (uint *)0x0;
}

