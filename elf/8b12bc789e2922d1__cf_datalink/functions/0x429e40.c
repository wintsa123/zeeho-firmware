// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00429e40
// address: 0x429e40
// body: available
// range: 0x429e40-0x429eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429e40(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  
  param_1[2] = 0;
                    /* try { // try from 00429e5c to 00429e5f has its CatchHandler @ 00429f00 */
  puVar4 = operator_new(0xa0);
  uVar5 = param_2[10];
  uVar1 = param_2[1];
  *puVar4 = *param_2;
  puVar4[1] = uVar1;
  uVar1 = param_2[3];
  puVar4[2] = param_2[2];
  puVar4[3] = uVar1;
  uVar1 = param_2[5];
  puVar4[4] = param_2[4];
  puVar4[5] = uVar1;
  uVar1 = param_2[7];
  puVar4[6] = param_2[6];
  puVar4[7] = uVar1;
  uVar1 = param_2[9];
  puVar4[8] = param_2[8];
  puVar4[9] = uVar1;
  puVar4[10] = uVar5;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  uVar6 = *(undefined1 *)(param_2 + 0x10);
  uVar7 = *(undefined1 *)((long)param_2 + 0x81);
  uVar8 = *(undefined1 *)((long)param_2 + 0x82);
  uVar9 = *(undefined1 *)((long)param_2 + 0x83);
  uVar10 = *(undefined1 *)((long)param_2 + 0x84);
  uVar11 = *(undefined1 *)((long)param_2 + 0x85);
  uVar12 = *(undefined1 *)((long)param_2 + 0x86);
  uVar13 = *(undefined1 *)((long)param_2 + 0x87);
  uVar14 = *(undefined1 *)(param_2 + 0x11);
  uVar15 = *(undefined1 *)((long)param_2 + 0x89);
  uVar16 = *(undefined1 *)((long)param_2 + 0x8a);
  uVar17 = *(undefined1 *)((long)param_2 + 0x8b);
  uVar18 = *(undefined1 *)((long)param_2 + 0x8c);
  uVar19 = *(undefined1 *)((long)param_2 + 0x8d);
  uVar20 = *(undefined1 *)((long)param_2 + 0x8e);
  uVar21 = *(undefined1 *)((long)param_2 + 0x8f);
  uVar22 = *(undefined1 *)(param_2 + 0x12);
  uVar23 = *(undefined1 *)((long)param_2 + 0x91);
  uVar24 = *(undefined1 *)((long)param_2 + 0x92);
  uVar25 = *(undefined1 *)((long)param_2 + 0x93);
  uVar26 = *(undefined1 *)((long)param_2 + 0x94);
  uVar27 = *(undefined1 *)((long)param_2 + 0x95);
  uVar28 = *(undefined1 *)((long)param_2 + 0x96);
  uVar29 = *(undefined1 *)((long)param_2 + 0x97);
  uVar30 = *(undefined1 *)(param_2 + 0x13);
  uVar31 = *(undefined1 *)((long)param_2 + 0x99);
  uVar32 = *(undefined1 *)((long)param_2 + 0x9a);
  uVar33 = *(undefined1 *)((long)param_2 + 0x9b);
  uVar34 = *(undefined1 *)((long)param_2 + 0x9c);
  uVar35 = *(undefined1 *)((long)param_2 + 0x9d);
  uVar36 = *(undefined1 *)((long)param_2 + 0x9e);
  uVar37 = *(undefined1 *)((long)param_2 + 0x9f);
  *param_1 = puVar4;
  uVar3 = *(undefined1 *)(param_2 + 0xf);
  uVar1 = param_2[0xe];
  puVar4[0xd] = param_2[0xd];
  puVar4[0xe] = uVar1;
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  puVar4[0xb] = param_2[0xb];
  *(undefined4 *)(puVar4 + 0xc) = uVar2;
  *(undefined1 *)(puVar4 + 0xf) = uVar3;
  param_2[0xb] = 0;
  param_1[2] = &LAB_00429730;
  param_1[3] = &LAB_0040aef0;
  *(undefined1 *)(puVar4 + 0x10) = uVar6;
  *(undefined1 *)((long)puVar4 + 0x81) = uVar7;
  *(undefined1 *)((long)puVar4 + 0x82) = uVar8;
  *(undefined1 *)((long)puVar4 + 0x83) = uVar9;
  *(undefined1 *)((long)puVar4 + 0x84) = uVar10;
  *(undefined1 *)((long)puVar4 + 0x85) = uVar11;
  *(undefined1 *)((long)puVar4 + 0x86) = uVar12;
  *(undefined1 *)((long)puVar4 + 0x87) = uVar13;
  *(undefined1 *)(puVar4 + 0x11) = uVar14;
  *(undefined1 *)((long)puVar4 + 0x89) = uVar15;
  *(undefined1 *)((long)puVar4 + 0x8a) = uVar16;
  *(undefined1 *)((long)puVar4 + 0x8b) = uVar17;
  *(undefined1 *)((long)puVar4 + 0x8c) = uVar18;
  *(undefined1 *)((long)puVar4 + 0x8d) = uVar19;
  *(undefined1 *)((long)puVar4 + 0x8e) = uVar20;
  *(undefined1 *)((long)puVar4 + 0x8f) = uVar21;
  *(undefined1 *)(puVar4 + 0x12) = uVar22;
  *(undefined1 *)((long)puVar4 + 0x91) = uVar23;
  *(undefined1 *)((long)puVar4 + 0x92) = uVar24;
  *(undefined1 *)((long)puVar4 + 0x93) = uVar25;
  *(undefined1 *)((long)puVar4 + 0x94) = uVar26;
  *(undefined1 *)((long)puVar4 + 0x95) = uVar27;
  *(undefined1 *)((long)puVar4 + 0x96) = uVar28;
  *(undefined1 *)((long)puVar4 + 0x97) = uVar29;
  *(undefined1 *)(puVar4 + 0x13) = uVar30;
  *(undefined1 *)((long)puVar4 + 0x99) = uVar31;
  *(undefined1 *)((long)puVar4 + 0x9a) = uVar32;
  *(undefined1 *)((long)puVar4 + 0x9b) = uVar33;
  *(undefined1 *)((long)puVar4 + 0x9c) = uVar34;
  *(undefined1 *)((long)puVar4 + 0x9d) = uVar35;
  *(undefined1 *)((long)puVar4 + 0x9e) = uVar36;
  *(undefined1 *)((long)puVar4 + 0x9f) = uVar37;
  return;
}

