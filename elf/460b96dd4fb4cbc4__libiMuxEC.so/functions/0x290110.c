// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: CRYPTO_gcm128_init
// address: 0x290110
// body: available
// range: 0x290110-0x29022b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_gcm128_init(void *param_1,undefined8 param_2,code *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  memset(param_1,0,0x188);
  *(code **)((long)param_1 + 0x178) = param_3;
  *(undefined8 *)((long)param_1 + 0x180) = param_2;
  (*param_3)((long)param_1 + 0x50,(long)param_1 + 0x50,param_2);
  *(undefined8 *)((long)param_1 + 0x60) = 0;
  *(undefined8 *)((long)param_1 + 0x68) = 0;
  uVar2 = (*(ulong *)((long)param_1 + 0x58) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)((long)param_1 + 0x58) & 0xff00ff00ff00ff) << 8;
  uVar5 = (uVar2 & 0xffff0000ffff0000) >> 0x10;
  uVar2 = uVar5 | (uVar2 & 0xffff0000ffff) << 0x10;
  uVar1 = uVar2 >> 0x20 | uVar2 << 0x20;
  uVar2 = (*(ulong *)((long)param_1 + 0x50) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)((long)param_1 + 0x50) & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  uVar3 = uVar2 >> 0x20;
  uVar2 = uVar3 | uVar2 << 0x20;
  *(ulong *)((long)param_1 + 0x50) = uVar2;
  *(ulong *)((long)param_1 + 0x58) = uVar1;
  uVar6 = uVar1 >> 1 | uVar3 << 0x3f;
  *(ulong *)((long)param_1 + 0xe0) = uVar2;
  *(ulong *)((long)param_1 + 0xe8) = uVar1;
  uVar3 = -((uVar5 & 0x100000000) >> 0x20) & 0xe100000000000000 ^ uVar2 >> 1;
  *(ulong *)((long)param_1 + 0xa0) = uVar3;
  *(ulong *)((long)param_1 + 0xa8) = uVar6;
  uVar4 = -((uVar5 & 0x200000000) >> 0x21) & 0xe100000000000000 ^ uVar3 >> 1;
  uVar7 = uVar6 >> 1 | (uVar2 >> 1) << 0x3f;
  *(ulong *)((long)param_1 + 0x80) = uVar4;
  *(ulong *)((long)param_1 + 0x88) = uVar7;
  uVar8 = uVar7 >> 1 | (uVar3 >> 1) << 0x3f;
  uVar5 = -((uVar5 & 0x400000000) >> 0x22) & 0xe100000000000000 ^ uVar4 >> 1;
  uVar9 = uVar7 ^ uVar8;
  uVar10 = uVar4 ^ uVar5;
  *(ulong *)((long)param_1 + 0x70) = uVar5;
  *(ulong *)((long)param_1 + 0x78) = uVar8;
  *(ulong *)((long)param_1 + 0x90) = uVar10;
  *(ulong *)((long)param_1 + 0x98) = uVar9;
  *(ulong *)((long)param_1 + 0xb0) = uVar3 ^ uVar5;
  *(ulong *)((long)param_1 + 0xb8) = uVar6 ^ uVar8;
  *(ulong *)((long)param_1 + 0xc0) = uVar3 ^ uVar4;
  *(ulong *)((long)param_1 + 200) = uVar6 ^ uVar7;
  *(ulong *)((long)param_1 + 0xd0) = uVar3 ^ uVar10;
  *(ulong *)((long)param_1 + 0xd8) = uVar6 ^ uVar9;
  *(ulong *)((long)param_1 + 0xf0) = uVar2 ^ uVar5;
  *(ulong *)((long)param_1 + 0xf8) = uVar1 ^ uVar8;
  *(ulong *)((long)param_1 + 0x100) = uVar2 ^ uVar4;
  *(ulong *)((long)param_1 + 0x108) = uVar1 ^ uVar7;
  *(ulong *)((long)param_1 + 0x110) = uVar2 ^ uVar10;
  *(ulong *)((long)param_1 + 0x118) = uVar1 ^ uVar9;
  *(ulong *)((long)param_1 + 0x120) = uVar2 ^ uVar3;
  *(ulong *)((long)param_1 + 0x128) = uVar1 ^ uVar6;
  *(ulong *)((long)param_1 + 0x130) = uVar2 ^ uVar3 ^ uVar5;
  *(ulong *)((long)param_1 + 0x138) = uVar1 ^ uVar6 ^ uVar8;
  *(ulong *)((long)param_1 + 0x140) = uVar2 ^ uVar3 ^ uVar4;
  *(ulong *)((long)param_1 + 0x148) = uVar1 ^ uVar6 ^ uVar7;
  *(ulong *)((long)param_1 + 0x150) = uVar2 ^ uVar3 ^ uVar10;
  *(ulong *)((long)param_1 + 0x158) = uVar1 ^ uVar6 ^ uVar9;
  return;
}

