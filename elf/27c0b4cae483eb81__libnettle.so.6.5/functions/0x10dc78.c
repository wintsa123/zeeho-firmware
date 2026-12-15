// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_cast5_set_key
// address: 0x10dc78
// body: available
// range: 0x10dc78-0x10e97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10dcbc to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_cast5_set_key(undefined4 *param_1,ulong param_2,uint *param_3)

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
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte bVar14;
  uint uVar15;
  char *__assertion;
  undefined4 uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  
  if (param_2 < 5) {
    __assertion = "length >= CAST5_MIN_KEY_SIZE";
    uVar17 = 0xe9;
  }
  else {
    if (param_2 < 0x11) {
      uVar18 = param_2 & 3;
      uVar17 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
      bVar14 = *(byte *)((long)param_3 + (param_2 - 1));
      if (uVar18 == 2) {
        uVar18 = (ulong)CONCAT11(*(undefined1 *)((long)param_3 + (param_2 - 2)),bVar14) << 0x10;
      }
      else if (uVar18 == 3) {
        uVar18 = (ulong)(((uint)*(byte *)((long)param_3 + (param_2 - 2)) << 8 |
                          (uint)*(byte *)((long)param_3 + (param_2 - 3)) << 0x10 | (uint)bVar14) <<
                        8);
      }
      else if (uVar18 == 1) {
        uVar18 = (ulong)bVar14 << 0x18;
      }
      else {
        uVar18 = (ulong)((uint)*(byte *)((long)param_3 + (param_2 - 3)) << 0x10 |
                         (uint)*(byte *)((long)param_3 + (param_2 - 4)) << 0x18 |
                        (uint)CONCAT11(*(undefined1 *)((long)param_3 + (param_2 - 2)),bVar14));
      }
      if (param_2 < 9) {
        uVar19 = (uint)uVar18;
        uVar26 = 0;
        uVar21 = 0;
      }
      else {
        uVar19 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        if (param_2 < 0xd) {
          uVar26 = 0;
          uVar21 = uVar18;
        }
        else {
          uVar15 = (param_3[2] & 0xff00ff00) >> 8 | (param_3[2] & 0xff00ff) << 8;
          uVar21 = (ulong)(uVar15 >> 0x10 | uVar15 << 0x10);
          uVar26 = uVar18;
        }
      }
      uVar17 = (&DAT_00128adc)[uVar26 & 0xff] ^ (&DAT_00128edc)[uVar26 >> 0x18] ^
               (uVar17 >> 0x10 | uVar17 << 0x10) ^ (&DAT_00128edc)[uVar21 >> 0x18] ^
               *(uint *)(&DAT_001292dc + (uVar26 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_001296dc + (uVar26 >> 8 & 0xff) * 4);
      uVar20 = (ulong)uVar17 & 0xff;
      uVar18 = (ulong)(uVar17 >> 0x18);
      uVar25 = (ulong)(uVar17 >> 8) & 0xff;
      uVar22 = (ulong)(uVar17 >> 0x10) & 0xff;
      uVar2 = (&DAT_00128edc)[uVar22];
      uVar15 = (uint)uVar21 ^ *(uint *)(&DAT_001296dc + (uVar21 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_001292dc + uVar18 * 4) ^ *(uint *)(&DAT_001296dc + uVar20 * 4) ^
               uVar2 ^ (&DAT_00128adc)[uVar25];
      uVar23 = (ulong)uVar15 & 0xff;
      uVar27 = (ulong)(uVar15 >> 8) & 0xff;
      uVar24 = (ulong)(uVar15 >> 0x10) & 0xff;
      uVar3 = (&DAT_00128edc)[uVar24];
      uVar4 = (&DAT_00128adc)[uVar27];
      uVar5 = *(uint *)(&DAT_001296dc + (ulong)(uVar15 >> 0x18) * 4);
      uVar1 = (uint)uVar26 ^ *(uint *)(&DAT_001292dc + (uVar21 >> 0x10 & 0xff) * 4) ^
              uVar5 ^ *(uint *)(&DAT_001292dc + uVar23 * 4) ^ uVar4 ^ uVar3;
      uVar26 = (ulong)(uVar1 >> 0x10) & 0xff;
      uVar6 = *(uint *)(&DAT_001292dc + ((ulong)(uVar1 >> 8) & 0xff) * 4);
      uVar19 = (&DAT_00128edc)[(ulong)uVar1 & 0xff] ^
               *(uint *)(&DAT_001296dc + (ulong)(uVar1 >> 0x18) * 4) ^
               uVar19 ^ (&DAT_00128adc)[uVar21 & 0xff] ^ uVar6 ^ (&DAT_00128adc)[uVar26];
      uVar7 = *(uint *)(&DAT_001296dc + uVar27 * 4);
      uVar8 = (&DAT_00128adc)[(ulong)uVar1 & 0xff];
      uVar9 = *(uint *)(&DAT_001292dc + (ulong)(uVar19 >> 0x18) * 4);
      uVar10 = (&DAT_00128edc)[uVar26];
      param_1[5] = (&DAT_00128edc)[uVar23] ^ *(uint *)(&DAT_001292dc + uVar25 * 4) ^
                   uVar7 ^ *(uint *)(&DAT_001292dc + (ulong)(uVar1 >> 0x18) * 4) ^
                   (&DAT_00128adc)[uVar26];
      param_1[6] = uVar6 ^ uVar8 ^ uVar5 ^ uVar4 ^ uVar3;
      uVar3 = *(uint *)(&DAT_001296dc + uVar25 * 4);
      param_1[7] = uVar9 ^ uVar10 ^ uVar3 ^ (&DAT_00128edc)[uVar20] ^
                   (&DAT_00128adc)[(ulong)(uVar19 >> 0x10) & 0xff];
      uVar4 = *(uint *)(&DAT_001292dc + uVar22 * 4);
      uVar5 = (&DAT_00128adc)[uVar20];
      uVar6 = (&DAT_00128edc)[uVar15 >> 0x18];
      param_1[8] = (&DAT_00128adc)[(ulong)uVar19 & 0xff] ^
                   *(uint *)(&DAT_001296dc + (ulong)(uVar19 >> 0x18) * 4) ^
                   uVar2 ^ *(uint *)(&DAT_001296dc + uVar18 * 4) ^
                   *(uint *)(&DAT_001292dc + ((ulong)(uVar19 >> 8) & 0xff) * 4);
      uVar1 = (&DAT_00128adc)[uVar23] ^ uVar6 ^ uVar7 ^ *(uint *)(&DAT_001292dc + uVar24 * 4) ^
              uVar1 ^ (&DAT_00128edc)[uVar18];
      uVar25 = (ulong)uVar1 & 0xff;
      uVar18 = (ulong)(uVar1 >> 0x10) & 0xff;
      uVar2 = (&DAT_00128adc)[uVar1 >> 0x18];
      uVar6 = *(uint *)(&DAT_001292dc + uVar18 * 4);
      uVar17 = *(uint *)(&DAT_001292dc + (ulong)(uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_001296dc + uVar25 * 4) ^ uVar3 ^ uVar17 ^
               (&DAT_00128adc)[(ulong)(uVar1 >> 8) & 0xff] ^ (&DAT_00128edc)[uVar18];
      uVar24 = (ulong)(uVar17 >> 0x10) & 0xff;
      uVar3 = *(uint *)(&DAT_001292dc + ((ulong)uVar17 & 0xff) * 4);
      uVar7 = (&DAT_00128adc)[(ulong)(uVar17 >> 8) & 0xff];
      uVar15 = uVar3 ^ *(uint *)(&DAT_001296dc + (ulong)(uVar17 >> 0x18) * 4) ^ uVar15 ^ uVar4 ^
               uVar7 ^ (&DAT_00128edc)[uVar24];
      uVar20 = (ulong)uVar15 & 0xff;
      uVar18 = (ulong)(uVar15 >> 0x18);
      uVar23 = (ulong)(uVar15 >> 0x10) & 0xff;
      uVar21 = (ulong)(uVar15 >> 8) & 0xff;
      uVar19 = (&DAT_00128edc)[uVar20] ^ *(uint *)(&DAT_001296dc + uVar18 * 4) ^ uVar19 ^ uVar5 ^
               *(uint *)(&DAT_001292dc + uVar21 * 4) ^ (&DAT_00128adc)[uVar23];
      uVar4 = (&DAT_00128edc)[uVar19 >> 0x18];
      uVar26 = (ulong)(uVar19 >> 0x10) & 0xff;
      uVar5 = (&DAT_00128adc)[uVar26];
      uVar22 = (ulong)(uVar19 >> 8) & 0xff;
      param_1[9] = uVar4 ^ *(uint *)(&DAT_001292dc + uVar18 * 4) ^
                   (&DAT_00128adc)[(ulong)(uVar1 >> 8) & 0xff] ^
                   *(uint *)(&DAT_001292dc + uVar25 * 4) ^ *(uint *)(&DAT_001296dc + uVar26 * 4);
      uVar8 = (&DAT_00128edc)[uVar25];
      param_1[10] = (&DAT_00128edc)[uVar22] ^ uVar5 ^ uVar6 ^ uVar2 ^
                    *(uint *)(&DAT_001296dc + ((ulong)uVar19 & 0xff) * 4);
      uVar2 = (&DAT_00128edc)[uVar18];
      uVar5 = (&DAT_00128adc)[uVar17 >> 0x18];
      uVar6 = *(uint *)(&DAT_001296dc + ((ulong)uVar17 & 0xff) * 4);
      param_1[0xb] = uVar3 ^ uVar8 ^ uVar7 ^ uVar2 ^ *(uint *)(&DAT_001296dc + uVar23 * 4);
      uVar3 = *(uint *)(&DAT_001296dc + uVar22 * 4);
      param_1[0xc] = *(uint *)(&DAT_001292dc + uVar24 * 4) ^ *(uint *)(&DAT_001296dc + uVar20 * 4) ^
                     uVar5 ^ uVar6 ^ (&DAT_00128edc)[uVar21];
      uVar1 = uVar4 ^ (&DAT_00128adc)[(ulong)uVar19 & 0xff] ^ uVar2 ^ uVar1 ^
              *(uint *)(&DAT_001292dc + uVar26 * 4) ^ uVar3;
      uVar26 = (ulong)uVar1 & 0xff;
      uVar18 = (ulong)(uVar1 >> 0x18);
      uVar22 = (ulong)(uVar1 >> 8) & 0xff;
      uVar28 = (ulong)(uVar1 >> 0x10) & 0xff;
      uVar15 = *(uint *)(&DAT_001292dc + uVar18 * 4) ^ *(uint *)(&DAT_001296dc + uVar26 * 4) ^
               uVar15 ^ *(uint *)(&DAT_001296dc + uVar21 * 4) ^
               (&DAT_00128adc)[uVar22] ^ (&DAT_00128edc)[uVar28];
      uVar21 = (ulong)(uVar15 >> 0x18);
      uVar24 = (ulong)(uVar15 >> 8) & 0xff;
      uVar25 = (ulong)(uVar15 >> 0x10) & 0xff;
      uVar2 = *(uint *)(&DAT_001292dc + ((ulong)uVar15 & 0xff) * 4);
      uVar3 = (&DAT_00128adc)[uVar24];
      uVar19 = uVar2 ^ *(uint *)(&DAT_001296dc + uVar21 * 4) ^
               uVar19 ^ *(uint *)(&DAT_001292dc + uVar23 * 4) ^ uVar3 ^ (&DAT_00128edc)[uVar25];
      uVar27 = (ulong)(uVar19 >> 0x10) & 0xff;
      uVar23 = (ulong)(uVar19 >> 8) & 0xff;
      uVar17 = (&DAT_00128edc)[(ulong)uVar19 & 0xff] ^
               *(uint *)(&DAT_001296dc + (ulong)(uVar19 >> 0x18) * 4) ^
               uVar17 ^ (&DAT_00128adc)[uVar20] ^
               *(uint *)(&DAT_001292dc + uVar23 * 4) ^ (&DAT_00128adc)[uVar27];
      uVar4 = (&DAT_00128adc)[uVar17 >> 0x18];
      param_1[0xd] = (&DAT_00128edc)[uVar17 >> 0x18] ^ *(uint *)(&DAT_001292dc + uVar27 * 4) ^
                     (&DAT_00128adc)[uVar22] ^ *(uint *)(&DAT_001292dc + uVar26 * 4) ^
                     *(uint *)(&DAT_001296dc + ((ulong)(uVar17 >> 0x10) & 0xff) * 4);
      uVar5 = *(uint *)(&DAT_001292dc + uVar28 * 4);
      param_1[0xe] = *(uint *)(&DAT_001296dc + ((ulong)uVar17 & 0xff) * 4) ^ uVar4 ^
                     uVar5 ^ (&DAT_00128adc)[uVar18] ^ (&DAT_00128edc)[(ulong)(uVar17 >> 8) & 0xff];
      uVar4 = *(uint *)(&DAT_001296dc + uVar24 * 4);
      uVar6 = *(uint *)(&DAT_001292dc + uVar25 * 4);
      param_1[0xf] = uVar3 ^ (&DAT_00128edc)[uVar19 >> 0x18] ^ uVar2 ^ (&DAT_00128edc)[uVar22] ^
                     *(uint *)(&DAT_001296dc + uVar27 * 4);
      uVar2 = (&DAT_00128edc)[uVar21];
      param_1[0x10] =
           (&DAT_00128edc)[uVar23] ^ *(uint *)(&DAT_001296dc + ((ulong)uVar19 & 0xff) * 4) ^
           uVar6 ^ uVar4 ^ (&DAT_00128adc)[uVar21];
      uVar19 = (&DAT_00128adc)[(ulong)uVar15 & 0xff] ^ uVar2 ^
               uVar6 ^ uVar4 ^ (&DAT_00128edc)[uVar18] ^ uVar19;
      uVar20 = (ulong)uVar19 & 0xff;
      uVar25 = (ulong)(uVar19 >> 8) & 0xff;
      uVar2 = (&DAT_00128edc)[(ulong)(uVar19 >> 0x10) & 0xff];
      uVar1 = *(uint *)(&DAT_001292dc + (ulong)(uVar19 >> 0x18) * 4) ^
              *(uint *)(&DAT_001296dc + uVar20 * 4) ^ uVar1 ^ *(uint *)(&DAT_001296dc + uVar22 * 4)
              ^ uVar2 ^ (&DAT_00128adc)[uVar25];
      uVar23 = (ulong)uVar1 & 0xff;
      uVar27 = (ulong)(uVar1 >> 8) & 0xff;
      uVar3 = (&DAT_00128edc)[(ulong)(uVar1 >> 0x10) & 0xff];
      uVar4 = *(uint *)(&DAT_001296dc + (ulong)(uVar1 >> 0x18) * 4);
      uVar15 = uVar4 ^ *(uint *)(&DAT_001292dc + uVar23 * 4) ^ uVar5 ^ uVar15 ^
               uVar3 ^ (&DAT_00128adc)[uVar27];
      uVar18 = (ulong)(uVar15 >> 0x18);
      uVar22 = (ulong)(uVar15 >> 8) & 0xff;
      uVar24 = (ulong)(uVar15 >> 0x10) & 0xff;
      uVar5 = *(uint *)(&DAT_001292dc + uVar22 * 4);
      uVar6 = (&DAT_00128edc)[uVar18];
      uVar7 = (&DAT_00128adc)[(ulong)uVar15 & 0xff];
      uVar17 = (&DAT_00128edc)[(ulong)uVar15 & 0xff] ^ *(uint *)(&DAT_001296dc + uVar18 * 4) ^
               uVar17 ^ (&DAT_00128adc)[uVar26] ^ uVar5 ^ (&DAT_00128adc)[uVar24];
      uVar21 = (ulong)(uVar17 >> 0x10) & 0xff;
      uVar26 = (ulong)(uVar17 >> 8) & 0xff;
      uVar8 = (&DAT_00128adc)[(ulong)uVar17 & 0xff];
      if (10 < param_2) {
        uVar9 = (&DAT_00128edc)[uVar20];
        uVar10 = (&DAT_00128adc)[uVar23];
        uVar11 = *(uint *)(&DAT_001296dc + uVar25 * 4);
        param_1[0x11] =
             *(uint *)(&DAT_001292dc + uVar18 * 4) ^ *(uint *)(&DAT_001296dc + uVar27 * 4) ^
             (&DAT_00128edc)[uVar23] ^ *(uint *)(&DAT_001292dc + uVar20 * 4) ^
             (&DAT_00128adc)[uVar24];
        param_1[0x12] = uVar4 ^ uVar10 ^ uVar3 ^ uVar7 ^ uVar5;
        uVar3 = *(uint *)(&DAT_001292dc + uVar26 * 4);
        uVar4 = *(uint *)(&DAT_001296dc + uVar21 * 4);
        uVar5 = *(uint *)(&DAT_001296dc + (ulong)(uVar19 >> 0x18) * 4);
        param_1[0x13] =
             uVar9 ^ uVar11 ^ uVar6 ^ *(uint *)(&DAT_001292dc + (ulong)(uVar17 >> 0x18) * 4) ^
             (&DAT_00128adc)[uVar21];
        param_1[0x14] = uVar3 ^ uVar4 ^ uVar2 ^ uVar5 ^ uVar8;
      }
      uVar19 = *(uint *)(&DAT_001292dc + uVar21 * 4) ^ *(uint *)(&DAT_001296dc + uVar26 * 4) ^
               uVar8 ^ (&DAT_00128edc)[uVar17 >> 0x18] ^ uVar19 ^ uVar6;
      uVar23 = (ulong)uVar19 & 0xff;
      uVar18 = (ulong)(uVar19 >> 0x18);
      uVar20 = (ulong)(uVar19 >> 0x10) & 0xff;
      uVar25 = (ulong)(uVar19 >> 8) & 0xff;
      uVar2 = (&DAT_00128edc)[uVar20];
      uVar15 = *(uint *)(&DAT_001292dc + uVar18 * 4) ^ *(uint *)(&DAT_001296dc + uVar23 * 4) ^
               uVar15 ^ *(uint *)(&DAT_001296dc + uVar22 * 4) ^ uVar2 ^ (&DAT_00128adc)[uVar25];
      uVar26 = (ulong)uVar15 & 0xff;
      uVar27 = (ulong)(uVar15 >> 8) & 0xff;
      uVar22 = (ulong)(uVar15 >> 0x10) & 0xff;
      uVar3 = *(uint *)(&DAT_001296dc + (ulong)(uVar15 >> 0x18) * 4);
      uVar4 = (&DAT_00128adc)[uVar27];
      uVar5 = (&DAT_00128edc)[uVar22];
      uVar17 = uVar3 ^ *(uint *)(&DAT_001292dc + uVar26 * 4) ^
               uVar17 ^ *(uint *)(&DAT_001292dc + uVar24 * 4) ^ uVar4 ^ uVar5;
      uVar21 = (ulong)(uVar17 >> 0x10) & 0xff;
      uVar6 = *(uint *)(&DAT_001292dc + ((ulong)(uVar17 >> 8) & 0xff) * 4);
      uVar1 = (&DAT_00128edc)[(ulong)uVar17 & 0xff] ^
              *(uint *)(&DAT_001296dc + (ulong)(uVar17 >> 0x18) * 4) ^ uVar1 ^ uVar7 ^
              uVar6 ^ (&DAT_00128adc)[uVar21];
      uVar7 = *(uint *)(&DAT_001296dc + uVar27 * 4);
      uVar16 = (&DAT_00128adc)[(ulong)uVar17 & 0xff];
      uVar8 = *(uint *)(&DAT_001296dc + uVar25 * 4);
      *(byte *)(param_1 + 1) =
           ((byte)(&DAT_00128edc)[uVar26] ^ (byte)*(undefined4 *)(&DAT_001292dc + uVar25 * 4) ^
            (byte)*(undefined4 *)(&DAT_001292dc + (ulong)(uVar17 >> 0x18) * 4) ^ (byte)uVar7 ^
           (byte)(&DAT_00128adc)[uVar21]) & 0x1f;
      uVar12 = (&DAT_00128edc)[uVar21];
      *(byte *)((long)param_1 + 5) =
           ((byte)uVar16 ^ (byte)uVar3 ^ (byte)(uVar4 ^ uVar5) ^ (byte)uVar6) & 0x1f;
      *(byte *)((long)param_1 + 6) =
           ((byte)*(undefined4 *)(&DAT_001292dc + (ulong)(uVar1 >> 0x18) * 4) ^ (byte)uVar12 ^
            (byte)(&DAT_00128edc)[uVar23] ^ (byte)uVar8 ^
           (byte)(&DAT_00128adc)[(ulong)(uVar1 >> 0x10) & 0xff]) & 0x1f;
      uVar3 = (&DAT_00128adc)[uVar26];
      uVar4 = (&DAT_00128edc)[uVar18];
      *(byte *)((long)param_1 + 7) =
           ((byte)(&DAT_00128adc)[(ulong)uVar1 & 0xff] ^
            (byte)*(undefined4 *)(&DAT_001296dc + (ulong)(uVar1 >> 0x18) * 4) ^
            (byte)*(undefined4 *)(&DAT_001296dc + uVar18 * 4) ^ (byte)uVar2 ^
           (byte)*(undefined4 *)(&DAT_001292dc + ((ulong)(uVar1 >> 8) & 0xff) * 4)) & 0x1f;
      uVar17 = uVar3 ^ (&DAT_00128edc)[uVar15 >> 0x18] ^
               uVar7 ^ *(uint *)(&DAT_001292dc + uVar22 * 4) ^ uVar17 ^ uVar4;
      uVar27 = (ulong)uVar17 & 0xff;
      uVar28 = (ulong)(uVar17 >> 0x10) & 0xff;
      uVar16 = (&DAT_00128adc)[uVar17 >> 0x18];
      uVar19 = *(uint *)(&DAT_001292dc + (ulong)(uVar17 >> 0x18) * 4) ^
               *(uint *)(&DAT_001296dc + uVar27 * 4) ^ uVar8 ^ uVar19 ^
               (&DAT_00128adc)[(ulong)(uVar17 >> 8) & 0xff] ^ (&DAT_00128edc)[uVar28];
      uVar21 = (ulong)(uVar19 >> 0x10) & 0xff;
      uVar2 = *(uint *)(&DAT_001292dc + ((ulong)uVar19 & 0xff) * 4);
      uVar3 = (&DAT_00128adc)[(ulong)(uVar19 >> 8) & 0xff];
      uVar15 = uVar2 ^ *(uint *)(&DAT_001296dc + (ulong)(uVar19 >> 0x18) * 4) ^
               uVar15 ^ *(uint *)(&DAT_001292dc + uVar20 * 4) ^ uVar3 ^ (&DAT_00128edc)[uVar21];
      uVar24 = (ulong)uVar15 & 0xff;
      uVar18 = (ulong)(uVar15 >> 0x18);
      uVar20 = (ulong)(uVar15 >> 8) & 0xff;
      uVar25 = (ulong)(uVar15 >> 0x10) & 0xff;
      uVar1 = (&DAT_00128edc)[uVar24] ^ *(uint *)(&DAT_001296dc + uVar18 * 4) ^
              uVar1 ^ (&DAT_00128adc)[uVar23] ^
              *(uint *)(&DAT_001292dc + uVar20 * 4) ^ (&DAT_00128adc)[uVar25];
      uVar26 = (ulong)(uVar1 >> 0x10) & 0xff;
      uVar22 = (ulong)(uVar1 >> 8) & 0xff;
      uVar4 = (&DAT_00128edc)[uVar1 >> 0x18];
      uVar12 = (&DAT_00128edc)[uVar22];
      *(byte *)(param_1 + 2) =
           ((byte)*(undefined4 *)(&DAT_001292dc + uVar18 * 4) ^ (byte)uVar4 ^
            (byte)*(undefined4 *)(&DAT_001292dc + uVar27 * 4) ^
            (byte)(&DAT_00128adc)[(ulong)(uVar17 >> 8) & 0xff] ^
           (byte)*(undefined4 *)(&DAT_001296dc + uVar26 * 4)) & 0x1f;
      *(byte *)((long)param_1 + 9) =
           ((byte)uVar12 ^ (byte)(&DAT_00128adc)[uVar26] ^
            (byte)*(undefined4 *)(&DAT_001292dc + uVar28 * 4) ^ (byte)uVar16 ^
           (byte)*(undefined4 *)(&DAT_001296dc + ((ulong)uVar1 & 0xff) * 4)) & 0x1f;
      uVar5 = (&DAT_00128edc)[uVar18];
      uVar16 = *(undefined4 *)(&DAT_001296dc + ((ulong)uVar19 & 0xff) * 4);
      *(byte *)((long)param_1 + 10) =
           ((byte)(&DAT_00128edc)[uVar27] ^ (byte)uVar2 ^ (byte)uVar3 ^ (byte)uVar5 ^
           (byte)*(undefined4 *)(&DAT_001296dc + uVar25 * 4)) & 0x1f;
      uVar2 = (&DAT_00128adc)[(ulong)uVar1 & 0xff];
      *(byte *)((long)param_1 + 0xb) =
           ((byte)*(undefined4 *)(&DAT_001292dc + uVar21 * 4) ^
            (byte)*(undefined4 *)(&DAT_001296dc + uVar24 * 4) ^
            (byte)(&DAT_00128adc)[uVar19 >> 0x18] ^ (byte)uVar16 ^ (byte)(&DAT_00128edc)[uVar20]) &
           0x1f;
      uVar17 = uVar4 ^ uVar2 ^ uVar5 ^ uVar17 ^
               *(uint *)(&DAT_001292dc + uVar26 * 4) ^ *(uint *)(&DAT_001296dc + uVar22 * 4);
      uVar26 = (ulong)uVar17 & 0xff;
      uVar18 = (ulong)(uVar17 >> 0x18);
      uVar22 = (ulong)(uVar17 >> 8) & 0xff;
      uVar27 = (ulong)(uVar17 >> 0x10) & 0xff;
      uVar15 = *(uint *)(&DAT_001292dc + uVar18 * 4) ^ *(uint *)(&DAT_001296dc + uVar26 * 4) ^
               uVar15 ^ *(uint *)(&DAT_001296dc + uVar20 * 4) ^
               (&DAT_00128adc)[uVar22] ^ (&DAT_00128edc)[uVar27];
      uVar21 = (ulong)(uVar15 >> 0x18);
      uVar28 = (ulong)(uVar15 >> 8) & 0xff;
      uVar23 = (ulong)(uVar15 >> 0x10) & 0xff;
      uVar2 = *(uint *)(&DAT_001292dc + ((ulong)uVar15 & 0xff) * 4);
      uVar3 = (&DAT_00128adc)[uVar28];
      uVar1 = uVar2 ^ *(uint *)(&DAT_001296dc + uVar21 * 4) ^
              uVar1 ^ *(uint *)(&DAT_001292dc + uVar25 * 4) ^ uVar3 ^ (&DAT_00128edc)[uVar23];
      uVar25 = (ulong)(uVar1 >> 0x10) & 0xff;
      uVar20 = (ulong)(uVar1 >> 8) & 0xff;
      uVar19 = (&DAT_00128edc)[(ulong)uVar1 & 0xff] ^
               *(uint *)(&DAT_001296dc + (ulong)(uVar1 >> 0x18) * 4) ^
               uVar19 ^ (&DAT_00128adc)[uVar24] ^
               *(uint *)(&DAT_001292dc + uVar20 * 4) ^ (&DAT_00128adc)[uVar25];
      *(byte *)(param_1 + 3) =
           ((byte)(&DAT_00128edc)[uVar19 >> 0x18] ^
            (byte)*(undefined4 *)(&DAT_001292dc + uVar25 * 4) ^
            (byte)*(undefined4 *)(&DAT_001292dc + uVar26 * 4) ^ (byte)(&DAT_00128adc)[uVar22] ^
           (byte)*(undefined4 *)(&DAT_001296dc + ((ulong)(uVar19 >> 0x10) & 0xff) * 4)) & 0x1f;
      uVar4 = *(uint *)(&DAT_001292dc + uVar27 * 4);
      uVar16 = *(undefined4 *)(&DAT_001296dc + ((ulong)uVar1 & 0xff) * 4);
      uVar12 = (&DAT_00128edc)[uVar20];
      uVar13 = (&DAT_00128edc)[uVar1 >> 0x18];
      *(byte *)((long)param_1 + 0xd) =
           ((byte)*(undefined4 *)(&DAT_001296dc + ((ulong)uVar19 & 0xff) * 4) ^
            (byte)(&DAT_00128adc)[uVar19 >> 0x18] ^ (byte)(&DAT_00128adc)[uVar18] ^ (byte)uVar4 ^
           (byte)(&DAT_00128edc)[(ulong)(uVar19 >> 8) & 0xff]) & 0x1f;
      uVar5 = *(uint *)(&DAT_001292dc + uVar23 * 4);
      *(byte *)((long)param_1 + 0xe) =
           ((byte)uVar13 ^ (byte)uVar3 ^ (byte)(&DAT_00128edc)[uVar22] ^ (byte)uVar2 ^
           (byte)*(undefined4 *)(&DAT_001296dc + uVar25 * 4)) & 0x1f;
      uVar2 = *(uint *)(&DAT_001296dc + uVar28 * 4);
      *(byte *)((long)param_1 + 0xf) =
           ((byte)(&DAT_00128adc)[uVar21] ^ (byte)uVar16 ^ (byte)(uVar5 ^ uVar2) ^ (byte)uVar12) &
           0x1f;
      if (param_2 < 0xb) {
        uVar16 = 0xc;
      }
      else {
        uVar1 = (&DAT_00128adc)[(ulong)uVar15 & 0xff] ^ (&DAT_00128edc)[uVar21] ^ uVar5 ^ uVar2 ^
                uVar1 ^ (&DAT_00128edc)[uVar18];
        uVar20 = (ulong)uVar1 & 0xff;
        uVar2 = (&DAT_00128edc)[(ulong)(uVar1 >> 0x10) & 0xff];
        uVar18 = (ulong)(uVar1 >> 8) & 0xff;
        uVar16 = *(undefined4 *)(&DAT_001296dc + uVar18 * 4);
        uVar17 = *(uint *)(&DAT_001292dc + (ulong)(uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_001296dc + uVar20 * 4) ^
                 uVar17 ^ *(uint *)(&DAT_001296dc + uVar22 * 4) ^ uVar2 ^ (&DAT_00128adc)[uVar18];
        uVar22 = (ulong)uVar17 & 0xff;
        uVar3 = (&DAT_00128edc)[(ulong)(uVar17 >> 0x10) & 0xff];
        uVar21 = (ulong)(uVar17 >> 8) & 0xff;
        uVar5 = *(uint *)(&DAT_001296dc + (ulong)(uVar17 >> 0x18) * 4);
        uVar17 = uVar5 ^ *(uint *)(&DAT_001292dc + uVar22 * 4) ^ uVar4 ^ uVar15 ^
                 uVar3 ^ (&DAT_00128adc)[uVar21];
        uVar15 = *(uint *)(&DAT_001292dc + ((ulong)(uVar17 >> 8) & 0xff) * 4);
        uVar18 = (ulong)(uVar17 >> 0x18);
        uVar19 = (&DAT_00128edc)[(ulong)uVar17 & 0xff] ^ *(uint *)(&DAT_001296dc + uVar18 * 4) ^
                 uVar19 ^ (&DAT_00128adc)[uVar26] ^
                 uVar15 ^ (&DAT_00128adc)[(ulong)(uVar17 >> 0x10) & 0xff];
        uVar12 = (&DAT_00128edc)[uVar18];
        uVar13 = (&DAT_00128adc)[uVar22];
        *(byte *)(param_1 + 4) =
             ((byte)*(undefined4 *)(&DAT_001292dc + uVar18 * 4) ^
              (byte)*(undefined4 *)(&DAT_001296dc + uVar21 * 4) ^
              (byte)(&DAT_00128edc)[uVar22] ^ (byte)*(undefined4 *)(&DAT_001292dc + uVar20 * 4) ^
             (byte)(&DAT_00128adc)[(ulong)(uVar17 >> 0x10) & 0xff]) & 0x1f;
        *(byte *)((long)param_1 + 0x11) =
             ((byte)uVar13 ^ (byte)uVar5 ^ (byte)(&DAT_00128adc)[(ulong)uVar17 & 0xff] ^ (byte)uVar3
             ^ (byte)uVar15) & 0x1f;
        uVar18 = (ulong)(uVar19 >> 0x10) & 0xff;
        *(byte *)((long)param_1 + 0x12) =
             ((byte)*(undefined4 *)(&DAT_001292dc + (ulong)(uVar19 >> 0x18) * 4) ^ (byte)uVar12 ^
              (byte)(&DAT_00128edc)[uVar20] ^ (byte)uVar16 ^ (byte)(&DAT_00128adc)[uVar18]) & 0x1f;
        *(byte *)((long)param_1 + 0x13) =
             ((byte)*(undefined4 *)(&DAT_001292dc + ((ulong)(uVar19 >> 8) & 0xff) * 4) ^
              (byte)*(undefined4 *)(&DAT_001296dc + uVar18 * 4) ^
              (byte)*(undefined4 *)(&DAT_001296dc + (ulong)(uVar1 >> 0x18) * 4) ^ (byte)uVar2 ^
             (byte)(&DAT_00128adc)[(ulong)uVar19 & 0xff]) & 0x1f;
        uVar16 = 0x10;
      }
      *param_1 = uVar16;
      return;
    }
    __assertion = "length <= CAST5_MAX_KEY_SIZE";
    uVar17 = 0xea;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"cast128.c",uVar17,"nettle_cast5_set_key");
}

