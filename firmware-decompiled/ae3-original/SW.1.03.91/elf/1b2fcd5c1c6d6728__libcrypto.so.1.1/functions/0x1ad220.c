// 功能：功能未能确认；可见调用方 Camellia_encrypt。
// rea decompile_all
// name: FUN_001ad220
// address: 0x1ad220
// body: available
// range: 0x1ad220-0x1ad6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ad220(int param_1,byte *param_2,uint *param_3,undefined1 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = ((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) ^
          (uint)CONCAT11(param_2[2],param_2[3]) ^ *param_3;
  uVar6 = ((uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) ^
          (uint)CONCAT11(param_2[6],param_2[7]) ^ param_3[1];
  uVar8 = ((uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18) ^
          (uint)CONCAT11(param_2[10],param_2[0xb]) ^ param_3[2];
  uVar9 = ((uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) ^
          (uint)CONCAT11(param_2[0xe],param_2[0xf]) ^ param_3[3];
  puVar5 = param_3;
  while( true ) {
    puVar4 = puVar5 + 0x10;
    uVar1 = uVar7 ^ puVar5[4];
    uVar2 = uVar6 ^ puVar5[5];
    uVar1 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar1 * 4);
    uVar2 = uVar1 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar2 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar2 & 0xff) * 4);
    uVar8 = uVar8 ^ uVar2;
    uVar3 = uVar8 ^ puVar5[6];
    uVar9 = uVar2 ^ (uVar1 >> 8 | uVar1 << 0x18) ^ uVar9;
    uVar1 = uVar9 ^ puVar5[7];
    uVar2 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar3 * 4);
    uVar1 = uVar2 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar1 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar1 & 0xff) * 4);
    uVar7 = uVar7 ^ uVar1;
    uVar1 = uVar6 ^ (uVar2 >> 8 | uVar2 << 0x18) ^ uVar1;
    uVar6 = uVar7 ^ puVar5[8];
    uVar2 = uVar1 ^ puVar5[9];
    uVar6 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar6 * 4);
    uVar2 = uVar6 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar2 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar2 & 0xff) * 4);
    uVar8 = uVar8 ^ uVar2;
    uVar3 = uVar8 ^ puVar5[10];
    uVar9 = uVar2 ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar9;
    uVar6 = uVar9 ^ puVar5[0xb];
    uVar2 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar3 * 4);
    uVar3 = uVar2 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar6 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar6 & 0xff) * 4);
    uVar7 = uVar7 ^ uVar3;
    uVar3 = uVar1 ^ (uVar2 >> 8 | uVar2 << 0x18) ^ uVar3;
    uVar6 = uVar7 ^ puVar5[0xc];
    uVar1 = uVar3 ^ puVar5[0xd];
    uVar6 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar6 * 4);
    uVar1 = uVar6 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar1 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar1 & 0xff) * 4);
    uVar8 = uVar8 ^ uVar1;
    uVar9 = uVar1 ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar9;
    uVar6 = uVar8 ^ puVar5[0xe];
    uVar1 = uVar9 ^ puVar5[0xf];
    uVar2 = *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 8) & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_0029cb84 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4) ^
            *(uint *)(&DAT_0029cb84 + (ulong)(uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_0029cf84 + (ulong)(byte)uVar6 * 4);
    uVar6 = uVar2 ^ *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                    *(uint *)(&DAT_0029cb84 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)(uVar1 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0029cb84 + ((ulong)uVar1 & 0xff) * 4);
    uVar7 = uVar7 ^ uVar6;
    uVar6 = uVar3 ^ (uVar2 >> 8 | uVar2 << 0x18) ^ uVar6;
    if (param_3 + (param_1 << 4) == puVar4) break;
    uVar1 = uVar7 & *puVar4;
    uVar6 = uVar6 ^ (uVar1 >> 0x1f | uVar1 << 1);
    uVar8 = (uVar9 | puVar5[0x13]) ^ uVar8;
    uVar1 = uVar8 & puVar5[0x12];
    uVar7 = (uVar6 | puVar5[0x11]) ^ uVar7;
    uVar9 = uVar9 ^ (uVar1 >> 0x1f | uVar1 << 1);
    puVar5 = puVar4;
  }
  uVar8 = uVar8 ^ *puVar4;
  uVar9 = uVar9 ^ puVar5[0x11];
  uVar7 = uVar7 ^ puVar5[0x12];
  uVar6 = uVar6 ^ puVar5[0x13];
  *param_4 = (char)(uVar8 >> 0x18);
  param_4[1] = (char)(uVar8 >> 0x10);
  param_4[2] = (char)(uVar8 >> 8);
  param_4[4] = (char)(uVar9 >> 0x18);
  param_4[5] = (char)(uVar9 >> 0x10);
  param_4[7] = (char)uVar9;
  param_4[8] = (char)(uVar7 >> 0x18);
  param_4[9] = (char)(uVar7 >> 0x10);
  param_4[0xb] = (char)uVar7;
  param_4[0xc] = (char)(uVar6 >> 0x18);
  param_4[3] = (char)uVar8;
  param_4[6] = (char)(uVar9 >> 8);
  param_4[10] = (char)(uVar7 >> 8);
  param_4[0xd] = (char)(uVar6 >> 0x10);
  param_4[0xe] = (char)(uVar6 >> 8);
  param_4[0xf] = (char)uVar6;
  return;
}

