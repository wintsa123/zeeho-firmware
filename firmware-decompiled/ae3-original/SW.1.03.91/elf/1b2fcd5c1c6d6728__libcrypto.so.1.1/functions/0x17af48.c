// 功能：功能未能确认；函数体调用了 FUN_0017a66c。
// rea decompile_all
// name: FUN_0017af48
// address: 0x17af48
// body: available
// range: 0x17af48-0x17b10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017af48(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  
  uVar11 = FUN_0017a66c();
  if ((int)uVar11 == 0) {
    uVar1 = param_3[2];
    uVar4 = param_3[3];
    puVar12 = param_3 + (ulong)param_3[0x44] * 4;
    uVar2 = *param_3;
    uVar5 = param_3[1];
    uVar11 = *(undefined8 *)(puVar12 + 2);
    *(undefined8 *)param_3 = *(undefined8 *)puVar12;
    *(undefined8 *)(param_3 + 2) = uVar11;
    param_3[(ulong)param_3[0x44] * 4] = uVar2;
    puVar12[3] = uVar4;
    puVar12[1] = uVar5;
    puVar12[2] = uVar1;
    while( true ) {
      puVar14 = param_3 + 4;
      uVar1 = param_3[6];
      uVar4 = param_3[7];
      puVar13 = puVar12 + -4;
      uVar3 = *puVar14;
      uVar5 = param_3[5];
      uVar2 = uVar1 >> 8 | uVar1 << 0x18;
      uVar1 = uVar1 ^ uVar2;
      uVar6 = uVar5 >> 8 | uVar5 << 0x18;
      uVar2 = uVar2 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
      uVar1 = uVar4 >> 8 | uVar4 << 0x18;
      uVar4 = uVar4 ^ uVar1;
      uVar7 = uVar3 >> 8 | uVar3 << 0x18;
      uVar1 = uVar1 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
      uVar5 = uVar5 ^ uVar6;
      uVar3 = uVar3 ^ uVar7;
      uVar4 = uVar6 ^ (uVar5 >> 0x10 | uVar5 << 0x10) ^ uVar2;
      uVar5 = uVar1 ^ uVar4;
      uVar3 = uVar7 ^ (uVar3 >> 0x10 | uVar3 << 0x10) ^ uVar4;
      uVar1 = uVar2 ^ uVar1 ^ uVar3;
      uVar6 = uVar1 >> 0x10 | uVar1 << 0x10;
      uVar2 = ((uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00) ^ (uVar5 >> 0x18 | uVar5 << 0x18);
      uVar1 = (((uVar4 ^ uVar1) & 0xff00ff) << 8 | (uVar4 ^ uVar1) >> 8 & 0xff00ff) ^ uVar6;
      uVar3 = uVar3 ^ uVar1;
      uVar4 = uVar2 ^ uVar1;
      uVar2 = uVar6 ^ uVar2 ^ uVar3;
      if (puVar13 <= puVar14) break;
      uVar5 = *puVar13;
      uVar6 = puVar12[-3];
      uVar8 = uVar5 >> 8 | uVar5 << 0x18;
      uVar5 = uVar5 ^ uVar8;
      uVar9 = uVar6 >> 8 | uVar6 << 0x18;
      uVar6 = uVar6 ^ uVar9;
      uVar7 = puVar12[-2];
      uVar10 = uVar7 >> 8 | uVar7 << 0x18;
      uVar7 = uVar7 ^ uVar10;
      uVar10 = uVar10 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = puVar12[-1];
      uVar6 = uVar9 ^ (uVar6 >> 0x10 | uVar6 << 0x10) ^ uVar10;
      uVar8 = uVar8 ^ (uVar5 >> 0x10 | uVar5 << 0x10) ^ uVar6;
      uVar5 = uVar7 >> 8 | uVar7 << 0x18;
      uVar7 = uVar7 ^ uVar5;
      uVar5 = uVar5 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = uVar5 ^ uVar6;
      uVar5 = uVar10 ^ uVar5 ^ uVar8;
      uVar10 = uVar5 >> 0x10 | uVar5 << 0x10;
      uVar5 = (((uVar6 ^ uVar5) & 0xff00ff) << 8 | (uVar6 ^ uVar5) >> 8 & 0xff00ff) ^ uVar10;
      uVar8 = uVar8 ^ uVar5;
      uVar6 = ((uVar7 & 0xff00) << 8 | uVar7 >> 8 & 0xff00) ^ (uVar7 >> 0x18 | uVar7 << 0x18);
      *puVar14 = uVar8;
      uVar8 = uVar10 ^ uVar6 ^ uVar8;
      param_3[6] = uVar8;
      param_3[7] = uVar6 ^ uVar5;
      param_3[5] = uVar5 ^ uVar8;
      *puVar13 = uVar3;
      puVar12[-3] = uVar1 ^ uVar2;
      puVar12[-2] = uVar2;
      puVar12[-1] = uVar4;
      puVar12 = puVar13;
      param_3 = puVar14;
    }
    *puVar13 = uVar3;
    puVar12[-3] = uVar1 ^ uVar2;
    puVar12[-2] = uVar2;
    puVar12[-1] = uVar4;
    uVar11 = 0;
  }
  return uVar11;
}

