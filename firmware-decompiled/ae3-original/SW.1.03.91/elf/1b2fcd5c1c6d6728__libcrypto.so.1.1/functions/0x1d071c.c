// 功能：功能未能确认；可见对 SHA512_Init、SHA512_Update 的调用。
// rea decompile_all
// name: FUN_001d071c
// address: 0x1d071c
// body: available
// range: 0x1d071c-0x1d1437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d071c(void *param_1,void *param_2,size_t param_3,void *param_4,void *param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long extraout_x8;
  long lVar42;
  long lVar43;
  long extraout_x9;
  long extraout_x10;
  long extraout_x11;
  long lVar44;
  long extraout_x12;
  long lVar45;
  long extraout_x13;
  long extraout_x14;
  long lVar46;
  long extraout_x15;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  long extraout_x18;
  long lVar51;
  long lVar52;
  long lVar53;
  ulong uVar54;
  long lVar55;
  ulong uVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  ulong uVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  ulong uVar65;
  long lVar66;
  ulong uVar67;
  long lVar68;
  long lVar69;
  long lVar70;
  byte local_238 [2];
  undefined1 auStack_236 [3];
  undefined1 auStack_233 [2];
  undefined1 auStack_231 [3];
  undefined1 auStack_22e [3];
  undefined1 auStack_22b [2];
  undefined1 auStack_229 [3];
  undefined1 auStack_226 [3];
  undefined1 auStack_223 [2];
  undefined1 auStack_221 [3];
  undefined1 auStack_21e [2];
  undefined1 auStack_21c [3];
  byte local_219;
  undefined1 auStack_218 [32];
  uchar auStack_1f8 [2];
  undefined1 auStack_1f6 [3];
  undefined1 auStack_1f3 [2];
  undefined1 auStack_1f1 [3];
  undefined1 auStack_1ee [3];
  undefined1 auStack_1eb [2];
  undefined1 auStack_1e9 [3];
  undefined1 auStack_1e6 [3];
  undefined1 auStack_1e3 [2];
  undefined1 auStack_1e1 [3];
  undefined1 auStack_1de [2];
  undefined1 auStack_1dc [36];
  uchar auStack_1b8 [2];
  undefined1 auStack_1b6 [3];
  undefined1 auStack_1b3 [2];
  undefined1 auStack_1b1 [3];
  undefined1 auStack_1ae [3];
  undefined1 auStack_1ab [2];
  undefined1 auStack_1a9 [3];
  undefined1 auStack_1a6 [3];
  undefined1 auStack_1a3 [2];
  undefined1 auStack_1a1 [3];
  undefined1 auStack_19e [2];
  undefined1 auStack_19c [36];
  undefined1 auStack_178 [160];
  SHA512_CTX SStack_d8;
  
  SHA512_Init(&SStack_d8);
  SHA512_Update(&SStack_d8,param_5,0x20);
  SHA512_Final(local_238,&SStack_d8);
  local_238[0] = local_238[0] & 0xf8;
  local_219 = local_219 & 0x3f | 0x40;
  SHA512_Init(&SStack_d8);
  SHA512_Update(&SStack_d8,auStack_218,0x20);
  SHA512_Update(&SStack_d8,param_2,param_3);
  SHA512_Final(auStack_1f8,&SStack_d8);
  FUN_001cf56c(auStack_1f8);
  FUN_001cfef4(auStack_178,auStack_1f8);
  FUN_001cfce0(param_1,auStack_178);
  SHA512_Init(&SStack_d8);
  SHA512_Update(&SStack_d8,param_1,0x20);
  SHA512_Update(&SStack_d8,param_4,0x20);
  SHA512_Update(&SStack_d8,param_2,param_3);
  SHA512_Final(auStack_1b8,&SStack_d8);
  FUN_001cf56c(auStack_1b8);
  uVar2 = FUN_001ce498(auStack_1b8);
  uVar2 = uVar2 & 0x1fffff;
  uVar3 = FUN_001ce4b4(auStack_1b6);
  uVar31 = uVar3 >> 5 & 0x1fffff;
  uVar3 = FUN_001ce498(auStack_1b3);
  FUN_001ce4b4(uVar3 >> 2 & 0x1fffff,auStack_1b1);
  uVar3 = FUN_001ce4b4(auStack_1ae);
  uVar29 = uVar3 >> 4 & 0x1fffff;
  uVar3 = FUN_001ce498(auStack_1ab);
  uVar67 = uVar3 >> 1 & 0x1fffff;
  uVar3 = FUN_001ce4b4(auStack_1a9);
  uVar61 = uVar3 >> 6 & 0x1fffff;
  uVar3 = FUN_001ce498(auStack_1a6);
  uVar33 = uVar3 >> 3 & 0x1fffff;
  uVar3 = FUN_001ce498(auStack_1a3);
  uVar3 = uVar3 & 0x1fffff;
  uVar4 = FUN_001ce4b4(auStack_1a1);
  uVar54 = uVar4 >> 5 & 0x1fffff;
  FUN_001ce498(auStack_19e);
  uVar4 = FUN_001ce4b4(auStack_19c);
  uVar4 = uVar4 >> 7;
  uVar5 = FUN_001ce498(local_238);
  uVar5 = uVar5 & 0x1fffff;
  uVar6 = FUN_001ce4b4(auStack_236);
  uVar35 = uVar6 >> 5 & 0x1fffff;
  FUN_001ce498(auStack_233);
  FUN_001ce4b4(auStack_231);
  FUN_001ce4b4(auStack_22e);
  uVar6 = FUN_001ce498(auStack_22b);
  uVar56 = uVar6 >> 1 & 0x1fffff;
  FUN_001ce4b4(auStack_229);
  FUN_001ce498(auStack_226);
  uVar6 = FUN_001ce498(auStack_223);
  uVar6 = uVar6 & 0x1fffff;
  FUN_001ce4b4(auStack_221);
  uVar7 = FUN_001ce498(auStack_21e);
  uVar65 = uVar7 >> 2 & 0x1fffff;
  uVar7 = FUN_001ce4b4(auStack_21c);
  uVar7 = uVar7 >> 7;
  uVar8 = FUN_001ce498(auStack_1f8);
  uVar9 = FUN_001ce4b4(auStack_1f6);
  uVar10 = FUN_001ce498(auStack_1f3);
  uVar11 = FUN_001ce4b4(auStack_1f1);
  uVar12 = FUN_001ce4b4(auStack_1ee);
  uVar13 = FUN_001ce498(auStack_1eb);
  uVar14 = FUN_001ce4b4(auStack_1e9);
  uVar15 = FUN_001ce498(auStack_1e6);
  uVar16 = FUN_001ce498(auStack_1e3);
  uVar17 = FUN_001ce4b4(auStack_1e1);
  uVar18 = FUN_001ce498(auStack_1de);
  uVar19 = FUN_001ce4b4(auStack_1dc);
  lVar26 = (uVar8 & 0x1fffff) + uVar2 * uVar5;
  lVar27 = (uVar10 >> 2 & 0x1fffff) + uVar2 * extraout_x14 + uVar31 * uVar35 + extraout_x8 * uVar5;
  lVar51 = (uVar12 >> 4 & 0x1fffff) + uVar2 * extraout_x13 + uVar31 * extraout_x15 +
           extraout_x8 * extraout_x14 + extraout_x10 * uVar35 + uVar29 * uVar5;
  lVar58 = (uVar14 >> 6 & 0x1fffff) + uVar2 * extraout_x12 + uVar31 * uVar56 +
           extraout_x8 * extraout_x13 + extraout_x10 * extraout_x15 + uVar29 * extraout_x14 +
           uVar67 * uVar35 + uVar61 * uVar5;
  lVar48 = (uVar16 & 0x1fffff) + uVar2 * uVar6 + uVar31 * extraout_x11 + extraout_x8 * extraout_x12
           + extraout_x10 * uVar56 + uVar29 * extraout_x13 + uVar67 * extraout_x15 +
           uVar61 * extraout_x14 + uVar33 * uVar35 + uVar3 * uVar5;
  lVar28 = (uVar18 >> 2 & 0x1fffff) + uVar2 * uVar65 + uVar31 * extraout_x9 + extraout_x8 * uVar6 +
           extraout_x10 * extraout_x11 + uVar29 * extraout_x12 + uVar67 * uVar56 +
           uVar61 * extraout_x13 + uVar33 * extraout_x15 + uVar3 * extraout_x14 + uVar54 * uVar35 +
           extraout_x18 * uVar5;
  lVar52 = extraout_x8 * uVar65 + uVar31 * uVar7 + extraout_x10 * extraout_x9 + uVar29 * uVar6 +
           uVar67 * extraout_x11 + uVar61 * extraout_x12 + uVar33 * uVar56 + uVar3 * extraout_x13 +
           uVar54 * extraout_x15 + extraout_x18 * extraout_x14 + uVar4 * uVar35;
  lVar20 = uVar29 * uVar65 + extraout_x10 * uVar7 + uVar67 * extraout_x9 + uVar61 * uVar6 +
           uVar33 * extraout_x11 + uVar3 * extraout_x12 + uVar54 * uVar56 +
           extraout_x18 * extraout_x13 + uVar4 * extraout_x15;
  lVar47 = lVar20 + 0x100000 >> 0x15;
  lVar68 = uVar61 * uVar65 + uVar67 * uVar7 + uVar33 * extraout_x9 + uVar3 * uVar6 +
           uVar54 * extraout_x11 + extraout_x18 * extraout_x12 + uVar4 * uVar56;
  lVar57 = lVar68 + 0x100000 >> 0x15;
  lVar66 = lVar26 + 0x100000 >> 0x15;
  lVar42 = extraout_x18 * uVar65 + uVar54 * uVar7 + uVar4 * extraout_x9;
  lVar32 = (uVar9 >> 5 & 0x1fffff) + uVar2 * uVar35 + uVar31 * uVar5 + lVar66;
  lVar49 = uVar3 * uVar65 + uVar33 * uVar7 + uVar54 * extraout_x9 + extraout_x18 * uVar6 +
           uVar4 * extraout_x11;
  lVar55 = lVar42 + 0x100000 >> 0x15;
  lVar46 = lVar27 + 0x100000 >> 0x15;
  lVar30 = (uVar11 >> 7 & 0x1fffff) + uVar2 * extraout_x15 + uVar31 * extraout_x14 +
           extraout_x8 * uVar35 + extraout_x10 * uVar5 + lVar46;
  lVar45 = uVar33 * uVar65 + uVar61 * uVar7 + uVar3 * extraout_x9 + uVar54 * uVar6 +
           extraout_x18 * extraout_x11 + uVar4 * extraout_x12 + lVar57;
  lVar34 = lVar51 + 0x100000 >> 0x15;
  lVar50 = (uVar13 >> 1 & 0x1fffff) + uVar2 * uVar56 + uVar31 * extraout_x13 +
           extraout_x8 * extraout_x15 + extraout_x10 * extraout_x14 + uVar29 * uVar35 +
           uVar67 * uVar5 + lVar34;
  lVar69 = (long)(uVar4 * uVar7 + 0x100000) >> 0x15;
  lVar36 = lVar58 + 0x100000 >> 0x15;
  lVar44 = (uVar15 >> 3 & 0x1fffff) + uVar2 * extraout_x11 + uVar31 * extraout_x12 +
           extraout_x8 * uVar56 + extraout_x10 * extraout_x13 + uVar29 * extraout_x15 +
           uVar67 * extraout_x14 + uVar61 * uVar35 + uVar33 * uVar5 + lVar36;
  lVar37 = lVar48 + 0x100000 >> 0x15;
  lVar40 = (uVar17 >> 5 & 0x1fffff) + uVar2 * extraout_x9 + uVar31 * uVar6 +
           extraout_x8 * extraout_x11 + extraout_x10 * extraout_x12 + uVar29 * uVar56 +
           uVar67 * extraout_x13 + uVar61 * extraout_x15 + uVar33 * extraout_x14 + uVar3 * uVar35 +
           uVar54 * uVar5 + lVar37;
  lVar41 = lVar28 + 0x100000 >> 0x15;
  lVar38 = lVar52 + 0x100000 >> 0x15;
  lVar1 = uVar2 * uVar7 + (uVar19 >> 7) + uVar31 * uVar65 + extraout_x8 * extraout_x9 +
          extraout_x10 * uVar6 + uVar29 * extraout_x11 + uVar67 * extraout_x12 + uVar61 * uVar56 +
          uVar33 * extraout_x13 + uVar3 * extraout_x15 + uVar54 * extraout_x14 +
          extraout_x18 * uVar35 + uVar4 * uVar5 + lVar41;
  lVar39 = extraout_x10 * uVar65 + extraout_x8 * uVar7 + uVar29 * extraout_x9 + uVar67 * uVar6 +
           uVar61 * extraout_x11 + uVar33 * extraout_x12 + uVar3 * uVar56 + uVar54 * extraout_x13 +
           extraout_x18 * extraout_x15 + uVar4 * extraout_x14 + lVar38;
  lVar64 = uVar67 * uVar65 + uVar29 * uVar7 + uVar61 * extraout_x9 + uVar33 * uVar6 +
           uVar3 * extraout_x11 + uVar54 * extraout_x12 + extraout_x18 * uVar56 +
           uVar4 * extraout_x13 + lVar47;
  lVar53 = lVar49 + 0x100000 >> 0x15;
  lVar60 = uVar54 * uVar65 + uVar3 * uVar7 + extraout_x18 * extraout_x9 + uVar4 * uVar6 + lVar53;
  lVar63 = uVar4 * uVar65 + extraout_x18 * uVar7 + lVar55;
  lVar21 = lVar32 + 0x100000 >> 0x15;
  lVar43 = lVar39 + 0x100000 >> 0x15;
  lVar22 = lVar30 + 0x100000 >> 0x15;
  lVar70 = lVar64 + 0x100000 >> 0x15;
  lVar59 = lVar60 + 0x100000 >> 0x15;
  lVar62 = lVar63 + 0x100000 >> 0x15;
  lVar23 = lVar50 + 0x100000 >> 0x15;
  lVar42 = lVar42 + lVar55 * -0x200000 + lVar59;
  lVar55 = uVar4 * uVar7 + lVar69 * -0x200000 + lVar62;
  lVar60 = lVar60 + lVar59 * -0x200000;
  lVar59 = lVar44 + 0x100000 >> 0x15;
  lVar24 = lVar40 + 0x100000 >> 0x15;
  lVar25 = lVar1 + 0x100000 >> 0x15;
  lVar63 = lVar63 + lVar62 * -0x200000;
  lVar62 = lVar45 + 0x100000 >> 0x15;
  lVar49 = lVar49 + lVar53 * -0x200000 + lVar62;
  lVar58 = lVar58 + lVar36 * -0x200000 + lVar23 + lVar49 * 0xa2c13;
  lVar53 = lVar58 + 0x100000 >> 0x15;
  lVar57 = lVar68 + lVar57 * -0x200000 + lVar70 + lVar69 * -0xa6f7d;
  lVar52 = lVar52 + lVar38 * -0x200000 + lVar25 + lVar69 * 0x72d18 + lVar55 * 0x9fb67 +
           lVar63 * -0xf39ad + lVar42 * 0x215d1 + lVar60 * -0xa6f7d;
  lVar48 = lVar48 + lVar37 * -0x200000 + lVar59 + lVar42 * 0xa2c13 + lVar60 * 0x72d18 +
           lVar49 * 0x9fb67;
  lVar44 = lVar44 + lVar59 * -0x200000 + lVar60 * 0xa2c13 + lVar49 * 0x72d18 + lVar53;
  lVar28 = lVar28 + lVar41 * -0x200000 + lVar24 + lVar55 * 0xa2c13 + lVar63 * 0x72d18 +
           lVar42 * 0x9fb67 + lVar60 * -0xf39ad + lVar49 * 0x215d1;
  lVar59 = lVar20 + lVar47 * -0x200000 + lVar43 + lVar69 * -0xf39ad + lVar55 * 0x215d1 +
           lVar63 * -0xa6f7d;
  lVar36 = lVar52 + 0x100000 >> 0x15;
  lVar39 = lVar39 + lVar43 * -0x200000 + lVar69 * 0x9fb67 + lVar55 * -0xf39ad + lVar63 * 0x215d1 +
           lVar42 * -0xa6f7d + lVar36;
  lVar20 = lVar48 + 0x100000 >> 0x15;
  lVar40 = lVar40 + lVar24 * -0x200000 + lVar63 * 0xa2c13 + lVar42 * 0x72d18 + lVar60 * 0x9fb67 +
           lVar49 * -0xf39ad + lVar20;
  lVar24 = lVar59 + 0x100000 >> 0x15;
  lVar37 = lVar28 + 0x100000 >> 0x15;
  lVar38 = lVar44 + 0x100000 >> 0x15;
  lVar64 = lVar64 + lVar70 * -0x200000 + lVar69 * 0x215d1 + lVar55 * -0xa6f7d + lVar24;
  lVar1 = lVar1 + lVar25 * -0x200000 + lVar69 * 0xa2c13 + lVar55 * 0x72d18 + lVar63 * 0x9fb67 +
          lVar42 * -0xf39ad + lVar60 * 0x215d1 + lVar49 * -0xa6f7d + lVar37;
  lVar63 = lVar57 + 0x100000 >> 0x15;
  lVar45 = lVar45 + lVar62 * -0x200000 + lVar63;
  lVar55 = lVar64 + 0x100000 >> 0x15;
  lVar49 = lVar40 + 0x100000 >> 0x15;
  lVar42 = lVar39 + 0x100000 >> 0x15;
  lVar60 = lVar59 + lVar24 * -0x200000 + lVar42;
  lVar63 = lVar57 + lVar63 * -0x200000 + lVar55;
  lVar25 = lVar1 + 0x100000 >> 0x15;
  lVar64 = lVar64 + lVar55 * -0x200000;
  lVar39 = lVar39 + lVar42 * -0x200000;
  lVar42 = lVar52 + lVar36 * -0x200000 + lVar25;
  lVar36 = lVar27 + lVar46 * -0x200000 + lVar21 + lVar60 * 0xa2c13 + lVar39 * 0x72d18 +
           lVar42 * 0x9fb67;
  lVar43 = lVar48 + lVar20 * -0x200000 + lVar38 + lVar45 * -0xf39ad + lVar63 * 0x215d1 +
           lVar64 * -0xa6f7d;
  lVar24 = lVar43 + 0x100000 >> 0x15;
  lVar41 = lVar58 + lVar53 * -0x200000 + lVar45 * 0x72d18 + lVar63 * 0x9fb67 + lVar64 * -0xf39ad +
           lVar60 * 0x215d1 + lVar39 * -0xa6f7d;
  lVar20 = lVar26 + lVar66 * -0x200000 + lVar42 * 0xa2c13;
  lVar59 = lVar51 + lVar34 * -0x200000 + lVar22 + lVar63 * 0xa2c13 + lVar64 * 0x72d18 +
           lVar60 * 0x9fb67 + lVar39 * -0xf39ad + lVar42 * 0x215d1;
  lVar34 = lVar20 + 0x100000 >> 0x15;
  lVar27 = lVar28 + lVar37 * -0x200000 + lVar49 + lVar45 * -0xa6f7d;
  lVar32 = lVar32 + lVar21 * -0x200000 + lVar39 * 0xa2c13 + lVar42 * 0x72d18 + lVar34;
  lVar55 = lVar36 + 0x100000 >> 0x15;
  lVar40 = lVar40 + lVar49 * -0x200000 + lVar45 * 0x215d1 + lVar63 * -0xa6f7d + lVar24;
  lVar30 = lVar30 + lVar22 * -0x200000 + lVar64 * 0xa2c13 + lVar60 * 0x72d18 + lVar39 * 0x9fb67 +
           lVar42 * -0xf39ad + lVar55;
  lVar28 = lVar59 + 0x100000 >> 0x15;
  lVar26 = lVar27 + 0x100000 >> 0x15;
  lVar49 = lVar40 + 0x100000 >> 0x15;
  lVar50 = lVar50 + lVar23 * -0x200000 + lVar45 * 0xa2c13 + lVar63 * 0x72d18 + lVar64 * 0x9fb67 +
           lVar60 * -0xf39ad + lVar39 * 0x215d1 + lVar42 * -0xa6f7d + lVar28;
  lVar39 = lVar32 + 0x100000 >> 0x15;
  lVar1 = lVar1 + lVar25 * -0x200000 + lVar26;
  lVar42 = lVar1 + 0x100000 >> 0x15;
  lVar25 = lVar50 + 0x100000 >> 0x15;
  lVar22 = lVar30 + 0x100000 >> 0x15;
  lVar23 = lVar41 + 0x100000 >> 0x15;
  lVar37 = lVar20 + lVar34 * -0x200000 + lVar42 * 0xa2c13;
  lVar45 = lVar44 + lVar38 * -0x200000 + lVar45 * 0x9fb67 + lVar63 * -0xf39ad + lVar64 * 0x215d1 +
           lVar60 * -0xa6f7d + lVar23;
  lVar20 = lVar37 >> 0x15;
  lVar32 = lVar32 + lVar39 * -0x200000 + lVar42 * 0x72d18 + lVar20;
  lVar60 = lVar45 + 0x100000 >> 0x15;
  lVar21 = lVar32 >> 0x15;
  lVar44 = lVar36 + lVar55 * -0x200000 + lVar39 + lVar42 * 0x9fb67 + lVar21;
  lVar55 = lVar44 >> 0x15;
  lVar30 = lVar30 + lVar22 * -0x200000 + lVar42 * -0xf39ad + lVar55;
  lVar36 = lVar30 >> 0x15;
  lVar39 = lVar59 + lVar28 * -0x200000 + lVar22 + lVar42 * 0x215d1 + lVar36;
  lVar22 = lVar39 >> 0x15;
  lVar50 = lVar50 + lVar25 * -0x200000 + lVar42 * -0xa6f7d + lVar22;
  lVar34 = lVar50 >> 0x15;
  lVar64 = lVar41 + lVar23 * -0x200000 + lVar25 + lVar34;
  lVar59 = lVar64 >> 0x15;
  lVar45 = lVar45 + lVar60 * -0x200000 + lVar59;
  lVar28 = lVar45 >> 0x15;
  lVar60 = lVar43 + lVar24 * -0x200000 + lVar60 + lVar28;
  lVar25 = lVar60 >> 0x15;
  lVar40 = lVar40 + lVar49 * -0x200000 + lVar25;
  lVar23 = lVar40 >> 0x15;
  lVar63 = lVar27 + lVar26 * -0x200000 + lVar49 + lVar23;
  lVar24 = lVar63 >> 0x15;
  lVar1 = lVar1 + lVar42 * -0x200000 + lVar24;
  lVar42 = lVar1 >> 0x15;
  lVar20 = lVar37 + lVar20 * -0x200000 + lVar42 * 0xa2c13;
  lVar49 = lVar20 >> 0x15;
  lVar32 = lVar32 + lVar21 * -0x200000 + lVar42 * 0x72d18 + lVar49;
  lVar20 = lVar20 + lVar49 * -0x200000;
  *(char *)((long)param_1 + 0x20) = (char)lVar20;
  lVar49 = lVar32 >> 0x15;
  lVar44 = lVar44 + lVar55 * -0x200000 + lVar42 * 0x9fb67 + lVar49;
  lVar32 = lVar32 + lVar49 * -0x200000;
  lVar55 = lVar44 >> 0x15;
  lVar30 = lVar30 + lVar36 * -0x200000 + lVar42 * -0xf39ad + lVar55;
  lVar44 = lVar44 + lVar55 * -0x200000;
  lVar55 = lVar30 >> 0x15;
  lVar39 = lVar39 + lVar22 * -0x200000 + lVar42 * 0x215d1 + lVar55;
  lVar30 = lVar30 + lVar55 * -0x200000;
  lVar55 = lVar39 >> 0x15;
  lVar50 = lVar50 + lVar34 * -0x200000 + lVar42 * -0xa6f7d + lVar55;
  lVar39 = lVar39 + lVar55 * -0x200000;
  lVar55 = lVar50 >> 0x15;
  lVar64 = lVar64 + lVar59 * -0x200000 + lVar55;
  lVar50 = lVar50 + lVar55 * -0x200000;
  lVar55 = lVar64 >> 0x15;
  lVar45 = lVar45 + lVar28 * -0x200000 + lVar55;
  lVar64 = lVar64 + lVar55 * -0x200000;
  lVar55 = lVar45 >> 0x15;
  lVar60 = lVar60 + lVar25 * -0x200000 + lVar55;
  lVar45 = lVar45 + lVar55 * -0x200000;
  lVar55 = lVar60 >> 0x15;
  lVar40 = lVar40 + lVar23 * -0x200000 + lVar55;
  lVar60 = lVar60 + lVar55 * -0x200000;
  *(char *)((long)param_1 + 0x35) = (char)lVar60;
  lVar55 = lVar40 >> 0x15;
  lVar63 = lVar63 + lVar24 * -0x200000 + lVar55;
  lVar40 = lVar40 + lVar55 * -0x200000;
  lVar55 = lVar63 >> 0x15;
  lVar1 = lVar1 + lVar42 * -0x200000 + lVar55;
  lVar63 = lVar63 + lVar55 * -0x200000;
  *(char *)((long)param_1 + 0x21) = (char)((ulong)lVar20 >> 8);
  *(char *)((long)param_1 + 0x23) = (char)(lVar32 >> 3);
  *(char *)((long)param_1 + 0x24) = (char)(lVar32 >> 0xb);
  *(char *)((long)param_1 + 0x26) = (char)(lVar44 >> 6);
  *(char *)((long)param_1 + 0x28) = (char)(lVar30 >> 1);
  *(char *)((long)param_1 + 0x29) = (char)(lVar30 >> 9);
  *(char *)((long)param_1 + 0x2b) = (char)(lVar39 >> 4);
  *(byte *)((long)param_1 + 0x25) = (byte)(lVar32 >> 0x13) | (byte)((int)lVar44 << 2);
  *(char *)((long)param_1 + 0x2c) = (char)(lVar39 >> 0xc);
  *(char *)((long)param_1 + 0x2e) = (char)(lVar50 >> 7);
  *(char *)((long)param_1 + 0x30) = (char)(lVar64 >> 2);
  *(char *)((long)param_1 + 0x31) = (char)(lVar64 >> 10);
  *(byte *)((long)param_1 + 0x22) = (byte)((ulong)lVar20 >> 0x10) | (byte)((int)lVar32 << 5);
  *(byte *)((long)param_1 + 0x27) = (byte)(lVar44 >> 0xe) | (byte)((int)lVar30 << 7);
  *(byte *)((long)param_1 + 0x2a) = (byte)(lVar30 >> 0x11) | (byte)((int)lVar39 << 4);
  *(byte *)((long)param_1 + 0x2d) = (byte)(lVar39 >> 0x14) | (byte)((int)lVar50 << 1);
  *(byte *)((long)param_1 + 0x2f) = (byte)(lVar50 >> 0xf) | (byte)((int)lVar64 << 6);
  *(byte *)((long)param_1 + 0x32) = (byte)(lVar64 >> 0x12) | (byte)((int)lVar45 << 3);
  *(char *)((long)param_1 + 0x33) = (char)(lVar45 >> 5);
  *(char *)((long)param_1 + 0x34) = (char)(lVar45 >> 0xd);
  *(char *)((long)param_1 + 0x36) = (char)((ulong)lVar60 >> 8);
  *(char *)((long)param_1 + 0x38) = (char)(lVar40 >> 3);
  *(char *)((long)param_1 + 0x39) = (char)(lVar40 >> 0xb);
  *(byte *)((long)param_1 + 0x3a) = (byte)(lVar40 >> 0x13) | (byte)((int)lVar63 << 2);
  *(char *)((long)param_1 + 0x3b) = (char)(lVar63 >> 6);
  *(byte *)((long)param_1 + 0x37) = (byte)((ulong)lVar60 >> 0x10) | (byte)((int)lVar40 << 5);
  *(byte *)((long)param_1 + 0x3c) = (byte)(lVar63 >> 0xe) | (byte)((int)lVar1 << 7);
  *(char *)((long)param_1 + 0x3d) = (char)(lVar1 >> 1);
  *(char *)((long)param_1 + 0x3e) = (char)(lVar1 >> 9);
  *(char *)((long)param_1 + 0x3f) = (char)(lVar1 >> 0x11);
  OPENSSL_cleanse(&SStack_d8,0xd8);
  OPENSSL_cleanse(auStack_1f8,0x40);
  OPENSSL_cleanse(local_238,0x40);
  return 1;
}

