// 功能：功能未能确认；函数体调用了 FUN_0044dbc8、FUN_00438368。
// rea decompile_all
// name: FUN_0044f270
// address: 0x44f270
// body: available
// range: 0x44f270-0x44f2eb inclusive
// range: 0x44f2f0-0x44f333 inclusive
// range: 0x44f338-0x44f4a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0044f270(undefined4 *param_1,long *param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  ulong extraout_x8;
  long lVar10;
  long extraout_x9;
  uint uVar11;
  
  uVar3 = *(uint *)(param_3 + 4);
  if (uVar3 == 0) {
    *param_1 = 0;
    return (uint *)0x0;
  }
  uVar11 = uVar3;
  if (0 < (int)uVar3) {
    lVar6 = 0;
    do {
      lVar7 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      uVar11 = uVar11 + *(int *)(*(long *)(param_3 + 8) + lVar7);
    } while ((int)lVar6 < (int)uVar3);
  }
  lVar6 = (ulong)(uVar11 & *(uint *)((long)param_2 + 0x84)) * 0x10;
  uVar3 = *(uint *)(param_2[8] + lVar6);
  uVar9 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    lVar7 = 0;
    lVar6 = *(long *)(param_2[8] + lVar6 + 8);
    do {
      puVar8 = *(uint **)(lVar6 + lVar7 * 8);
      lVar7 = lVar7 + 1;
      if ((*puVar8 == uVar11) &&
         (iVar5 = FUN_0044dbc8(puVar8 + 2,param_3), uVar9 = extraout_x8, lVar6 = extraout_x9,
         iVar5 != 0)) {
        return puVar8;
      }
    } while ((int)lVar7 < (int)uVar9);
  }
  puVar8 = (uint *)FUN_00438368(0x58,1);
  if (puVar8 != (uint *)0x0) {
    iVar5 = FUN_0044ed70(puVar8 + 2,param_3);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_3 + 4);
      *(uint **)(puVar8 + 0xe) = puVar8 + 2;
      if (0 < iVar5) {
        lVar6 = 0;
        lVar10 = *param_2;
        lVar7 = *(long *)(param_3 + 8);
        do {
          while( true ) {
            lVar1 = lVar10 + (long)*(int *)(lVar7 + lVar6 * 4) * 0x10;
            cVar4 = *(char *)(lVar1 + 8);
            if (cVar4 != '\x01') break;
            if ((*(uint *)(lVar1 + 8) & 0x3ff00) != 0) {
              bVar2 = (byte)puVar8[0x14];
              *(byte *)(puVar8 + 0x14) =
                   bVar2 & 0xc0 |
                   bVar2 & 0x1f | (*(byte *)(lVar1 + 10) >> 4 & 1 | bVar2 >> 5 & 1) << 5;
LAB_0044f3b4:
              if ((*(uint *)(lVar1 + 8) & 0x3ff00) != 0) {
LAB_0044f3c0:
                *(byte *)(puVar8 + 0x14) = (byte)puVar8[0x14] | 0x80;
              }
            }
LAB_0044f3cc:
            lVar6 = lVar6 + 1;
            if (iVar5 <= (int)lVar6) goto LAB_0044f42c;
          }
          bVar2 = (byte)puVar8[0x14];
          bVar2 = bVar2 & 0xc0 |
                  bVar2 & 0x1f | (bVar2 >> 5 & 1 | *(byte *)(lVar1 + 10) >> 4 & 1) << 5;
          *(byte *)(puVar8 + 0x14) = bVar2;
          if (cVar4 != '\x02') {
            if (cVar4 != '\x04') {
              if (cVar4 != '\f') goto LAB_0044f3b4;
              goto LAB_0044f3c0;
            }
            *(byte *)(puVar8 + 0x14) = bVar2 | 0x40;
            goto LAB_0044f3cc;
          }
          lVar6 = lVar6 + 1;
          *(byte *)(puVar8 + 0x14) = bVar2 | 0x10;
        } while ((int)lVar6 < iVar5);
      }
LAB_0044f42c:
      iVar5 = FUN_0044e6e8(param_2,puVar8,uVar11);
      if (iVar5 == 0) {
        return puVar8;
      }
      FUN_0044d8c0(puVar8);
    }
    else {
      FUN_00437fd0(puVar8);
    }
  }
  *param_1 = 0xc;
  return (uint *)0x0;
}

