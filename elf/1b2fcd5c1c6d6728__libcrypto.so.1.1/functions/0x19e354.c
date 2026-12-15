// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_0019e354
// address: 0x19e354
// body: available
// range: 0x19e354-0x19eba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019e354(long *param_1,ulong *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  long lVar73;
  ulong uVar74;
  ulong uVar75;
  ulong uVar76;
  ulong uVar77;
  ulong uVar78;
  ulong uVar79;
  ulong uVar80;
  ulong uVar81;
  ulong uVar82;
  ulong uVar83;
  ulong uVar84;
  ulong uVar85;
  ulong uVar86;
  ulong uVar87;
  ulong uVar88;
  ulong uVar89;
  ulong uVar90;
  ulong uVar91;
  ulong uVar92;
  
  uVar74 = *param_2;
  *param_1 = uVar74 * uVar74;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar74;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar74;
  uVar81 = param_2[1] * *param_2;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2[1];
  auVar38._8_8_ = 0;
  auVar38._0_8_ = *param_2;
  uVar75 = SUB168(auVar2 * auVar38,8);
  uVar74 = uVar81 + SUB168(auVar1 * auVar37,8);
  uVar79 = uVar81 + uVar74;
  param_1[1] = uVar79;
  uVar80 = uVar75;
  if (uVar79 < uVar81) {
    uVar80 = uVar75 + 1;
  }
  uVar79 = param_2[1];
  if (uVar74 < uVar81) {
    uVar75 = uVar75 + 1;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar79;
  auVar39._8_8_ = 0;
  auVar39._0_8_ = uVar79;
  uVar81 = SUB168(auVar3 * auVar39,8);
  uVar74 = uVar75 + uVar80 + uVar79 * uVar79;
  if (uVar74 < uVar79 * uVar79) {
    uVar81 = uVar81 + 1;
  }
  uVar79 = uVar81;
  if (uVar75 + uVar80 < uVar80) {
    uVar79 = uVar81 + 1;
  }
  uVar86 = param_2[2] * *param_2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_2[2];
  auVar40._8_8_ = 0;
  auVar40._0_8_ = *param_2;
  uVar82 = SUB168(auVar4 * auVar40,8);
  uVar74 = uVar74 + uVar86;
  uVar80 = uVar86 + uVar74;
  param_1[2] = uVar80;
  uVar75 = uVar82;
  if (uVar74 < uVar86) {
    uVar75 = uVar82 + 1;
  }
  if (uVar80 < uVar86) {
    uVar82 = uVar82 + 1;
  }
  uVar74 = uVar79 + uVar75 + uVar82;
  uVar87 = param_2[3] * *param_2;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_2[3];
  auVar41._8_8_ = 0;
  auVar41._0_8_ = *param_2;
  uVar84 = SUB168(auVar5 * auVar41,8);
  uVar80 = uVar74 + uVar87;
  uVar86 = uVar87 + uVar80;
  uVar78 = uVar84;
  if (uVar80 < uVar87) {
    uVar78 = uVar84 + 1;
  }
  uVar80 = (ulong)(uVar79 < uVar81);
  if (uVar79 + uVar75 < uVar75) {
    uVar80 = uVar80 + 1;
  }
  uVar79 = uVar78;
  if (uVar74 < uVar82) {
    uVar79 = uVar78 + 1;
  }
  if (uVar86 < uVar87) {
    uVar84 = uVar84 + 1;
  }
  uVar74 = uVar80 + uVar79 + uVar84;
  uVar87 = param_2[2] * param_2[1];
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_2[2];
  auVar42._8_8_ = 0;
  auVar42._0_8_ = param_2[1];
  uVar82 = SUB168(auVar6 * auVar42,8);
  uVar86 = uVar86 + uVar87;
  uVar75 = uVar87 + uVar86;
  param_1[3] = uVar75;
  uVar81 = uVar82;
  if (uVar86 < uVar87) {
    uVar81 = uVar82 + 1;
  }
  uVar86 = uVar74 + uVar81;
  uVar76 = param_2[2];
  if (uVar75 < uVar87) {
    uVar82 = uVar82 + 1;
  }
  uVar75 = uVar86 + uVar82;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar76;
  auVar43._8_8_ = 0;
  auVar43._0_8_ = uVar76;
  uVar89 = SUB168(auVar7 * auVar43,8);
  uVar87 = uVar75 + uVar76 * uVar76;
  if (uVar87 < uVar76 * uVar76) {
    uVar89 = uVar89 + 1;
  }
  uVar79 = (ulong)(uVar80 + uVar79 < uVar78);
  if (uVar74 < uVar84) {
    uVar79 = uVar79 + 1;
  }
  uVar74 = (ulong)(uVar86 < uVar81);
  if (uVar75 < uVar82) {
    uVar74 = uVar74 + 1;
  }
  uVar74 = uVar79 + uVar74 + uVar89;
  uVar81 = param_2[3] * param_2[1];
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_2[3];
  auVar44._8_8_ = 0;
  auVar44._0_8_ = param_2[1];
  uVar75 = SUB168(auVar8 * auVar44,8);
  uVar87 = uVar87 + uVar81;
  uVar79 = uVar81 + uVar87;
  uVar80 = uVar75;
  if (uVar87 < uVar81) {
    uVar80 = uVar75 + 1;
  }
  if (uVar79 < uVar81) {
    uVar75 = uVar75 + 1;
  }
  uVar81 = uVar74 + uVar80;
  uVar82 = uVar81 + uVar75;
  uVar87 = param_2[4] * *param_2;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_2[4];
  auVar45._8_8_ = 0;
  auVar45._0_8_ = *param_2;
  uVar84 = SUB168(auVar9 * auVar45,8);
  uVar79 = uVar79 + uVar87;
  uVar86 = uVar87 + uVar79;
  param_1[4] = uVar86;
  uVar78 = uVar84;
  if (uVar79 < uVar87) {
    uVar78 = uVar84 + 1;
  }
  uVar79 = uVar82 + uVar78;
  if (uVar86 < uVar87) {
    uVar84 = uVar84 + 1;
  }
  uVar86 = uVar79 + uVar84;
  uVar91 = param_2[5] * *param_2;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_2[5];
  auVar46._8_8_ = 0;
  auVar46._0_8_ = *param_2;
  uVar85 = SUB168(auVar10 * auVar46,8);
  uVar87 = uVar86 + uVar91;
  uVar76 = uVar91 + uVar87;
  uVar83 = uVar85;
  if (uVar87 < uVar91) {
    uVar83 = uVar85 + 1;
  }
  uVar75 = (ulong)(uVar82 < uVar75);
  if (uVar79 < uVar78) {
    uVar75 = uVar75 + 1;
  }
  uVar74 = (ulong)(uVar74 < uVar89);
  if (uVar81 < uVar80) {
    uVar74 = uVar74 + 1;
  }
  uVar79 = uVar83;
  if (uVar86 < uVar84) {
    uVar79 = uVar83 + 1;
  }
  uVar79 = uVar75 + uVar74 + uVar79;
  if (uVar76 < uVar91) {
    uVar85 = uVar85 + 1;
  }
  uVar82 = param_2[4] * param_2[1];
  uVar74 = uVar79 + uVar85;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = param_2[4];
  auVar47._8_8_ = 0;
  auVar47._0_8_ = param_2[1];
  uVar81 = SUB168(auVar11 * auVar47,8);
  uVar76 = uVar76 + uVar82;
  uVar80 = uVar82 + uVar76;
  uVar75 = uVar81;
  if (uVar76 < uVar82) {
    uVar75 = uVar81 + 1;
  }
  uVar86 = param_2[3] * param_2[2];
  if (uVar80 < uVar82) {
    uVar81 = uVar81 + 1;
  }
  auVar12._8_8_ = 0;
  auVar12._0_8_ = param_2[3];
  auVar48._8_8_ = 0;
  auVar48._0_8_ = param_2[2];
  uVar76 = SUB168(auVar12 * auVar48,8);
  uVar82 = uVar74 + uVar75;
  uVar80 = uVar80 + uVar86;
  uVar78 = uVar82 + uVar81;
  uVar84 = uVar86 + uVar80;
  param_1[5] = uVar84;
  uVar87 = uVar76;
  if (uVar80 < uVar86) {
    uVar87 = uVar76 + 1;
  }
  uVar80 = uVar78 + uVar87;
  uVar89 = param_2[3];
  if (uVar84 < uVar86) {
    uVar76 = uVar76 + 1;
  }
  uVar86 = uVar80 + uVar76;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar89;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = uVar89;
  uVar91 = SUB168(auVar13 * auVar49,8);
  uVar84 = uVar86 + uVar89 * uVar89;
  if (uVar84 < uVar89 * uVar89) {
    uVar91 = uVar91 + 1;
  }
  uVar75 = (ulong)(uVar82 < uVar75);
  if (uVar78 < uVar81) {
    uVar75 = uVar75 + 1;
  }
  uVar79 = (ulong)(uVar79 < uVar83);
  if (uVar74 < uVar85) {
    uVar79 = uVar79 + 1;
  }
  uVar74 = (ulong)(uVar80 < uVar87);
  if (uVar86 < uVar76) {
    uVar74 = uVar74 + 1;
  }
  uVar74 = uVar75 + uVar79 + uVar74 + uVar91;
  uVar81 = param_2[4] * param_2[2];
  auVar14._8_8_ = 0;
  auVar14._0_8_ = param_2[4];
  auVar50._8_8_ = 0;
  auVar50._0_8_ = param_2[2];
  uVar75 = SUB168(auVar14 * auVar50,8);
  uVar84 = uVar84 + uVar81;
  uVar79 = uVar81 + uVar84;
  uVar80 = uVar75;
  if (uVar84 < uVar81) {
    uVar80 = uVar75 + 1;
  }
  uVar82 = param_2[5] * param_2[1];
  if (uVar79 < uVar81) {
    uVar75 = uVar75 + 1;
  }
  auVar15._8_8_ = 0;
  auVar15._0_8_ = param_2[5];
  auVar51._8_8_ = 0;
  auVar51._0_8_ = param_2[1];
  uVar87 = SUB168(auVar15 * auVar51,8);
  uVar81 = uVar74 + uVar80;
  uVar79 = uVar79 + uVar82;
  uVar86 = uVar81 + uVar75;
  uVar78 = uVar82 + uVar79;
  uVar84 = uVar87;
  if (uVar79 < uVar82) {
    uVar84 = uVar87 + 1;
  }
  if (uVar78 < uVar82) {
    uVar87 = uVar87 + 1;
  }
  uVar79 = uVar86 + uVar84;
  uVar82 = uVar79 + uVar87;
  uVar85 = param_2[6] * *param_2;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = param_2[6];
  auVar52._8_8_ = 0;
  auVar52._0_8_ = *param_2;
  uVar83 = SUB168(auVar16 * auVar52,8);
  uVar78 = uVar78 + uVar85;
  uVar76 = uVar85 + uVar78;
  param_1[6] = uVar76;
  uVar89 = uVar83;
  if (uVar78 < uVar85) {
    uVar89 = uVar83 + 1;
  }
  uVar78 = uVar82 + uVar89;
  if (uVar76 < uVar85) {
    uVar83 = uVar83 + 1;
  }
  uVar76 = uVar78 + uVar83;
  uVar92 = param_2[7] * *param_2;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = param_2[7];
  auVar53._8_8_ = 0;
  auVar53._0_8_ = *param_2;
  uVar90 = SUB168(auVar17 * auVar53,8);
  uVar85 = uVar76 + uVar92;
  uVar77 = uVar92 + uVar85;
  uVar88 = uVar90;
  if (uVar85 < uVar92) {
    uVar88 = uVar90 + 1;
  }
  uVar74 = (ulong)(uVar74 < uVar91);
  if (uVar81 < uVar80) {
    uVar74 = uVar74 + 1;
  }
  uVar80 = (ulong)(uVar86 < uVar75);
  if (uVar79 < uVar84) {
    uVar80 = uVar80 + 1;
  }
  uVar79 = (ulong)(uVar82 < uVar87);
  if (uVar78 < uVar89) {
    uVar79 = uVar79 + 1;
  }
  uVar75 = uVar88;
  if (uVar76 < uVar83) {
    uVar75 = uVar88 + 1;
  }
  uVar75 = uVar74 + uVar80 + uVar79 + uVar75;
  if (uVar77 < uVar92) {
    uVar90 = uVar90 + 1;
  }
  uVar82 = param_2[6] * param_2[1];
  auVar18._8_8_ = 0;
  auVar18._0_8_ = param_2[6];
  auVar54._8_8_ = 0;
  auVar54._0_8_ = param_2[1];
  uVar81 = SUB168(auVar18 * auVar54,8);
  uVar77 = uVar77 + uVar82;
  uVar74 = uVar75 + uVar90;
  uVar79 = uVar82 + uVar77;
  uVar80 = uVar81;
  if (uVar77 < uVar82) {
    uVar80 = uVar81 + 1;
  }
  uVar86 = param_2[5] * param_2[2];
  if (uVar79 < uVar82) {
    uVar81 = uVar81 + 1;
  }
  auVar19._8_8_ = 0;
  auVar19._0_8_ = param_2[5];
  auVar55._8_8_ = 0;
  auVar55._0_8_ = param_2[2];
  uVar76 = SUB168(auVar19 * auVar55,8);
  uVar82 = uVar74 + uVar80;
  uVar79 = uVar79 + uVar86;
  uVar78 = uVar82 + uVar81;
  uVar84 = uVar86 + uVar79;
  uVar87 = uVar76;
  if (uVar79 < uVar86) {
    uVar87 = uVar76 + 1;
  }
  if (uVar84 < uVar86) {
    uVar76 = uVar76 + 1;
  }
  uVar79 = uVar78 + uVar87;
  uVar86 = uVar79 + uVar76;
  uVar91 = param_2[4] * param_2[3];
  auVar20._8_8_ = 0;
  auVar20._0_8_ = param_2[4];
  auVar56._8_8_ = 0;
  auVar56._0_8_ = param_2[3];
  uVar85 = SUB168(auVar20 * auVar56,8);
  uVar84 = uVar84 + uVar91;
  uVar89 = uVar91 + uVar84;
  param_1[7] = uVar89;
  uVar83 = uVar85;
  if (uVar84 < uVar91) {
    uVar83 = uVar85 + 1;
  }
  uVar84 = uVar86 + uVar83;
  uVar77 = param_2[4];
  if (uVar89 < uVar91) {
    uVar85 = uVar85 + 1;
  }
  uVar89 = uVar84 + uVar85;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar77;
  auVar57._8_8_ = 0;
  auVar57._0_8_ = uVar77;
  uVar92 = SUB168(auVar21 * auVar57,8);
  uVar91 = uVar89 + uVar77 * uVar77;
  if (uVar91 < uVar77 * uVar77) {
    uVar92 = uVar92 + 1;
  }
  uVar75 = (ulong)(uVar75 < uVar88);
  if (uVar74 < uVar90) {
    uVar75 = uVar75 + 1;
  }
  uVar74 = (ulong)(uVar82 < uVar80);
  if (uVar78 < uVar81) {
    uVar74 = uVar74 + 1;
  }
  uVar79 = (ulong)(uVar79 < uVar87);
  if (uVar86 < uVar76) {
    uVar79 = uVar79 + 1;
  }
  uVar80 = (ulong)(uVar84 < uVar83);
  if (uVar89 < uVar85) {
    uVar80 = uVar80 + 1;
  }
  uVar74 = uVar75 + uVar74 + uVar79 + uVar80 + uVar92;
  uVar81 = param_2[5] * param_2[3];
  auVar22._8_8_ = 0;
  auVar22._0_8_ = param_2[5];
  auVar58._8_8_ = 0;
  auVar58._0_8_ = param_2[3];
  uVar75 = SUB168(auVar22 * auVar58,8);
  uVar91 = uVar91 + uVar81;
  uVar79 = uVar81 + uVar91;
  uVar80 = uVar75;
  if (uVar91 < uVar81) {
    uVar80 = uVar75 + 1;
  }
  uVar82 = param_2[6] * param_2[2];
  if (uVar79 < uVar81) {
    uVar75 = uVar75 + 1;
  }
  auVar23._8_8_ = 0;
  auVar23._0_8_ = param_2[6];
  auVar59._8_8_ = 0;
  auVar59._0_8_ = param_2[2];
  uVar87 = SUB168(auVar23 * auVar59,8);
  uVar81 = uVar74 + uVar80;
  uVar79 = uVar79 + uVar82;
  uVar86 = uVar81 + uVar75;
  uVar78 = uVar82 + uVar79;
  uVar84 = uVar87;
  if (uVar79 < uVar82) {
    uVar84 = uVar87 + 1;
  }
  if (uVar78 < uVar82) {
    uVar87 = uVar87 + 1;
  }
  uVar79 = uVar86 + uVar84;
  uVar82 = uVar79 + uVar87;
  uVar85 = param_2[7] * param_2[1];
  auVar24._8_8_ = 0;
  auVar24._0_8_ = param_2[7];
  auVar60._8_8_ = 0;
  auVar60._0_8_ = param_2[1];
  uVar83 = SUB168(auVar24 * auVar60,8);
  uVar78 = uVar78 + uVar85;
  uVar76 = uVar85 + uVar78;
  param_1[8] = uVar76;
  uVar89 = uVar83;
  if (uVar78 < uVar85) {
    uVar89 = uVar83 + 1;
  }
  uVar78 = uVar82 + uVar89;
  if (uVar76 < uVar85) {
    uVar83 = uVar83 + 1;
  }
  uVar76 = uVar78 + uVar83;
  uVar90 = param_2[7] * param_2[2];
  auVar25._8_8_ = 0;
  auVar25._0_8_ = param_2[7];
  auVar61._8_8_ = 0;
  auVar61._0_8_ = param_2[2];
  uVar88 = SUB168(auVar25 * auVar61,8);
  uVar85 = uVar76 + uVar90;
  uVar91 = uVar90 + uVar85;
  uVar77 = uVar88;
  if (uVar85 < uVar90) {
    uVar77 = uVar88 + 1;
  }
  uVar74 = (ulong)(uVar74 < uVar92);
  if (uVar81 < uVar80) {
    uVar74 = uVar74 + 1;
  }
  uVar80 = (ulong)(uVar86 < uVar75);
  if (uVar79 < uVar84) {
    uVar80 = uVar80 + 1;
  }
  uVar79 = (ulong)(uVar82 < uVar87);
  if (uVar78 < uVar89) {
    uVar79 = uVar79 + 1;
  }
  uVar75 = uVar77;
  if (uVar76 < uVar83) {
    uVar75 = uVar77 + 1;
  }
  uVar75 = uVar74 + uVar80 + uVar79 + uVar75;
  if (uVar91 < uVar90) {
    uVar88 = uVar88 + 1;
  }
  uVar74 = uVar75 + uVar88;
  uVar82 = param_2[6] * param_2[3];
  auVar26._8_8_ = 0;
  auVar26._0_8_ = param_2[6];
  auVar62._8_8_ = 0;
  auVar62._0_8_ = param_2[3];
  uVar81 = SUB168(auVar26 * auVar62,8);
  uVar91 = uVar91 + uVar82;
  uVar79 = uVar82 + uVar91;
  uVar80 = uVar81;
  if (uVar91 < uVar82) {
    uVar80 = uVar81 + 1;
  }
  if (uVar79 < uVar82) {
    uVar81 = uVar81 + 1;
  }
  uVar82 = uVar74 + uVar80;
  uVar86 = uVar82 + uVar81;
  uVar76 = param_2[5] * param_2[4];
  auVar27._8_8_ = 0;
  auVar27._0_8_ = param_2[5];
  auVar63._8_8_ = 0;
  auVar63._0_8_ = param_2[4];
  uVar87 = SUB168(auVar27 * auVar63,8);
  uVar79 = uVar79 + uVar76;
  uVar78 = uVar76 + uVar79;
  param_1[9] = uVar78;
  uVar84 = uVar87;
  if (uVar79 < uVar76) {
    uVar84 = uVar87 + 1;
  }
  uVar79 = uVar86 + uVar84;
  uVar89 = param_2[5];
  if (uVar78 < uVar76) {
    uVar87 = uVar87 + 1;
  }
  uVar78 = uVar79 + uVar87;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar89;
  auVar64._8_8_ = 0;
  auVar64._0_8_ = uVar89;
  uVar83 = SUB168(auVar28 * auVar64,8);
  uVar76 = uVar78 + uVar89 * uVar89;
  if (uVar76 < uVar89 * uVar89) {
    uVar83 = uVar83 + 1;
  }
  uVar75 = (ulong)(uVar75 < uVar77);
  if (uVar74 < uVar88) {
    uVar75 = uVar75 + 1;
  }
  uVar74 = (ulong)(uVar82 < uVar80);
  if (uVar86 < uVar81) {
    uVar74 = uVar74 + 1;
  }
  uVar79 = (ulong)(uVar79 < uVar84);
  if (uVar78 < uVar87) {
    uVar79 = uVar79 + 1;
  }
  uVar74 = uVar75 + uVar74 + uVar79 + uVar83;
  uVar81 = param_2[6] * param_2[4];
  auVar29._8_8_ = 0;
  auVar29._0_8_ = param_2[6];
  auVar65._8_8_ = 0;
  auVar65._0_8_ = param_2[4];
  uVar75 = SUB168(auVar29 * auVar65,8);
  uVar76 = uVar76 + uVar81;
  uVar79 = uVar81 + uVar76;
  uVar80 = uVar75;
  if (uVar76 < uVar81) {
    uVar80 = uVar75 + 1;
  }
  uVar82 = param_2[7] * param_2[3];
  if (uVar79 < uVar81) {
    uVar75 = uVar75 + 1;
  }
  auVar30._8_8_ = 0;
  auVar30._0_8_ = param_2[7];
  auVar66._8_8_ = 0;
  auVar66._0_8_ = param_2[3];
  uVar87 = SUB168(auVar30 * auVar66,8);
  uVar81 = uVar74 + uVar80;
  uVar79 = uVar79 + uVar82;
  uVar86 = uVar81 + uVar75;
  uVar78 = uVar82 + uVar79;
  param_1[10] = uVar78;
  uVar84 = uVar87;
  if (uVar79 < uVar82) {
    uVar84 = uVar87 + 1;
  }
  uVar79 = uVar86 + uVar84;
  if (uVar78 < uVar82) {
    uVar87 = uVar87 + 1;
  }
  uVar82 = uVar79 + uVar87;
  uVar91 = param_2[7] * param_2[4];
  auVar31._8_8_ = 0;
  auVar31._0_8_ = param_2[7];
  auVar67._8_8_ = 0;
  auVar67._0_8_ = param_2[4];
  uVar85 = SUB168(auVar31 * auVar67,8);
  uVar78 = uVar82 + uVar91;
  uVar76 = uVar91 + uVar78;
  uVar89 = uVar85;
  if (uVar78 < uVar91) {
    uVar89 = uVar85 + 1;
  }
  uVar74 = (ulong)(uVar74 < uVar83);
  if (uVar81 < uVar80) {
    uVar74 = uVar74 + 1;
  }
  uVar80 = (ulong)(uVar86 < uVar75);
  if (uVar79 < uVar84) {
    uVar80 = uVar80 + 1;
  }
  uVar79 = uVar89;
  if (uVar82 < uVar87) {
    uVar79 = uVar89 + 1;
  }
  uVar79 = uVar74 + uVar80 + uVar79;
  if (uVar76 < uVar91) {
    uVar85 = uVar85 + 1;
  }
  uVar74 = uVar79 + uVar85;
  uVar82 = param_2[6] * param_2[5];
  auVar32._8_8_ = 0;
  auVar32._0_8_ = param_2[6];
  auVar68._8_8_ = 0;
  auVar68._0_8_ = param_2[5];
  uVar81 = SUB168(auVar32 * auVar68,8);
  uVar76 = uVar76 + uVar82;
  uVar80 = uVar82 + uVar76;
  param_1[0xb] = uVar80;
  uVar75 = uVar81;
  if (uVar76 < uVar82) {
    uVar75 = uVar81 + 1;
  }
  uVar86 = uVar74 + uVar75;
  uVar78 = param_2[6];
  if (uVar80 < uVar82) {
    uVar81 = uVar81 + 1;
  }
  uVar80 = uVar86 + uVar81;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar78;
  auVar69._8_8_ = 0;
  auVar69._0_8_ = uVar78;
  uVar84 = SUB168(auVar33 * auVar69,8);
  uVar82 = uVar80 + uVar78 * uVar78;
  if (uVar82 < uVar78 * uVar78) {
    uVar84 = uVar84 + 1;
  }
  uVar79 = (ulong)(uVar79 < uVar89);
  if (uVar74 < uVar85) {
    uVar79 = uVar79 + 1;
  }
  uVar74 = (ulong)(uVar86 < uVar75);
  if (uVar80 < uVar81) {
    uVar74 = uVar74 + 1;
  }
  uVar74 = uVar79 + uVar74 + uVar84;
  uVar81 = param_2[7] * param_2[5];
  auVar34._8_8_ = 0;
  auVar34._0_8_ = param_2[7];
  auVar70._8_8_ = 0;
  auVar70._0_8_ = param_2[5];
  uVar75 = SUB168(auVar34 * auVar70,8);
  uVar82 = uVar82 + uVar81;
  uVar79 = uVar81 + uVar82;
  param_1[0xc] = uVar79;
  uVar80 = uVar75;
  if (uVar82 < uVar81) {
    uVar80 = uVar75 + 1;
  }
  uVar82 = uVar74 + uVar80;
  if (uVar79 < uVar81) {
    uVar75 = uVar75 + 1;
  }
  uVar79 = uVar82 + uVar75;
  uVar87 = param_2[7] * param_2[6];
  auVar35._8_8_ = 0;
  auVar35._0_8_ = param_2[7];
  auVar71._8_8_ = 0;
  auVar71._0_8_ = param_2[6];
  uVar78 = SUB168(auVar35 * auVar71,8);
  uVar81 = uVar79 + uVar87;
  uVar86 = uVar78;
  if (uVar81 < uVar87) {
    uVar86 = uVar78 + 1;
  }
  uVar74 = (ulong)(uVar74 < uVar84);
  if (uVar82 < uVar80) {
    uVar74 = uVar74 + 1;
  }
  uVar80 = uVar86;
  if (uVar79 < uVar75) {
    uVar80 = uVar86 + 1;
  }
  uVar81 = uVar87 + uVar81;
  param_1[0xd] = uVar81;
  if (uVar81 < uVar87) {
    uVar78 = uVar78 + 1;
  }
  uVar81 = param_2[7];
  uVar79 = uVar74 + uVar80 + uVar78;
  uVar75 = (ulong)(uVar79 < uVar78);
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar81;
  auVar72._8_8_ = 0;
  auVar72._0_8_ = uVar81;
  lVar73 = SUB168(auVar36 * auVar72,8);
  uVar79 = uVar79 + uVar81 * uVar81;
  if (uVar79 < uVar81 * uVar81) {
    uVar75 = uVar75 + 1;
  }
  if (uVar74 + uVar80 < uVar86) {
    lVar73 = lVar73 + 1;
  }
  param_1[0xe] = uVar79;
  param_1[0xf] = uVar75 + lVar73;
  return;
}

