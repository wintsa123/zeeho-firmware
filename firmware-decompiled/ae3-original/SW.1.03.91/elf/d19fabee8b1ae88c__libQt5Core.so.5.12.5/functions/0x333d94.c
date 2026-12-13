// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00333d94
// address: 0x333d94
// body: available
// range: 0x333d94-0x333f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_00333d94(long param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ulong uVar7;
  ushort *puVar8;
  uint uVar9;
  uint in_w10;
  
  bVar3 = true;
  puVar5 = (ushort *)0x0;
  puVar6 = param_2;
  do {
    uVar2 = *param_2;
    uVar7 = (ulong)uVar2;
    if ((uVar2 & 0xfc00) == 0xd800) {
      puVar8 = param_2 + 1;
      param_2 = param_2 + 2;
      uVar7 = (ulong)(((uVar2 & 0x3ff) << 10 | *puVar8 & 0x3ff) + 0x10000);
    }
    else {
      param_2 = param_2 + 1;
    }
    bVar1 = (&DAT_0045d432)
            [(ulong)*(ushort *)
                     (&DAT_00448430 +
                     (long)(int)(((uint)uVar7 & 0x7f) +
                                (uint)(ushort)(&DAT_00459030)[uVar7 >> 7] * 0x80) * 2) * 0xc];
    uVar4 = (uint)bVar1;
    if (!bVar3) {
      if ((1 << (ulong)(bVar1 & 0x1f) & *(uint *)(&DAT_0044821c + (long)(int)in_w10 * 4)) == 0) {
        return puVar5;
      }
      if (in_w10 == 0xb && bVar1 == 0xb) {
        bVar3 = false;
        while (*(ushort **)(param_1 + 0x10) < puVar6) {
          puVar8 = puVar6 + -1;
          puVar6 = puVar6 + -2;
          if ((*puVar8 & 0xfc00) != 0xdc00) {
            puVar6 = puVar8;
          }
          uVar2 = *puVar6;
          uVar7 = (ulong)uVar2;
          if ((uVar2 & 0xfc00) == 0xd800) {
            uVar7 = (ulong)(((uVar2 & 0x3ff) << 10 | puVar6[1] & 0x3ff) + 0x10000);
          }
          if ((&DAT_0045d432)
              [(ulong)*(ushort *)
                       (&DAT_00448430 +
                       (long)(int)(((uint)uVar7 & 0x7f) +
                                  (uint)(ushort)(&DAT_00459030)[uVar7 >> 7] * 0x80) * 2) * 0xc] !=
              '\v') break;
          bVar3 = (bool)(bVar3 ^ 1);
        }
        if (bVar3) {
          return puVar5;
        }
      }
      uVar9 = (uint)bVar1;
      puVar6 = puVar5;
      if (uVar9 == 3 || uVar9 == 0xd) {
        if (in_w10 == 0xe) {
          uVar9 = 0xe;
        }
        uVar4 = uVar9;
      }
    }
    in_w10 = uVar4;
    bVar3 = false;
    if (*(ushort **)(param_1 + 0x18) <= param_2) {
      return param_2;
    }
    puVar5 = param_2;
  } while( true );
}

