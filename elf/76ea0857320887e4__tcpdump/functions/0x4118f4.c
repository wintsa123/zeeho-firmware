// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004118f4
// address: 0x4118f4
// body: available
// range: 0x4118f4-0x411aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004118f4(long param_1,ulong param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint in_w6;
  uint uVar8;
  
  puVar2 = (uint *)(param_1 + 8);
  uVar7 = 0;
  puVar1 = puVar2 + (param_2 & 0xffffffff) * 4;
  uVar3 = 0;
  for (; puVar2 != puVar1; puVar2 = puVar2 + 4) {
    uVar6 = *puVar2;
    if (uVar6 != 0) {
      puVar4 = *(ushort **)(puVar2 + -2);
      puVar5 = puVar4;
      if (uVar7 == 0xffffffff) {
        puVar5 = (ushort *)((long)puVar4 + 1);
        uVar6 = uVar6 - 1;
        in_w6 = in_w6 & 0xff | (uint)(byte)*puVar4 << 8;
        uVar3 = uVar3 + in_w6;
      }
      if ((((ulong)puVar5 & 1) == 0) || ((int)uVar6 < 1)) {
        uVar8 = 0;
      }
      else {
        uVar3 = (uVar3 >> 0x10) + (uVar3 & 0xffff);
        if (0xffff < uVar3) {
          uVar3 = uVar3 - 0xffff;
        }
        uVar3 = uVar3 << 8;
        uVar8 = 1;
        in_w6 = (uint)(byte)*puVar5;
        puVar5 = (ushort *)((long)puVar5 + 1);
        uVar6 = uVar6 - 1;
      }
      while (-1 < (int)(uVar6 - 0x20)) {
        uVar3 = (uint)puVar5[0xf] +
                (uint)puVar5[0xe] +
                (uint)puVar5[0xd] +
                (uint)puVar5[0xc] +
                (uint)puVar5[0xb] +
                (uint)puVar5[10] +
                (uint)puVar5[9] +
                (uint)puVar5[8] +
                (uint)puVar5[7] +
                (uint)puVar5[6] +
                (uint)puVar5[5] +
                (uint)puVar5[4] +
                (uint)puVar5[3] + (uint)puVar5[2] + (uint)puVar5[1] + *puVar5 + uVar3;
        puVar5 = puVar5 + 0x10;
        uVar6 = uVar6 - 0x20;
      }
      while (-1 < (int)(uVar6 - 8)) {
        uVar3 = (uint)puVar5[3] + (uint)puVar5[2] + (uint)puVar5[1] + *puVar5 + uVar3;
        puVar5 = puVar5 + 4;
        uVar6 = uVar6 - 8;
      }
      uVar7 = uVar6 | uVar8;
      if (uVar7 != 0) {
        uVar3 = (uVar3 >> 0x10) + (uVar3 & 0xffff);
        if (0xffff < uVar3) {
          uVar3 = uVar3 - 0xffff;
        }
        uVar7 = uVar6;
        while( true ) {
          uVar7 = uVar7 - 2;
          if ((int)uVar7 < 0) break;
          uVar3 = uVar3 + *puVar5;
          puVar5 = puVar5 + 1;
        }
        if (uVar8 == 0) {
          if (uVar7 == 0xffffffff) {
            in_w6 = (uint)(byte)*puVar5;
          }
        }
        else {
          uVar3 = (uVar3 >> 0x10) + (uVar3 & 0xffff);
          if (0xffff < uVar3) {
            uVar3 = uVar3 - 0xffff;
          }
          uVar3 = uVar3 * 0x100;
          if (uVar7 == 0xffffffff) {
            uVar7 = 0;
            in_w6 = in_w6 & 0xff | (uint)(byte)*puVar5 << 8;
            uVar3 = uVar3 + in_w6;
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
      }
    }
  }
  if (uVar7 == 0xffffffff) {
    uVar3 = uVar3 + (in_w6 & 0xff);
  }
  uVar3 = (uVar3 >> 0x10) + (uVar3 & 0xffff);
  if (0xffff < uVar3) {
    uVar3 = uVar3 - 0xffff;
  }
  return ~uVar3;
}

