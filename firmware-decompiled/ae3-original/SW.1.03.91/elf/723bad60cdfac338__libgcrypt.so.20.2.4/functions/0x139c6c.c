// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00139c6c
// address: 0x139c6c
// body: available
// range: 0x139c6c-0x13a753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00139c6c(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar5;
  uint uVar4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = (param_3[2] & 0xff00ff00) >> 8 | (param_3[2] & 0xff00ff) << 8;
  uVar5 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar4 = (param_3[3] & 0xff00ff00) >> 8 | (param_3[3] & 0xff00ff) << 8;
  uVar6 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar4 = uVar5 ^ param_1[0x1e];
  uVar1 = uVar6 ^ param_1[0x1f] ^ uVar4;
  uVar7 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
  uVar8 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar7 = uVar1 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
  uVar2 = uVar4 + uVar1 ^ (uVar8 >> 0x10 | uVar8 << 0x10);
  uVar4 = uVar2 ^ param_1[0x1c];
  uVar1 = uVar7 ^ param_1[0x1d] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = uVar1 ^ uVar6;
  uVar5 = uVar4 + uVar1 ^ uVar5;
  uVar4 = uVar5 ^ param_1[0x1a];
  uVar1 = uVar6 ^ param_1[0x1b] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar7 = uVar1 ^ uVar7;
  uVar2 = uVar4 + uVar1 ^ uVar2;
  uVar4 = uVar2 ^ param_1[0x18];
  uVar1 = uVar7 ^ param_1[0x19] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = uVar1 ^ uVar6;
  uVar5 = uVar4 + uVar1 ^ uVar5;
  uVar4 = uVar5 ^ param_1[0x16];
  uVar1 = uVar6 ^ param_1[0x17] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar7 = uVar1 ^ uVar7;
  uVar2 = uVar4 + uVar1 ^ uVar2;
  uVar4 = uVar2 ^ param_1[0x14];
  uVar1 = uVar7 ^ param_1[0x15] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = uVar1 ^ uVar6;
  uVar5 = uVar4 + uVar1 ^ uVar5;
  uVar4 = uVar5 ^ param_1[0x12];
  uVar1 = uVar6 ^ param_1[0x13] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar7 = uVar1 ^ uVar7;
  uVar2 = uVar4 + uVar1 ^ uVar2;
  uVar4 = uVar2 ^ param_1[0x10];
  uVar1 = uVar7 ^ param_1[0x11] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = uVar1 ^ uVar6;
  uVar5 = uVar4 + uVar1 ^ uVar5;
  uVar4 = uVar5 ^ param_1[0xe];
  uVar1 = uVar6 ^ param_1[0xf] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar7 = uVar1 ^ uVar7;
  uVar2 = uVar4 + uVar1 ^ uVar2;
  uVar4 = uVar2 ^ param_1[0xc];
  uVar1 = uVar7 ^ param_1[0xd] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = uVar1 ^ uVar6;
  uVar5 = uVar4 + uVar1 ^ uVar5;
  uVar4 = uVar5 ^ param_1[10];
  uVar1 = uVar6 ^ param_1[0xb] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar8 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar4 + uVar8 ^ uVar2;
  uVar8 = uVar8 ^ uVar7;
  uVar4 = uVar2 ^ param_1[8];
  uVar1 = uVar8 ^ param_1[9] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar3 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar4 + uVar3 ^ uVar5;
  uVar3 = uVar3 ^ uVar6;
  uVar4 = uVar5 ^ param_1[6];
  uVar1 = uVar3 ^ param_1[7] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar7 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar4 + uVar7 ^ uVar2;
  uVar7 = uVar7 ^ uVar8;
  uVar4 = uVar2 ^ param_1[4];
  uVar1 = uVar7 ^ param_1[5] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar5 = uVar4 + uVar1 ^ uVar5;
  uVar4 = uVar5 ^ param_1[2];
  uVar1 = uVar3 ^ param_1[3] ^ uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = uVar4 + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = *param_1;
  uVar2 = uVar4 + uVar1 ^ uVar2;
  uVar1 = uVar1 ^ uVar7;
  uVar4 = uVar1 ^ param_1[1] ^ uVar2 ^ uVar6;
  uVar8 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  uVar9 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4);
  uVar7 = *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4);
  param_2[2] = uVar8 >> 0x10 | uVar8 << 0x10;
  param_2[3] = uVar9 >> 0x10 | uVar9 << 0x10;
  uVar1 = uVar1 ^ uVar7 ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar4 = (uVar2 ^ uVar6) + uVar1;
  uVar4 = *(uint *)(&DAT_00174d34 + ((ulong)uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar4 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar4 >> 0x18) * 4);
  uVar1 = uVar1 + uVar4;
  uVar1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
          *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
          *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar5 = uVar4 + uVar1 ^ uVar5;
  uVar4 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  uVar1 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  *param_2 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_2[1] = uVar4 >> 0x10 | uVar4 << 0x10;
  return;
}

