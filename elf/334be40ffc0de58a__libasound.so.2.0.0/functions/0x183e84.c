// 功能：功能未能确认；通过 puVar5[2] + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00183e84
// address: 0x183e84
// body: available
// range: 0x183e84-0x184063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00183e84(long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6,
                 ulong *param_7)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  
  lVar7 = *(long *)(param_1 + 0x1b0);
  uVar2 = *param_7;
  if (param_4 < *param_7) {
    uVar2 = param_4;
  }
  for (uVar8 = uVar2; uVar8 != 0; uVar8 = uVar8 - uVar4) {
    plVar6 = *(long **)(lVar7 + 0x58);
    uVar1 = *(uint *)(lVar7 + 0x6c);
    if ((uint)uVar8 < *(uint *)(lVar7 + 0x6c)) {
      uVar1 = (uint)uVar8;
    }
    for (; plVar6 != (long *)(lVar7 + 0x58); plVar6 = (long *)*plVar6) {
      for (puVar5 = (undefined8 *)plVar6[0x10]; puVar5 != plVar6 + 0x10;
          puVar5 = (undefined8 *)*puVar5) {
        for (uVar4 = 0; (uint)uVar4 < *(uint *)(puVar5 + 5); uVar4 = (ulong)((uint)uVar4 + 1)) {
          lVar3 = *(long *)(puVar5[10] + uVar4 * 8);
          if (lVar3 == 0) {
            lVar3 = (ulong)*(uint *)(puVar5[6] + uVar4 * 4) * 0x10;
            lVar3 = *(long *)(param_5 + lVar3) +
                    (ulong)(*(uint *)(param_2 + lVar3 + 8) >> 3) + param_6 * 4;
          }
          (**(code **)(puVar5[2] + 0x60))(puVar5[3],*(undefined4 *)(puVar5[8] + uVar4 * 4),lVar3);
        }
        uVar4 = 0;
        while( true ) {
          if (*(uint *)(puVar5 + 0xb) <= (uint)uVar4) break;
          lVar3 = *(long *)(puVar5[0x10] + uVar4 * 8);
          if (lVar3 == 0) {
            lVar3 = (ulong)*(uint *)(puVar5[0xc] + uVar4 * 4) * 0x10;
            lVar3 = *(long *)(param_2 + lVar3) +
                    (ulong)(*(uint *)(param_2 + lVar3 + 8) >> 3) + param_3 * 4;
          }
          (**(code **)(puVar5[2] + 0x60))(puVar5[3],*(undefined4 *)(puVar5[0xe] + uVar4 * 4),lVar3);
          uVar4 = (ulong)((uint)uVar4 + 1);
        }
        (**(code **)(puVar5[2] + 0x70))(puVar5[3],uVar1);
      }
    }
    uVar4 = (ulong)uVar1;
    param_3 = param_3 + uVar4;
    param_6 = param_6 + uVar4;
  }
  *param_7 = uVar2 & 0xffffffff;
  return;
}

