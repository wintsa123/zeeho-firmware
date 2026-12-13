// 功能：功能未能确认；可见将 1 写入 plVar9 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00443264
// address: 0x443264
// body: available
// range: 0x443264-0x443267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0044328c) */
/* WARNING: Removing unreachable block (ram,0x004432d4) */

void FUN_00443264(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  
  plVar9 = *(long **)(param_1 + 0x28);
  if (plVar9 == (long *)0x0) {
    plVar9 = (long *)FUN_00438368(0x30,1);
    *(long **)(param_1 + 0x28) = plVar9;
    if (plVar9 == (long *)0x0) {
      return;
    }
    *(code **)(param_1 + 0x20) = FUN_00443aa0;
  }
  if ((int)plVar9[2] == 0) {
    uVar6 = (ulong)*(uint *)(param_1 + 0x1d0);
    if (uVar6 == 0) {
      if (*plVar9 != 0) {
        FUN_00437fd0();
        *plVar9 = 0;
      }
    }
    else {
      piVar3 = (int *)*plVar9;
      if (uVar6 != plVar9[1]) {
        piVar3 = (int *)FUN_00438090(piVar3,uVar6 * 0x48);
      }
      if (piVar3 == (int *)0x0) {
        FUN_00437fd0(*plVar9);
        *plVar9 = 0;
        plVar9[1] = 0;
      }
      else {
        puVar7 = *(undefined8 **)(param_1 + 0x1d8);
        uVar8 = 0;
        *plVar9 = (long)piVar3;
        plVar9[1] = uVar6;
        do {
          uVar1 = puVar7[1];
          *(undefined8 *)piVar3 = *puVar7;
          *(undefined8 *)(piVar3 + 2) = uVar1;
          uVar1 = puVar7[2];
          uVar2 = puVar7[3];
          *(undefined8 *)(piVar3 + 4) = uVar1;
          *(undefined8 *)(piVar3 + 6) = uVar2;
          iVar5 = (int)((ulong)uVar1 >> 0x20);
          if ((piVar3[2] < iVar5) ||
             ((piVar3[2] == iVar5 &&
              ((piVar3[3] < piVar3[6] || ((piVar3[3] == piVar3[6] && (piVar3[4] <= piVar3[7]))))))))
          {
            iVar5 = -1;
            if (*piVar3 == 0x2b) {
              iVar5 = 1;
            }
            piVar3[0x10] = iVar5;
          }
          else {
            iVar5 = 1;
            if (*piVar3 == 0x2b) {
              iVar5 = -1;
            }
            piVar3[0x10] = iVar5;
          }
          *(undefined8 **)(piVar3 + 8) = puVar7 + 4;
          uVar8 = uVar8 + 1;
          lVar4 = FUN_0043b290(puVar7 + 4,0);
          *(long *)(piVar3 + 10) = lVar4 + 1;
          lVar4 = FUN_0043b290(lVar4 + 1,0);
          lVar4 = lVar4 + 1 + (~(((lVar4 + 1) - (long)puVar7) + 3U) & 3);
          *(long *)(piVar3 + 0xc) = lVar4;
          lVar4 = FUN_0048b558(lVar4,0);
          *(long *)(piVar3 + 0xe) = lVar4 + 4;
          lVar4 = FUN_0048b558(lVar4 + 4,0);
          puVar7 = (undefined8 *)(lVar4 + 4);
          piVar3 = piVar3 + 0x12;
        } while (uVar6 != uVar8);
      }
    }
    *(undefined4 *)(plVar9 + 2) = 1;
  }
  return;
}

