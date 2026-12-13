// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0047a548
// address: 0x47a548
// body: available
// range: 0x47a548-0x47a60b inclusive
// range: 0x47a610-0x47a74b inclusive
// range: 0x47a750-0x47a84b inclusive
// range: 0x47a850-0x47a917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a548(undefined1 *param_1,ulong param_2,ulong param_3,code *param_4,undefined8 param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong *local_408;
  ulong local_400;
  undefined8 local_3f8;
  ulong local_3f0 [126];
  
  if (param_2 == 0) {
    return;
  }
  uVar7 = param_3 * 4;
  if (param_2 < 5) {
    puVar5 = param_1 + (param_2 - 1) * param_3;
  }
  else {
    puVar5 = param_1 + (param_2 - 1) * param_3;
    local_408 = local_3f0;
    lVar13 = -param_3;
    local_400 = 0;
    local_3f8 = 0;
    puVar14 = param_1;
    puVar16 = puVar5;
    do {
      uVar6 = 0;
      if (param_3 != 0) {
        uVar6 = (ulong)((long)puVar16 - (long)puVar14) / param_3;
      }
      puVar12 = puVar14 + (uVar6 >> 1) * param_3;
      iVar4 = (*param_4)(puVar12,puVar14,param_5);
      if (iVar4 < 0) {
        uVar6 = 0;
        do {
          uVar3 = puVar12[uVar6];
          puVar12[uVar6] = puVar14[uVar6];
          puVar14[uVar6] = uVar3;
          uVar6 = uVar6 + 1;
        } while (uVar6 != param_3);
      }
      iVar4 = (*param_4)(puVar16,puVar12,param_5);
      if (iVar4 < 0) {
        uVar6 = 0;
        do {
          uVar3 = puVar12[uVar6];
          puVar12[uVar6] = puVar16[uVar6];
          puVar16[uVar6] = uVar3;
          uVar6 = uVar6 + 1;
        } while (uVar6 != param_3);
        iVar4 = (*param_4)(puVar12,puVar14,param_5);
        if (iVar4 < 0) {
          uVar6 = 0;
          do {
            uVar3 = puVar12[uVar6];
            puVar12[uVar6] = puVar14[uVar6];
            puVar14[uVar6] = uVar3;
            uVar6 = uVar6 + 1;
          } while (uVar6 != param_3);
        }
      }
      puVar9 = puVar14 + param_3;
      puVar15 = puVar16 + lVar13;
      do {
        while (iVar4 = (*param_4)(puVar9,puVar12,param_5), iVar4 < 0) {
          puVar9 = puVar9 + param_3;
        }
        while (iVar4 = (*param_4)(puVar12,puVar15,param_5), iVar4 < 0) {
          puVar15 = puVar15 + lVar13;
        }
        if (puVar9 < puVar15) {
          uVar6 = 0;
          do {
            uVar3 = puVar9[uVar6];
            puVar9[uVar6] = puVar15[uVar6];
            puVar15[uVar6] = uVar3;
            uVar6 = uVar6 + 1;
          } while (uVar6 != param_3);
          if (puVar9 == puVar12) {
            puVar12 = puVar15;
          }
          else {
            if (puVar15 == puVar12) {
              puVar12 = puVar9;
            }
          }
          puVar9 = puVar9 + param_3;
          puVar15 = puVar15 + lVar13;
        }
        else if (puVar9 == puVar15) {
          puVar15 = puVar9 + lVar13;
          uVar6 = (long)puVar15 - (long)puVar14;
          puVar9 = puVar9 + param_3;
          goto joined_r0x0047a818;
        }
      } while (puVar9 <= puVar15);
      uVar6 = (long)puVar15 - (long)puVar14;
joined_r0x0047a818:
      if (uVar7 < uVar6) {
        if (uVar7 < (ulong)((long)puVar16 - (long)puVar9)) {
          if ((long)puVar16 - (long)puVar9 < (long)uVar6) {
            *local_408 = (ulong)puVar14;
            local_408[1] = (ulong)puVar15;
            local_408 = local_408 + 2;
            puVar14 = puVar9;
            puVar15 = puVar16;
          }
          else {
            *local_408 = (ulong)puVar9;
            local_408[1] = (ulong)puVar16;
            local_408 = local_408 + 2;
          }
        }
      }
      else {
        puVar14 = puVar9;
        puVar15 = puVar16;
        if ((ulong)((long)puVar16 - (long)puVar9) <= uVar7) {
          puVar1 = local_408 + -2;
          puVar2 = local_408 + -1;
          local_408 = local_408 + -2;
          puVar14 = (undefined1 *)*puVar1;
          puVar15 = (undefined1 *)*puVar2;
        }
      }
      puVar16 = puVar15;
    } while (&local_400 < local_408);
  }
  puVar14 = param_1 + param_3;
  puVar16 = puVar5;
  if (param_1 + uVar7 <= puVar5) {
    puVar16 = param_1 + uVar7;
  }
  puVar12 = puVar14;
  puVar15 = param_1;
  if (puVar14 <= puVar16) {
    do {
      iVar4 = (*param_4)(puVar12,puVar15,param_5);
      if (iVar4 < 0) {
        puVar15 = puVar12;
      }
      puVar12 = puVar12 + param_3;
    } while (puVar12 <= puVar16);
    if (puVar15 != param_1) {
      uVar7 = 0;
      do {
        uVar3 = puVar15[uVar7];
        puVar15[uVar7] = param_1[uVar7];
        param_1[uVar7] = uVar3;
        uVar7 = uVar7 + 1;
      } while (param_3 != uVar7);
    }
  }
  puVar16 = puVar14 + (param_3 - 1);
joined_r0x0047a740:
  do {
    do {
      puVar12 = puVar16;
      puVar14 = puVar14 + param_3;
      if (puVar5 < puVar14) {
        return;
      }
      puVar15 = puVar14;
      do {
        puVar15 = puVar15 + -param_3;
        iVar4 = (*param_4)(puVar14,puVar15,param_5);
      } while (iVar4 < 0);
      puVar15 = puVar15 + param_3;
      puVar16 = puVar12 + param_3;
    } while ((puVar14 == puVar15) || (puVar16 < puVar14));
    puVar9 = puVar16;
    puVar11 = puVar12;
    do {
      while (uVar3 = *puVar9, puVar11 < puVar15) {
        puVar10 = puVar9 + -1;
        puVar11 = puVar11 + -1;
        *puVar9 = uVar3;
        puVar9 = puVar10;
        if (puVar10 == puVar12) goto joined_r0x0047a740;
      }
      puVar10 = puVar11;
      puVar8 = puVar9;
      while( true ) {
        *puVar8 = *puVar10;
        puVar8 = puVar8 + -param_3;
        if (puVar10 + -param_3 < puVar15) break;
        puVar10 = puVar10 + -param_3;
      }
      puVar9 = puVar9 + -1;
      *puVar10 = uVar3;
      puVar11 = puVar11 + -1;
    } while (puVar9 != puVar12);
  } while( true );
}

