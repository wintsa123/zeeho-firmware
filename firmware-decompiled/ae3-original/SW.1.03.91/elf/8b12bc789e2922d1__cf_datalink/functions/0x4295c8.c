// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_004295c8
// address: 0x4295c8
// body: available
// range: 0x4295c8-0x429687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004295c8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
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
                    /* try { // try from 004295e4 to 004295e7 has its CatchHandler @ 00429688 */
  puVar3 = operator_new(0x98);
  uVar4 = param_2[10];
  uVar5 = param_2[1];
  *puVar3 = *param_2;
  puVar3[1] = uVar5;
  uVar5 = param_2[3];
  puVar3[2] = param_2[2];
  puVar3[3] = uVar5;
  uVar5 = param_2[5];
  puVar3[4] = param_2[4];
  puVar3[5] = uVar5;
  uVar5 = param_2[7];
  puVar3[6] = param_2[6];
  puVar3[7] = uVar5;
  uVar5 = param_2[9];
  puVar3[8] = param_2[8];
  puVar3[9] = uVar5;
  puVar3[10] = uVar4;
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
  uVar6 = *(undefined1 *)(param_2 + 0xf);
  uVar7 = *(undefined1 *)((long)param_2 + 0x79);
  uVar8 = *(undefined1 *)((long)param_2 + 0x7a);
  uVar9 = *(undefined1 *)((long)param_2 + 0x7b);
  uVar10 = *(undefined1 *)((long)param_2 + 0x7c);
  uVar11 = *(undefined1 *)((long)param_2 + 0x7d);
  uVar12 = *(undefined1 *)((long)param_2 + 0x7e);
  uVar13 = *(undefined1 *)((long)param_2 + 0x7f);
  uVar14 = *(undefined1 *)(param_2 + 0x10);
  uVar15 = *(undefined1 *)((long)param_2 + 0x81);
  uVar16 = *(undefined1 *)((long)param_2 + 0x82);
  uVar17 = *(undefined1 *)((long)param_2 + 0x83);
  uVar18 = *(undefined1 *)((long)param_2 + 0x84);
  uVar19 = *(undefined1 *)((long)param_2 + 0x85);
  uVar20 = *(undefined1 *)((long)param_2 + 0x86);
  uVar21 = *(undefined1 *)((long)param_2 + 0x87);
  uVar22 = *(undefined1 *)(param_2 + 0x11);
  uVar23 = *(undefined1 *)((long)param_2 + 0x89);
  uVar24 = *(undefined1 *)((long)param_2 + 0x8a);
  uVar25 = *(undefined1 *)((long)param_2 + 0x8b);
  uVar26 = *(undefined1 *)((long)param_2 + 0x8c);
  uVar27 = *(undefined1 *)((long)param_2 + 0x8d);
  uVar28 = *(undefined1 *)((long)param_2 + 0x8e);
  uVar29 = *(undefined1 *)((long)param_2 + 0x8f);
  uVar30 = *(undefined1 *)(param_2 + 0x12);
  uVar31 = *(undefined1 *)((long)param_2 + 0x91);
  uVar32 = *(undefined1 *)((long)param_2 + 0x92);
  uVar33 = *(undefined1 *)((long)param_2 + 0x93);
  uVar34 = *(undefined1 *)((long)param_2 + 0x94);
  uVar35 = *(undefined1 *)((long)param_2 + 0x95);
  uVar36 = *(undefined1 *)((long)param_2 + 0x96);
  uVar37 = *(undefined1 *)((long)param_2 + 0x97);
  *param_1 = puVar3;
  uVar2 = *(undefined1 *)(param_2 + 0xe);
  uVar5 = param_2[0xd];
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  puVar3[0xb] = param_2[0xb];
  *(undefined4 *)(puVar3 + 0xc) = uVar1;
  puVar3[0xd] = uVar5;
  *(undefined1 *)(puVar3 + 0xe) = uVar2;
  param_2[0xb] = 0;
  param_1[2] = &LAB_004289b0;
  param_1[3] = &LAB_0040aec0;
  *(undefined1 *)(puVar3 + 0xf) = uVar6;
  *(undefined1 *)((long)puVar3 + 0x79) = uVar7;
  *(undefined1 *)((long)puVar3 + 0x7a) = uVar8;
  *(undefined1 *)((long)puVar3 + 0x7b) = uVar9;
  *(undefined1 *)((long)puVar3 + 0x7c) = uVar10;
  *(undefined1 *)((long)puVar3 + 0x7d) = uVar11;
  *(undefined1 *)((long)puVar3 + 0x7e) = uVar12;
  *(undefined1 *)((long)puVar3 + 0x7f) = uVar13;
  *(undefined1 *)(puVar3 + 0x10) = uVar14;
  *(undefined1 *)((long)puVar3 + 0x81) = uVar15;
  *(undefined1 *)((long)puVar3 + 0x82) = uVar16;
  *(undefined1 *)((long)puVar3 + 0x83) = uVar17;
  *(undefined1 *)((long)puVar3 + 0x84) = uVar18;
  *(undefined1 *)((long)puVar3 + 0x85) = uVar19;
  *(undefined1 *)((long)puVar3 + 0x86) = uVar20;
  *(undefined1 *)((long)puVar3 + 0x87) = uVar21;
  *(undefined1 *)(puVar3 + 0x11) = uVar22;
  *(undefined1 *)((long)puVar3 + 0x89) = uVar23;
  *(undefined1 *)((long)puVar3 + 0x8a) = uVar24;
  *(undefined1 *)((long)puVar3 + 0x8b) = uVar25;
  *(undefined1 *)((long)puVar3 + 0x8c) = uVar26;
  *(undefined1 *)((long)puVar3 + 0x8d) = uVar27;
  *(undefined1 *)((long)puVar3 + 0x8e) = uVar28;
  *(undefined1 *)((long)puVar3 + 0x8f) = uVar29;
  *(undefined1 *)(puVar3 + 0x12) = uVar30;
  *(undefined1 *)((long)puVar3 + 0x91) = uVar31;
  *(undefined1 *)((long)puVar3 + 0x92) = uVar32;
  *(undefined1 *)((long)puVar3 + 0x93) = uVar33;
  *(undefined1 *)((long)puVar3 + 0x94) = uVar34;
  *(undefined1 *)((long)puVar3 + 0x95) = uVar35;
  *(undefined1 *)((long)puVar3 + 0x96) = uVar36;
  *(undefined1 *)((long)puVar3 + 0x97) = uVar37;
  return;
}

