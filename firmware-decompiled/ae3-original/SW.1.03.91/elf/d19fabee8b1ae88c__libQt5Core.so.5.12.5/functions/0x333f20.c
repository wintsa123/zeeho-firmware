// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00333f20
// address: 0x333f20
// body: available
// range: 0x333f20-0x33410b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_00333f20(long param_1,ushort *param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint in_w7;
  
  bVar4 = true;
  puVar5 = (ushort *)0x0;
  puVar6 = param_2;
  do {
    uVar3 = *param_2;
    uVar7 = (uint)uVar3;
    if ((ushort)(uVar3 + 0x2800) < 0x800) {
      if (0xdbff < uVar3) {
        return puVar5;
      }
      if (*(ushort **)(param_1 + 0x18) <= param_2 + 1) {
        return puVar5;
      }
      puVar1 = param_2 + 1;
      if (0x3ff < (*puVar1 + 0x2400 & 0xffff)) {
        return puVar5;
      }
      param_2 = param_2 + 2;
      uVar7 = (*puVar1 - 0xdc00 | (uVar7 - 0xd800) * 0x400) + 0x10000;
    }
    else {
      param_2 = param_2 + 1;
    }
    bVar2 = (&DAT_0045d432)
            [(ulong)*(ushort *)
                     (&DAT_00448430 +
                     (long)(int)((uVar7 & 0x7f) +
                                (uint)(ushort)(&DAT_00459030)[(int)uVar7 >> 7] * 0x80) * 2) * 0xc];
    uVar7 = (uint)bVar2;
    if (!bVar4) {
      if ((1 << (ulong)(bVar2 & 0x1f) & *(uint *)(&DAT_0044821c + (long)(int)in_w7 * 4)) == 0) {
        return puVar5;
      }
      if (in_w7 == 0xb && bVar2 == 0xb) {
        bVar4 = false;
        while (*(ushort **)(param_1 + 0x10) < puVar6) {
          uVar3 = puVar6[-1];
          if ((ushort)(uVar3 + 0x2800) < 0x800) {
            if (((uVar3 < 0xdc00) || (puVar6 + -1 <= *(ushort **)(param_1 + 0x10))) ||
               (puVar1 = puVar6 + -2, 0x3ff < (*puVar1 + 0x2800 & 0xffff))) break;
            puVar6 = puVar6 + -2;
            uVar8 = (uVar3 - 0xdc00 | (*puVar1 - 0xd800) * 0x400) + 0x10000;
          }
          else {
            uVar8 = (uint)*puVar6;
            puVar6 = puVar6 + -1;
          }
          if ((&DAT_0045d432)
              [(ulong)*(ushort *)
                       (&DAT_00448430 +
                       (long)(int)((uVar8 & 0x7f) +
                                  (uint)(ushort)(&DAT_00459030)[(int)uVar8 >> 7] * 0x80) * 2) * 0xc]
              != '\v') break;
          bVar4 = (bool)(bVar4 ^ 1);
        }
        if (bVar4) {
          return puVar5;
        }
      }
      uVar8 = (uint)bVar2;
      puVar6 = puVar5;
      if (uVar8 == 3 || uVar8 == 0xd) {
        if (in_w7 == 0xe) {
          uVar8 = 0xe;
        }
        uVar7 = uVar8;
      }
    }
    in_w7 = uVar7;
    bVar4 = false;
    if (*(ushort **)(param_1 + 0x18) <= param_2) {
      return param_2;
    }
    puVar5 = param_2;
  } while( true );
}

