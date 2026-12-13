// 功能：功能未能确认；检查条件 param_4 == 0x80。
// rea decompile_all
// name: FUN_0013da24
// address: 0x13da24
// body: available
// range: 0x13da24-0x13e6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013da24(uint *param_1,uint *param_2,uint *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0x80) {
    uVar6 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
    uVar4 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
    uVar5 = (param_3[2] & 0xff00ff00) >> 8 | (param_3[2] & 0xff00ff) << 8;
    uVar7 = uVar5 >> 0x10 | uVar5 << 0x10;
    uVar5 = (param_3[3] & 0xff00ff00) >> 8 | (param_3[3] & 0xff00ff) << 8;
    uVar8 = uVar5 >> 0x10 | uVar5 << 0x10;
    uVar5 = (uVar6 >> 0x10 | uVar6 << 0x10) ^ param_1[0x30];
    uVar6 = (uVar4 >> 0x10 | uVar4 << 0x10) ^ param_1[0x31];
  }
  else {
    uVar6 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
    uVar5 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
    uVar2 = (param_3[2] & 0xff00ff00) >> 8 | (param_3[2] & 0xff00ff) << 8;
    uVar7 = (param_3[3] & 0xff00ff00) >> 8 | (param_3[3] & 0xff00ff) << 8;
    uVar6 = (uVar6 >> 0x10 | uVar6 << 0x10) ^ param_1[0x40];
    uVar5 = (uVar5 >> 0x10 | uVar5 << 0x10) ^ param_1[0x41];
    uVar4 = *(uint *)(&DAT_0013e6c0 + (uVar6 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar6 >> 4 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar6 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + ((uVar6 & 0xff) << 4));
    uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar5 & 0xff) << 4)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar5 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + (uVar5 >> 4 & 0xff0)) ^ uVar4;
    uVar2 = (uVar2 >> 0x10 | uVar2 << 0x10) ^ param_1[0x3e] ^ uVar1;
    uVar1 = (uVar7 >> 0x10 | uVar7 << 0x10) ^ param_1[0x3f] ^ (uVar4 >> 8 | uVar4 << 0x18) ^ uVar1;
    uVar4 = *(uint *)(&DAT_0013e6c0 + (uVar2 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar2 >> 4 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + ((uVar2 & 0xff) << 4));
    uVar7 = *(uint *)(&DAT_0013e6c0 + ((uVar1 & 0xff) << 4)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar1 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar1 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + (uVar1 >> 4 & 0xff0)) ^ uVar4;
    uVar6 = uVar6 ^ param_1[0x3c] ^ uVar7;
    uVar7 = uVar5 ^ param_1[0x3d] ^ (uVar4 >> 8 | uVar4 << 0x18) ^ uVar7;
    uVar5 = *(uint *)(&DAT_0013e6c0 + (uVar6 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar6 >> 4 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar6 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + ((uVar6 & 0xff) << 4));
    uVar3 = *(uint *)(&DAT_0013e6c0 + ((uVar7 & 0xff) << 4)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar7 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar7 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + (uVar7 >> 4 & 0xff0)) ^ uVar5;
    uVar4 = uVar2 ^ param_1[0x3a] ^ uVar3;
    uVar3 = uVar1 ^ param_1[0x3b] ^ (uVar5 >> 8 | uVar5 << 0x18) ^ uVar3;
    uVar5 = *(uint *)(&DAT_0013e6c0 + (uVar4 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar4 >> 4 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar4 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + ((uVar4 & 0xff) << 4));
    uVar2 = *(uint *)(&DAT_0013e6c0 + ((uVar3 & 0xff) << 4)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar3 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar3 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + (uVar3 >> 4 & 0xff0)) ^ uVar5;
    uVar6 = uVar6 ^ param_1[0x38] ^ uVar2;
    uVar2 = uVar7 ^ param_1[0x39] ^ (uVar5 >> 8 | uVar5 << 0x18) ^ uVar2;
    uVar5 = *(uint *)(&DAT_0013e6c0 + (uVar6 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar6 >> 4 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar6 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + ((uVar6 & 0xff) << 4));
    uVar8 = *(uint *)(&DAT_0013e6c0 + ((uVar2 & 0xff) << 4)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar2 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + (uVar2 >> 4 & 0xff0)) ^ uVar5;
    uVar7 = uVar4 ^ param_1[0x36] ^ uVar8;
    uVar8 = uVar3 ^ param_1[0x37] ^ (uVar5 >> 8 | uVar5 << 0x18) ^ uVar8;
    uVar4 = *(uint *)(&DAT_0013e6c0 + (uVar7 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar7 >> 4 & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar7 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + ((uVar7 & 0xff) << 4));
    uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar8 & 0xff) << 4)) ^
            *(uint *)(&DAT_0013e6c8 + (uVar8 >> 0xc & 0xff0)) ^
            *(uint *)(&DAT_0013e6c4 + (uVar8 >> 0x14 & 0xff0)) ^
            *(uint *)(&DAT_0013e6cc + (uVar8 >> 4 & 0xff0)) ^ uVar4;
    uVar5 = uVar6 ^ param_1[0x34] ^ uVar1;
    uVar6 = param_1[0x32] & uVar5;
    uVar7 = uVar7 ^ (param_1[0x31] | uVar8);
    uVar6 = uVar2 ^ param_1[0x35] ^ (uVar4 >> 8 | uVar4 << 0x18) ^ uVar1 ^
            (uVar6 >> 0x1f | uVar6 << 1);
    uVar5 = uVar5 ^ (param_1[0x33] | uVar6);
    uVar8 = uVar8 ^ ((param_1[0x30] & uVar7) >> 0x1f | (param_1[0x30] & uVar7) << 1);
  }
  uVar4 = *(uint *)(&DAT_0013e6c0 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar5 & 0xff) << 4));
  uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar6 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar6 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar6 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar6 >> 4 & 0xff0)) ^ uVar4;
  uVar2 = uVar7 ^ param_1[0x2e] ^ uVar1;
  uVar1 = uVar8 ^ param_1[0x2f] ^ (uVar4 >> 8 | uVar4 << 0x18) ^ uVar1;
  uVar4 = *(uint *)(&DAT_0013e6c0 + (uVar2 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar2 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar2 & 0xff) << 4));
  uVar7 = *(uint *)(&DAT_0013e6c0 + ((uVar1 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar1 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar1 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar1 >> 4 & 0xff0)) ^ uVar4;
  uVar5 = uVar5 ^ param_1[0x2c] ^ uVar7;
  uVar7 = uVar6 ^ param_1[0x2d] ^ (uVar4 >> 8 | uVar4 << 0x18) ^ uVar7;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar5 & 0xff) << 4));
  uVar3 = *(uint *)(&DAT_0013e6c0 + ((uVar7 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar7 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar7 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar7 >> 4 & 0xff0)) ^ uVar6;
  uVar4 = uVar2 ^ param_1[0x2a] ^ uVar3;
  uVar3 = uVar1 ^ param_1[0x2b] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar3;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar4 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar4 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar4 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar4 & 0xff) << 4));
  uVar2 = *(uint *)(&DAT_0013e6c0 + ((uVar3 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar3 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar3 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar3 >> 4 & 0xff0)) ^ uVar6;
  uVar5 = uVar5 ^ param_1[0x28] ^ uVar2;
  uVar2 = uVar7 ^ param_1[0x29] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar2;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar5 & 0xff) << 4));
  uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar2 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar2 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar2 >> 4 & 0xff0)) ^ uVar6;
  uVar8 = uVar4 ^ param_1[0x26] ^ uVar1;
  uVar1 = uVar3 ^ param_1[0x27] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar1;
  uVar4 = *(uint *)(&DAT_0013e6c0 + (uVar8 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar8 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar8 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar8 & 0xff) << 4));
  uVar7 = *(uint *)(&DAT_0013e6c0 + ((uVar1 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar1 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar1 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar1 >> 4 & 0xff0)) ^ uVar4;
  uVar3 = uVar5 ^ param_1[0x24] ^ uVar7;
  uVar6 = param_1[0x22] & uVar3;
  uVar8 = uVar8 ^ (param_1[0x21] | uVar1);
  uVar5 = uVar2 ^ param_1[0x25] ^ (uVar4 >> 8 | uVar4 << 0x18) ^ uVar7 ^
          (uVar6 >> 0x1f | uVar6 << 1);
  uVar6 = param_1[0x20] & uVar8;
  uVar3 = uVar3 ^ (param_1[0x23] | uVar5);
  uVar4 = *(uint *)(&DAT_0013e6c0 + (uVar3 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar3 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar3 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar3 & 0xff) << 4));
  uVar7 = *(uint *)(&DAT_0013e6c0 + ((uVar5 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar5 >> 4 & 0xff0)) ^ uVar4;
  uVar2 = uVar8 ^ param_1[0x1e] ^ uVar7;
  uVar7 = uVar1 ^ (uVar6 >> 0x1f | uVar6 << 1) ^ param_1[0x1f] ^ (uVar4 >> 8 | uVar4 << 0x18) ^
          uVar7;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar2 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar2 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar2 & 0xff) << 4));
  uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar7 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar7 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar7 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar7 >> 4 & 0xff0)) ^ uVar6;
  uVar4 = uVar3 ^ param_1[0x1c] ^ uVar1;
  uVar1 = uVar5 ^ param_1[0x1d] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar1;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar4 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar4 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar4 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar4 & 0xff) << 4));
  uVar3 = *(uint *)(&DAT_0013e6c0 + ((uVar1 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar1 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar1 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar1 >> 4 & 0xff0)) ^ uVar6;
  uVar5 = uVar2 ^ param_1[0x1a] ^ uVar3;
  uVar3 = uVar7 ^ param_1[0x1b] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar3;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar5 & 0xff) << 4));
  uVar2 = *(uint *)(&DAT_0013e6c0 + ((uVar3 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar3 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar3 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar3 >> 4 & 0xff0)) ^ uVar6;
  uVar4 = uVar4 ^ param_1[0x18] ^ uVar2;
  uVar2 = uVar1 ^ param_1[0x19] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar2;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar4 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar4 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar4 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar4 & 0xff) << 4));
  uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar2 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar2 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar2 >> 4 & 0xff0)) ^ uVar6;
  uVar8 = uVar5 ^ param_1[0x16] ^ uVar1;
  uVar1 = uVar3 ^ param_1[0x17] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar1;
  uVar5 = *(uint *)(&DAT_0013e6c0 + (uVar8 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar8 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar8 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar8 & 0xff) << 4));
  uVar7 = *(uint *)(&DAT_0013e6c0 + ((uVar1 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar1 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar1 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar1 >> 4 & 0xff0)) ^ uVar5;
  uVar4 = uVar4 ^ param_1[0x14] ^ uVar7;
  uVar6 = param_1[0x12] & uVar4;
  uVar8 = uVar8 ^ (param_1[0x11] | uVar1);
  uVar5 = uVar2 ^ param_1[0x15] ^ (uVar5 >> 8 | uVar5 << 0x18) ^ uVar7 ^
          (uVar6 >> 0x1f | uVar6 << 1);
  uVar6 = param_1[0x10] & uVar8;
  uVar4 = uVar4 ^ (param_1[0x13] | uVar5);
  uVar2 = *(uint *)(&DAT_0013e6c0 + (uVar4 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar4 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar4 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar4 & 0xff) << 4));
  uVar3 = *(uint *)(&DAT_0013e6c0 + ((uVar5 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar5 >> 4 & 0xff0)) ^ uVar2;
  uVar7 = uVar8 ^ param_1[0xe] ^ uVar3;
  uVar3 = uVar1 ^ (uVar6 >> 0x1f | uVar6 << 1) ^ param_1[0xf] ^ (uVar2 >> 8 | uVar2 << 0x18) ^ uVar3
  ;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar7 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar7 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar7 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar7 & 0xff) << 4));
  uVar2 = *(uint *)(&DAT_0013e6c0 + ((uVar3 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar3 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar3 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar3 >> 4 & 0xff0)) ^ uVar6;
  uVar4 = uVar4 ^ param_1[0xc] ^ uVar2;
  uVar2 = uVar5 ^ param_1[0xd] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar2;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar4 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar4 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar4 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar4 & 0xff) << 4));
  uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar2 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar2 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar2 >> 4 & 0xff0)) ^ uVar6;
  uVar5 = uVar7 ^ param_1[10] ^ uVar1;
  uVar1 = uVar3 ^ param_1[0xb] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar1;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar5 & 0xff) << 4));
  uVar7 = *(uint *)(&DAT_0013e6c0 + ((uVar1 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar1 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar1 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar1 >> 4 & 0xff0)) ^ uVar6;
  uVar4 = uVar4 ^ param_1[8] ^ uVar7;
  uVar7 = uVar2 ^ param_1[9] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar7;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar4 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar4 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar4 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar4 & 0xff) << 4));
  uVar2 = *(uint *)(&DAT_0013e6c0 + ((uVar7 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar7 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar7 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar7 >> 4 & 0xff0)) ^ uVar6;
  uVar5 = uVar5 ^ param_1[6] ^ uVar2;
  uVar2 = uVar1 ^ param_1[7] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar2;
  uVar6 = *(uint *)(&DAT_0013e6c0 + (uVar5 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar5 >> 4 & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar5 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + ((uVar5 & 0xff) << 4));
  uVar1 = *(uint *)(&DAT_0013e6c0 + ((uVar2 & 0xff) << 4)) ^
          *(uint *)(&DAT_0013e6c8 + (uVar2 >> 0xc & 0xff0)) ^
          *(uint *)(&DAT_0013e6c4 + (uVar2 >> 0x14 & 0xff0)) ^
          *(uint *)(&DAT_0013e6cc + (uVar2 >> 4 & 0xff0)) ^ uVar6;
  uVar4 = uVar4 ^ param_1[4] ^ uVar1;
  uVar1 = uVar7 ^ param_1[5] ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar1;
  uVar6 = ((uVar5 ^ *param_1) & 0xff00ff00) >> 8 | ((uVar5 ^ *param_1) & 0xff00ff) << 8;
  uVar5 = ((uVar2 ^ param_1[1]) & 0xff00ff00) >> 8 | ((uVar2 ^ param_1[1]) & 0xff00ff) << 8;
  *param_2 = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar6 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  param_2[1] = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  param_2[2] = uVar6 >> 0x10 | uVar6 << 0x10;
  param_2[3] = uVar5 >> 0x10 | uVar5 << 0x10;
  return;
}

