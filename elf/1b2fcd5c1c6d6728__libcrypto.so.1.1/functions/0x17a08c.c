// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0017a08c
// address: 0x17a08c
// body: available
// range: 0x17a08c-0x17a66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017a08c(byte *param_1,undefined1 *param_2,uint *param_3)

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
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  
  if (((param_1 == (byte *)0x0 || param_2 == (undefined1 *)0x0) || (param_3 == (uint *)0x0)) ||
     ((uVar9 = param_3[0x44], (uVar9 & 0xfffffffd) != 0xc && (uVar9 != 0x10)))) {
    return;
  }
  uVar1 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^ (uint)param_1[3] ^ *param_3;
  uVar2 = uVar1 ^ (uint)param_1[2] << 8;
  uVar3 = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^ (uint)param_1[7] ^ param_3[1];
  uVar4 = uVar3 ^ (uint)param_1[6] << 8;
  uVar5 = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^ (uint)param_1[0xb] ^ param_3[2];
  uVar6 = uVar5 ^ (uint)param_1[10] << 8;
  uVar7 = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^
          (uint)param_1[0xf] ^ param_3[3];
  uVar8 = uVar7 ^ (uint)param_1[0xe] << 8;
  uVar5 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_002931a8 + ((ulong)(uVar6 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_002935a8 + (ulong)(uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_002939a8 + ((ulong)uVar6 & 0xff) * 4);
  uVar3 = uVar5 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) ^
                  *(uint *)(&DAT_002931a8 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
                  *(uint *)(&DAT_002935a8 + (ulong)(uVar3 >> 0x18) * 4) ^
                  *(uint *)(&DAT_002939a8 + ((ulong)uVar4 & 0xff) * 4);
  uVar6 = uVar3 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
                  *(uint *)(&DAT_002931a8 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
                  *(uint *)(&DAT_002935a8 + (ulong)(uVar1 >> 0x18) * 4) ^
                  *(uint *)(&DAT_002939a8 + ((ulong)uVar2 & 0xff) * 4);
  uVar1 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar7 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_002931a8 + ((ulong)(uVar8 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_002935a8 + (ulong)(uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_002939a8 + ((ulong)uVar8 & 0xff) * 4);
  uVar2 = uVar1 ^ uVar3;
  uVar1 = uVar5 ^ uVar1 ^ uVar6;
  uVar4 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar3 = (((uVar3 ^ uVar1) & 0xff00ff) << 8 | (uVar3 ^ uVar1) >> 8 & 0xff00ff) ^ uVar4;
  uVar6 = uVar6 ^ uVar3;
  uVar1 = (uVar2 >> 0x18 | uVar2 << 0x18) ^ ((uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00);
  uVar2 = uVar4 ^ uVar1 ^ uVar6;
  uVar6 = uVar6 ^ param_3[4];
  uVar4 = uVar2 ^ uVar3 ^ param_3[5];
  uVar2 = uVar2 ^ param_3[6];
  uVar3 = uVar3 ^ uVar1 ^ param_3[7];
  puVar18 = param_3 + 8;
  while( true ) {
    uVar5 = puVar18[2];
    uVar7 = *(uint *)(&DAT_002935a8 + ((ulong)(uVar3 >> 8) & 0xff) * 4);
    uVar8 = *(uint *)(&DAT_002931a8 + (ulong)(uVar4 >> 0x18) * 4);
    uVar10 = *(uint *)(&DAT_002939a8 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4);
    uVar11 = *(uint *)(&DAT_002935a8 + ((ulong)(uVar4 >> 8) & 0xff) * 4);
    uVar4 = *(uint *)(&DAT_00292da8 + ((ulong)uVar4 & 0xff) * 4);
    uVar12 = *(uint *)(&DAT_002931a8 + (ulong)(uVar2 >> 0x18) * 4);
    uVar13 = *(uint *)(&DAT_002939a8 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4);
    uVar14 = *(uint *)(&DAT_002935a8 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
    uVar15 = *(uint *)(&DAT_00292da8 + ((ulong)uVar2 & 0xff) * 4);
    uVar16 = *(uint *)(&DAT_002931a8 + (ulong)(uVar3 >> 0x18) * 4);
    uVar17 = *(uint *)(&DAT_002939a8 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4);
    uVar3 = *(uint *)(&DAT_00292da8 + ((ulong)uVar3 & 0xff) * 4);
    uVar1 = puVar18[1];
    uVar2 = puVar18[3];
    if (param_3 + (ulong)(uVar9 - 2 >> 1) * 8 + 0x10 == puVar18 + 8) break;
    uVar3 = uVar17 ^ uVar7 ^ uVar16 ^ uVar3;
    uVar7 = uVar13 ^ uVar14 ^ uVar12 ^ uVar15;
    uVar8 = uVar7 ^ uVar10 ^ uVar11 ^ uVar8 ^ uVar4;
    uVar4 = uVar8 ^ *(uint *)(&DAT_002939a8 + ((ulong)(uVar6 >> 0x10) & 0xff) * 4) ^
                    *(uint *)(&DAT_002935a8 + ((ulong)(uVar6 >> 8) & 0xff) * 4) ^
                    *(uint *)(&DAT_002931a8 + (ulong)(uVar6 >> 0x18) * 4) ^
                    *(uint *)(&DAT_00292da8 + ((ulong)uVar6 & 0xff) * 4);
    uVar6 = uVar3 ^ uVar8;
    uVar3 = uVar7 ^ uVar3 ^ uVar4;
    uVar8 = uVar8 ^ uVar3;
    uVar10 = (uVar6 & 0xff00ff) << 8 | uVar6 >> 8 & 0xff00ff;
    uVar7 = ((uVar8 & 0xff00) << 8 | uVar8 >> 8 & 0xff00) ^ uVar3 ^ (uVar8 >> 0x18 | uVar8 << 0x18);
    uVar6 = uVar7 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    uVar4 = uVar6 ^ *puVar18;
    uVar6 = uVar3 ^ uVar10 ^ uVar6;
    uVar1 = uVar6 ^ uVar7 ^ uVar1;
    uVar6 = uVar6 ^ uVar5;
    uVar7 = uVar7 ^ uVar10 ^ uVar2;
    uVar2 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar6 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_002931a8 + ((ulong)(uVar6 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_002935a8 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_002939a8 + ((ulong)uVar6 & 0xff) * 4);
    uVar1 = uVar2 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
                    *(uint *)(&DAT_002931a8 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
                    *(uint *)(&DAT_002935a8 + (ulong)(uVar1 >> 0x18) * 4) ^
                    *(uint *)(&DAT_002939a8 + ((ulong)uVar1 & 0xff) * 4);
    uVar6 = uVar1 ^ *(uint *)(&DAT_00292da8 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
                    *(uint *)(&DAT_002931a8 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
                    *(uint *)(&DAT_002935a8 + (ulong)(uVar4 >> 0x18) * 4) ^
                    *(uint *)(&DAT_002939a8 + ((ulong)uVar4 & 0xff) * 4);
    uVar3 = *(uint *)(&DAT_00292da8 + ((ulong)(uVar7 >> 0x10) & 0xff) * 4) ^
            *(uint *)(&DAT_002931a8 + ((ulong)(uVar7 >> 8) & 0xff) * 4) ^
            *(uint *)(&DAT_002935a8 + (ulong)(uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_002939a8 + ((ulong)uVar7 & 0xff) * 4);
    uVar4 = uVar3 ^ uVar1;
    uVar2 = uVar2 ^ uVar3 ^ uVar6;
    uVar5 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar3 = (((uVar1 ^ uVar2) & 0xff00ff) << 8 | (uVar1 ^ uVar2) >> 8 & 0xff00ff) ^ uVar5;
    uVar6 = uVar6 ^ uVar3;
    uVar1 = ((uVar4 & 0xff00) << 8 | uVar4 >> 8 & 0xff00) ^ (uVar4 >> 0x18 | uVar4 << 0x18);
    uVar2 = uVar5 ^ uVar1 ^ uVar6;
    uVar6 = uVar6 ^ puVar18[4];
    uVar4 = uVar2 ^ uVar3 ^ puVar18[5];
    uVar2 = uVar2 ^ puVar18[6];
    uVar3 = uVar3 ^ uVar1 ^ puVar18[7];
    puVar18 = puVar18 + 8;
  }
  uVar9 = ((*(uint *)(&DAT_002939a8 + ((ulong)(uVar6 >> 0x10) & 0xff) * 4) >> 8 & 0xff) << 0x10 |
           (*(uint *)(&DAT_002935a8 + ((ulong)(uVar6 >> 8) & 0xff) * 4) & 0xff) << 8 |
          *(uint *)(&DAT_00292da8 + ((ulong)uVar6 & 0xff) * 4) & 0xff |
          *(uint *)(&DAT_002931a8 + (ulong)(uVar6 >> 0x18) * 4) << 0x18) ^ *puVar18;
  *param_2 = (char)(uVar9 >> 0x18);
  uVar1 = ((uVar10 >> 8 & 0xff) << 0x10 | (uVar11 & 0xff) << 8 | uVar4 & 0xff | uVar8 << 0x18) ^
          uVar1;
  param_2[1] = (char)(uVar9 >> 0x10);
  param_2[2] = (char)(uVar9 >> 8);
  uVar5 = ((uVar13 >> 8 & 0xff) << 0x10 | (uVar14 & 0xff) << 8 | uVar15 & 0xff | uVar12 << 0x18) ^
          uVar5;
  param_2[4] = (char)(uVar1 >> 0x18);
  param_2[5] = (char)(uVar1 >> 0x10);
  param_2[6] = (char)(uVar1 >> 8);
  uVar2 = ((uVar17 >> 8 & 0xff) << 0x10 | (uVar7 & 0xff) << 8 | uVar3 & 0xff | uVar16 << 0x18) ^
          uVar2;
  param_2[8] = (char)(uVar5 >> 0x18);
  param_2[9] = (char)(uVar5 >> 0x10);
  param_2[10] = (char)(uVar5 >> 8);
  param_2[0xc] = (char)(uVar2 >> 0x18);
  param_2[3] = (char)uVar9;
  param_2[7] = (char)uVar1;
  param_2[0xb] = (char)uVar5;
  param_2[0xd] = (char)(uVar2 >> 0x10);
  param_2[0xe] = (char)(uVar2 >> 8);
  param_2[0xf] = (char)uVar2;
  return;
}

