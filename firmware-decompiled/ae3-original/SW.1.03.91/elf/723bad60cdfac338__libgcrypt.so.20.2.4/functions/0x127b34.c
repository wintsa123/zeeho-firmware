// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00127b34
// address: 0x127b34
// body: available
// range: 0x127b34-0x12834f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127b34(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar2 = param_1[3];
  uVar2 = *(uint *)(&DAT_0016f5a0 + ((ulong)uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016f9a0 + (ulong)*(byte *)((long)param_1 + 0xb) * 4) ^ *param_1 ^
          *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  *param_2 = uVar2;
  uVar7 = (ulong)(uVar2 >> 8) & 0xff;
  uVar2 = *(uint *)(&DAT_0016fda0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)uVar2 & 0xff) * 4) ^
          param_1[2] ^ *(uint *)(&DAT_001701a0 + ((ulong)(param_1[2] >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f5a0 + uVar7 * 4);
  param_2[1] = uVar2;
  uVar6 = (ulong)(uVar2 >> 8) & 0xff;
  uVar1 = *(uint *)(&DAT_0016fda0 + (ulong)*(byte *)((long)param_1 + 10) * 4) ^ param_1[3] ^
          *(uint *)(&DAT_001701a0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016fda0 + ((ulong)uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f5a0 + uVar6 * 4);
  param_2[2] = uVar1;
  uVar3 = *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
  param_2[3] = *(uint *)(&DAT_0016f5a0 + (ulong)(byte)param_1[2] * 4) ^ param_1[1] ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)uVar1 & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + (ulong)(uVar1 >> 0x18) * 4) ^
               uVar3 ^ *(uint *)(&DAT_0016fda0 + ((ulong)(uVar1 >> 8) & 0xff) * 4);
  *param_3 = *(uint *)(&DAT_0016f9a0 + ((ulong)uVar2 & 0xff) * 4) ^
             *(uint *)(&DAT_0016fda0 + uVar7 * 4) ^
             *(uint *)(&DAT_0016fda0 + (ulong)(uVar1 >> 0x18) * 4) ^
             *(uint *)(&DAT_001701a0 + uVar6 * 4) ^ uVar3;
  uVar2 = param_2[1];
  param_3[1] = *(uint *)(&DAT_0016fda0 + ((ulong)(param_2[2] >> 8) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f5a0 + ((ulong)param_2[2] & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + (ulong)(uVar2 >> 0x18) * 4) ^
               *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  param_3[2] = *(uint *)(&DAT_0016f5a0 + ((ulong)(param_2[3] >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)(*param_2 >> 8) & 0xff) * 4) ^
               *(uint *)(&DAT_0016fda0 + (ulong)(param_2[3] >> 0x18) * 4) ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)*param_2 & 0xff) * 4) ^
               *(uint *)(&DAT_0016f9a0 + (ulong)*(byte *)((long)param_2 + 10) * 4);
  uVar2 = param_2[3];
  param_3[3] = *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)(*param_2 >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f5a0 + ((ulong)uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + (ulong)(*param_2 >> 0x18) * 4) ^
               *(uint *)(&DAT_001701a0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar2 = param_2[1];
  uVar2 = *(uint *)(&DAT_0016f5a0 + ((ulong)uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016f9a0 + (ulong)*(byte *)((long)param_2 + 3) * 4) ^ param_2[2] ^
          *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  *param_1 = uVar2;
  uVar3 = *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  uVar1 = *param_2 ^ *(uint *)(&DAT_001701a0 + ((ulong)(*param_2 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016fda0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)uVar2 & 0xff) * 4) ^
          uVar3 ^ *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4);
  param_1[1] = uVar1;
  uVar1 = *(uint *)(&DAT_0016fda0 + (ulong)*(byte *)((long)param_2 + 2) * 4) ^ param_2[1] ^
          *(uint *)(&DAT_0016fda0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
  param_1[2] = uVar1;
  uVar4 = *(uint *)(&DAT_0016fda0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar1 = *(uint *)(&DAT_0016f5a0 + (ulong)(byte)*param_2 * 4) ^ param_2[3] ^
          *(uint *)(&DAT_0016f9a0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016fda0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
  param_1[3] = uVar1;
  param_3[4] = *(uint *)(&DAT_0016f9a0 + (ulong)(uVar1 >> 0x18) * 4) ^ uVar4 ^
               uVar3 ^ *(uint *)(&DAT_0016fda0 + ((ulong)uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
  uVar2 = param_1[3];
  param_3[5] = *(uint *)(&DAT_0016fda0 + ((ulong)(*param_1 >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f5a0 + (ulong)(*param_1 >> 0x18) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4);
  param_3[6] = *(uint *)(&DAT_0016f5a0 + ((ulong)(param_1[1] >> 8) & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)(param_1[2] >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_0016fda0 + ((ulong)param_1[1] & 0xff) * 4) ^
               *(uint *)(&DAT_0016f9a0 + (ulong)(param_1[2] >> 0x18) * 4) ^
               *(uint *)(&DAT_0016f9a0 + (ulong)(byte)*param_1 * 4);
  uVar2 = param_1[1];
  param_3[7] = *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)(param_1[2] >> 8) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f5a0 + (ulong)(uVar2 >> 0x18) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)param_1[2] & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)uVar2 & 0xff) * 4);
  uVar2 = param_1[3];
  uVar2 = *(uint *)(&DAT_0016f9a0 + (ulong)*(byte *)((long)param_1 + 0xb) * 4) ^ *param_1 ^
          *(uint *)(&DAT_0016f5a0 + ((ulong)uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  *param_2 = uVar2;
  uVar3 = *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  uVar1 = param_1[2] ^ *(uint *)(&DAT_001701a0 + ((ulong)(param_1[2] >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016fda0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)uVar2 & 0xff) * 4) ^
          uVar3 ^ *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4);
  param_2[1] = uVar1;
  uVar1 = *(uint *)(&DAT_0016fda0 + (ulong)*(byte *)((long)param_1 + 10) * 4) ^ param_1[3] ^
          *(uint *)(&DAT_0016fda0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
  param_2[2] = uVar1;
  uVar6 = (ulong)(uVar1 >> 0x10) & 0xff;
  uVar4 = *(uint *)(&DAT_0016fda0 + uVar6 * 4);
  uVar1 = *(uint *)(&DAT_0016f9a0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016f5a0 + (ulong)(byte)param_1[2] * 4) ^ param_1[1] ^
          *(uint *)(&DAT_0016fda0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f5a0 + uVar6 * 4);
  param_2[3] = uVar1;
  param_3[8] = *(uint *)(&DAT_0016f9a0 + (ulong)(uVar1 >> 0x18) * 4) ^ uVar4 ^
               uVar3 ^ *(uint *)(&DAT_0016fda0 + ((ulong)uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4);
  uVar2 = param_2[3];
  param_3[9] = *(uint *)(&DAT_0016fda0 + ((ulong)(*param_2 >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
               *(uint *)(&DAT_0016f5a0 + (ulong)(*param_2 >> 0x18) * 4) ^
               *(uint *)(&DAT_001701a0 + ((ulong)uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_0016f5a0 + (ulong)(uVar2 >> 0x18) * 4);
  param_3[10] = *(uint *)(&DAT_0016f5a0 + ((ulong)(param_2[1] >> 8) & 0xff) * 4) ^
                *(uint *)(&DAT_001701a0 + ((ulong)(param_2[2] >> 0x10) & 0xff) * 4) ^
                *(uint *)(&DAT_0016fda0 + ((ulong)param_2[1] & 0xff) * 4) ^
                *(uint *)(&DAT_0016f9a0 + (ulong)(param_2[2] >> 0x18) * 4) ^
                *(uint *)(&DAT_0016f9a0 + (ulong)*(byte *)((long)param_2 + 1) * 4);
  uVar2 = param_2[1];
  param_3[0xb] = *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
                 *(uint *)(&DAT_0016f9a0 + ((ulong)(param_2[2] >> 8) & 0xff) * 4) ^
                 *(uint *)(&DAT_0016f5a0 + (ulong)(uVar2 >> 0x18) * 4) ^
                 *(uint *)(&DAT_001701a0 + ((ulong)param_2[2] & 0xff) * 4) ^
                 *(uint *)(&DAT_001701a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  uVar2 = param_2[1];
  uVar2 = *(uint *)(&DAT_0016f5a0 + ((ulong)uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016f9a0 + (ulong)*(byte *)((long)param_2 + 3) * 4) ^ param_2[2] ^
          *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4);
  *param_1 = uVar2;
  uVar1 = *(uint *)(&DAT_0016fda0 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_001701a0 + ((ulong)uVar2 & 0xff) * 4) ^
          *param_2 ^ *(uint *)(&DAT_001701a0 + ((ulong)(*param_2 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4);
  param_1[1] = uVar1;
  uVar6 = (ulong)(uVar1 >> 8) & 0xff;
  uVar4 = *(uint *)(&DAT_001701a0 + uVar6 * 4);
  uVar3 = *(uint *)(&DAT_0016fda0 + (ulong)*(byte *)((long)param_2 + 2) * 4) ^ param_2[1] ^
          *(uint *)(&DAT_001701a0 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0016fda0 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_0016f5a0 + uVar6 * 4);
  param_1[2] = uVar3;
  uVar5 = *(uint *)(&DAT_0016f5a0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4);
  uVar1 = *(uint *)(&DAT_0016f9a0 + ((ulong)uVar1 & 0xff) * 4);
  param_1[3] = *(uint *)(&DAT_0016f5a0 + (ulong)(byte)*param_2 * 4) ^ param_2[3] ^
               *(uint *)(&DAT_0016f9a0 + ((ulong)uVar3 & 0xff) * 4) ^
               *(uint *)(&DAT_001701a0 + (ulong)(uVar3 >> 0x18) * 4) ^
               uVar5 ^ *(uint *)(&DAT_0016fda0 + ((ulong)(uVar3 >> 8) & 0xff) * 4);
  param_3[0xc] = uVar1 ^ *(uint *)(&DAT_0016fda0 + ((ulong)uVar2 & 0xff) * 4) ^
                 *(uint *)(&DAT_0016fda0 + (ulong)(uVar3 >> 0x18) * 4) ^ uVar4 ^ uVar5;
  uVar2 = param_1[1];
  param_3[0xd] = *(uint *)(&DAT_0016fda0 + ((ulong)(param_1[2] >> 8) & 0xff) * 4) ^
                 *(uint *)(&DAT_0016f9a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
                 *(uint *)(&DAT_0016f5a0 + ((ulong)param_1[2] & 0xff) * 4) ^
                 *(uint *)(&DAT_001701a0 + (ulong)(uVar2 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0016f5a0 + ((ulong)uVar2 & 0xff) * 4);
  param_3[0xe] = *(uint *)(&DAT_0016f5a0 + ((ulong)(param_1[3] >> 0x10) & 0xff) * 4) ^
                 *(uint *)(&DAT_001701a0 + ((ulong)(*param_1 >> 8) & 0xff) * 4) ^
                 *(uint *)(&DAT_0016fda0 + (ulong)(param_1[3] >> 0x18) * 4) ^
                 *(uint *)(&DAT_0016f9a0 + ((ulong)*param_1 & 0xff) * 4) ^
                 *(uint *)(&DAT_0016f9a0 + (ulong)*(byte *)((long)param_1 + 0xb) * 4);
  uVar2 = param_1[3];
  param_3[0xf] = *(uint *)(&DAT_0016fda0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
                 *(uint *)(&DAT_0016f9a0 + ((ulong)(*param_1 >> 0x10) & 0xff) * 4) ^
                 *(uint *)(&DAT_0016f5a0 + ((ulong)uVar2 & 0xff) * 4) ^
                 *(uint *)(&DAT_001701a0 + (ulong)(*param_1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_001701a0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4);
  return;
}

