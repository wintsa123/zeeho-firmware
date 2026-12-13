// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00101f48
// address: 0x101f48
// body: available
// range: 0x101f48-0x10202b inclusive
// range: 0x102030-0x1020e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00101f48(long param_1,ushort param_2,byte param_3,long param_4,uint param_5,uint param_6)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  ushort *puVar7;
  ushort local_10 [8];
  
  _mcount();
  if (param_3 != 0 && param_6 < 7) {
    param_5 = param_3 - 1 & param_5;
    if (7 < param_5) {
      return 1;
    }
    if ((uint)*(ushort *)(param_4 + (ulong)param_5 * 2) + (uint)param_2 < 0x385) {
      bVar2 = (&DAT_0010ae90)[param_6];
      uVar1 = param_2 / 0x7d + param_6;
      do {
        lVar6 = 0;
        do {
          local_10[lVar6] = (ushort)*(byte *)(param_1 + (ulong)(param_5 * 8 + (int)lVar6) + 0x302);
          lVar6 = lVar6 + 1;
        } while (lVar6 != 8);
        uVar4 = local_10[param_6];
        if (bVar2 <= uVar4) {
          return 0;
        }
        if ((0x7d < param_2) && (param_6 < uVar1)) {
          if (uVar4 != 0) {
            return 0;
          }
          uVar5 = param_6;
          while( true ) {
            uVar5 = uVar5 + 1;
            if (7 < uVar5 || uVar1 <= uVar5) break;
            if (local_10[uVar5] != 0) {
              return 0;
            }
          }
        }
        local_10[param_6] = uVar4 + param_2;
        uVar4 = 0x7d;
        puVar7 = local_10;
        lVar6 = 0;
        while( true ) {
          uVar3 = *puVar7;
          if (uVar4 < uVar3) {
            *puVar7 = uVar4;
            puVar7[1] = (uVar3 + puVar7[1]) - uVar4;
          }
          puVar7 = puVar7 + 1;
          if (lVar6 + 1 == 7) break;
          uVar4 = (ushort)(byte)(&DAT_0010ae91)[lVar6];
          lVar6 = lVar6 + 1;
        }
        if (local_10[7] != 0) {
          return 0;
        }
        param_5 = param_5 + param_3;
        if (7 < param_5) {
          return 1;
        }
      } while ((uint)*(ushort *)(param_4 + (ulong)param_5 * 2) + (uint)param_2 < 0x385);
    }
  }
  return 0;
}

