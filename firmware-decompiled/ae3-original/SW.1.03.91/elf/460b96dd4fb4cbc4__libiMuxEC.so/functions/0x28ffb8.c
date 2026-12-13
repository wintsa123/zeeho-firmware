// 功能：功能未能确认；可见调用方 CRYPTO_gcm128_aad。
// rea decompile_all
// name: FUN_0028ffb8
// address: 0x28ffb8
// body: available
// range: 0x28ffb8-0x29010f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028ffb8(undefined1 *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  do {
    uVar3 = (ulong)(param_1[0xf] ^ *(byte *)(param_3 + 0xf));
    uVar4 = uVar3 & 0xf0;
    lVar7 = (uVar3 & 0xf) * 0x10;
    uVar5 = *(ulong *)(param_2 + lVar7);
    uVar3 = *(ulong *)(param_2 + lVar7 + 8);
    uVar6 = (uVar3 >> 4 | uVar5 << 0x3c) ^ *(ulong *)(param_2 + uVar4 + 8);
    uVar3 = *(ulong *)(param_2 + uVar4) ^ uVar5 >> 4 ^ *(ulong *)(&DAT_0030c3c0 + (uVar3 & 0xf) * 8)
    ;
    lVar7 = 0xe;
    do {
      uVar4 = (ulong)(param_1[lVar7] ^ *(byte *)(param_3 + lVar7));
      bVar2 = lVar7 != 0;
      uVar5 = uVar4 & 0xf0;
      lVar1 = (uVar4 & 0xf) * 0x10;
      uVar4 = *(ulong *)(&DAT_0030c3c0 + (uVar6 & 0xf) * 8) ^ uVar3 >> 4 ^
              *(ulong *)(param_2 + lVar1);
      uVar3 = (uVar6 >> 4 | uVar3 << 0x3c) ^ *(ulong *)(param_2 + lVar1 + 8);
      uVar6 = (uVar3 >> 4 | uVar4 << 0x3c) ^ *(ulong *)(param_2 + uVar5 + 8);
      uVar3 = *(ulong *)(param_2 + uVar5) ^ uVar4 >> 4 ^
              *(ulong *)(&DAT_0030c3c0 + (uVar3 & 0xf) * 8);
      lVar7 = lVar7 + -1;
    } while (bVar2);
    *param_1 = (char)(uVar3 >> 0x38);
    param_3 = param_3 + 0x10;
    param_1[1] = (char)(uVar3 >> 0x30);
    param_4 = param_4 + -0x10;
    param_1[2] = (char)(uVar3 >> 0x28);
    param_1[3] = (char)(uVar3 >> 0x20);
    param_1[4] = (char)(uVar3 >> 0x18);
    param_1[5] = (char)(uVar3 >> 0x10);
    param_1[6] = (char)(uVar3 >> 8);
    param_1[7] = (char)uVar3;
    param_1[8] = (char)(uVar6 >> 0x38);
    param_1[9] = (char)(uVar6 >> 0x30);
    param_1[10] = (char)(uVar6 >> 0x28);
    param_1[0xb] = (char)(uVar6 >> 0x20);
    param_1[0xc] = (char)(uVar6 >> 0x18);
    param_1[0xd] = (char)(uVar6 >> 0x10);
    param_1[0xe] = (char)(uVar6 >> 8);
    param_1[0xf] = (char)uVar6;
  } while (param_4 != 0);
  return;
}

