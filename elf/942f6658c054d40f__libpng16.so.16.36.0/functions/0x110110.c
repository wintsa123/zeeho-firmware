// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00110110
// address: 0x110110
// body: available
// range: 0x110110-0x1102df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110110(uint *param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  bVar3 = *(byte *)((long)param_1 + 0x11);
  if ((7 < bVar3) && (bVar4 = (byte)param_1[4], (bVar4 >> 1 & 1) == 0)) {
    uVar2 = *param_1;
    uVar5 = (ulong)uVar2;
    if (bVar4 == 0) {
      if (bVar3 == 8) {
        puVar6 = (undefined1 *)(param_2 + (uVar5 - 1));
        puVar8 = puVar6 + uVar5 * 2;
        for (; puVar6 != (undefined1 *)(param_2 + -1); puVar6 = puVar6 + -1) {
          *puVar8 = *puVar6;
          puVar8[-1] = *puVar6;
          puVar8[-2] = *puVar6;
          puVar8 = puVar8 + -3;
        }
      }
      else {
        puVar6 = (undefined1 *)(param_2 + uVar5 * 2 + -1);
        puVar7 = puVar6 + uVar5 * -2;
        puVar8 = puVar6 + uVar5 * 4;
        for (; puVar6 != puVar7; puVar6 = puVar6 + -2) {
          *puVar8 = *puVar6;
          puVar8[-1] = puVar6[-1];
          puVar8[-2] = *puVar6;
          puVar8[-3] = puVar6[-1];
          puVar8[-4] = *puVar6;
          puVar8[-5] = puVar6[-1];
          puVar8 = puVar8 + -6;
        }
      }
    }
    else if (bVar4 == 4) {
      if (bVar3 == 8) {
        puVar6 = (undefined1 *)(param_2 + uVar5 * 2 + -1);
        puVar7 = puVar6 + uVar5 * -2;
        puVar8 = puVar6 + uVar5 * 2;
        for (; puVar6 != puVar7; puVar6 = puVar6 + -2) {
          *puVar8 = *puVar6;
          puVar8[-1] = puVar6[-1];
          puVar8[-2] = puVar6[-1];
          puVar8[-3] = puVar6[-1];
          puVar8 = puVar8 + -4;
        }
      }
      else {
        puVar6 = (undefined1 *)(param_2 + uVar5 * 4 + -1);
        puVar7 = puVar6 + uVar5 * -4;
        puVar8 = puVar6 + uVar5 * 4;
        for (; puVar6 != puVar7; puVar6 = puVar6 + -4) {
          *puVar8 = *puVar6;
          puVar8[-1] = puVar6[-1];
          puVar8[-2] = puVar6[-2];
          puVar8[-3] = puVar6[-3];
          puVar8[-4] = puVar6[-2];
          puVar8[-5] = puVar6[-3];
          puVar8[-6] = puVar6[-2];
          puVar8[-7] = puVar6[-3];
          puVar8 = puVar8 + -8;
        }
      }
    }
    *(byte *)(param_1 + 4) = (byte)param_1[4] | 2;
    cVar1 = *(char *)((long)param_1 + 0x12) + '\x02';
    *(char *)((long)param_1 + 0x12) = cVar1;
    bVar3 = cVar1 * *(char *)((long)param_1 + 0x11);
    *(byte *)((long)param_1 + 0x13) = bVar3;
    uVar5 = (ulong)(bVar3 >> 3) * (ulong)uVar2;
    if (bVar3 < 8) {
      uVar5 = (ulong)uVar2 * (ulong)bVar3 + 7 >> 3;
    }
    *(ulong *)(param_1 + 2) = uVar5;
  }
  return;
}

