// 功能：功能未能确认；函数体调用了 FUN_00465b90、FUN_00465880。
// rea decompile_all
// name: FUN_00465484
// address: 0x465484
// body: available
// range: 0x465484-0x4654eb inclusive
// range: 0x4654f0-0x4655a3 inclusive
// range: 0x4655a8-0x465773 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00465484(void)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar8;
  long lVar7;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  uint *puVar12;
  long *plVar13;
  ulong uVar14;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  long *local_10;
  undefined8 uStack_8;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = (long *)0x0;
  uStack_8 = 0;
  iVar4 = FUN_00465b90(&local_20);
  if (iVar4 < 0) {
    return 0;
  }
  iVar4 = FUN_00465880(&local_20,0x12);
  plVar13 = local_10;
  if (iVar4 < 0) {
    lVar6 = 0;
    goto LAB_004656cc;
  }
  if (local_10 == (long *)0x0) {
    lVar7 = 0;
    lVar6 = FUN_00437870(0x10);
    if (lVar6 == 0) goto LAB_00465714;
  }
  else {
    iVar4 = 0;
    plVar11 = local_10;
    do {
      puVar12 = (uint *)plVar11[1];
      uVar14 = plVar11[2];
      if (puVar12 != (uint *)0x0) {
        while (0xf < uVar14) {
          while( true ) {
            uVar2 = *puVar12;
            if ((uVar2 < 0x10) || (uVar14 < uVar2)) goto LAB_00465558;
            uVar5 = (ulong)(uVar2 + 3) & 0xfffffffc;
            uVar14 = uVar14 - uVar5;
            if ((puVar12[3] != local_1c) || (puVar12[2] != *(uint *)(plVar11 + 3))) break;
            puVar8 = puVar12 + 1;
            if ((short)*puVar8 == 3) goto LAB_00465558;
            puVar12 = (uint *)((long)puVar12 + uVar5);
            if ((short)*puVar8 == 0x10) {
              iVar4 = iVar4 + 1;
            }
            if (uVar14 < 0x10) goto LAB_00465558;
          }
          puVar12 = (uint *)((long)puVar12 + uVar5);
        }
      }
LAB_00465558:
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
    lVar6 = FUN_00437870((ulong)(iVar4 + 1) << 4);
    if (lVar6 == 0) {
LAB_00465714:
      lVar7 = tpidr_el0;
      lVar6 = 0;
      *(undefined4 *)((undefined *)0x80 + lVar7) = 0x69;
      goto LAB_004656cc;
    }
    uVar14 = 0;
    do {
      puVar12 = (uint *)plVar13[1];
      uVar5 = plVar13[2];
      if ((((puVar12 != (uint *)0x0) && (0xf < uVar5)) && (uVar9 = (ulong)*puVar12, 0xf < *puVar12))
         && (uVar9 <= uVar5)) {
        do {
          if ((puVar12[3] == local_1c) && (puVar12[2] == *(uint *)(plVar13 + 3))) {
            if ((short)puVar12[1] == 3) break;
            if ((short)puVar12[1] != 0x10) goto LAB_004655a8;
            uVar9 = uVar9 - 0x20;
            puVar8 = puVar12 + 8;
            puVar1 = (undefined4 *)(lVar6 + uVar14 * 0x10);
            *(uint *)(lVar6 + uVar14 * 0x10) = puVar12[5];
            if (((3 < uVar9) && (uVar3 = (ushort)puVar12[8], 3 < uVar3)) &&
               (uVar10 = (ulong)uVar3, uVar10 <= uVar9)) {
              if (*(short *)((long)puVar12 + 0x22) == 3) {
                puVar8 = puVar12 + 9;
              }
              else {
                do {
                  uVar10 = (ulong)(uVar3 + 3) & 0x1fffc;
                  uVar9 = uVar9 - uVar10;
                  puVar8 = (uint *)((long)puVar8 + uVar10);
                  if (uVar9 < 4) goto LAB_00465694;
                  uVar3 = (ushort)*puVar8;
                  uVar10 = (ulong)uVar3;
                  if ((uVar3 < 4) || (uVar9 < uVar10)) goto LAB_00465694;
                } while (*(short *)((long)puVar8 + 2) != 3);
                puVar8 = puVar8 + 1;
              }
              lVar7 = FUN_00439ec0(puVar8,uVar10 - 4);
              *(long *)(puVar1 + 2) = lVar7;
              if (lVar7 == 0) {
                *puVar1 = 0;
                FUN_00465440(lVar6);
                goto LAB_00465714;
              }
            }
LAB_00465694:
            uVar2 = *puVar12;
            uVar14 = (ulong)((int)uVar14 + 1);
          }
          else {
LAB_004655a8:
            uVar2 = *puVar12;
          }
          uVar9 = (ulong)(uVar2 + 3) & 0xfffffffc;
          uVar5 = uVar5 - uVar9;
          if (uVar5 < 0x10) break;
          puVar12 = (uint *)((long)puVar12 + uVar9);
          uVar9 = (ulong)*puVar12;
          if ((*puVar12 < 0x10) || (uVar5 < uVar9)) break;
        } while( true );
      }
      plVar13 = (long *)*plVar13;
    } while (plVar13 != (long *)0x0);
    lVar7 = uVar14 << 4;
  }
  *(undefined4 *)(lVar6 + lVar7) = 0;
  *(undefined8 *)(lVar6 + lVar7 + 8) = 0;
LAB_004656cc:
  FUN_00465830(&local_20);
  FUN_00465b80(&local_20);
  return lVar6;
}

