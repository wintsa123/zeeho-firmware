// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: CRYPTO_gcm128_init
// address: 0x231978
// body: available
// range: 0x231978-0x231aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_gcm128_init(void *param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  memset(param_1,0,0x1b8);
  *(code **)((long)param_1 + 0x178) = param_3;
  *(undefined8 *)((long)param_1 + 0x180) = param_2;
  lVar1 = (long)param_1 + 0x50;
  (*param_3)(lVar1,lVar1,param_2);
  uVar2 = (*(ulong *)((long)param_1 + 0x50) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)((long)param_1 + 0x50) & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  uVar5 = uVar2 >> 0x20;
  uVar4 = uVar5 | uVar2 << 0x20;
  uVar2 = (*(ulong *)((long)param_1 + 0x58) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)((long)param_1 + 0x58) & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar2 & 0xffff0000ffff0000) >> 0x10;
  uVar2 = uVar7 | (uVar2 & 0xffff0000ffff) << 0x10;
  uVar2 = uVar2 >> 0x20 | uVar2 << 0x20;
  *(ulong *)((long)param_1 + 0x50) = uVar4;
  *(ulong *)((long)param_1 + 0x58) = uVar2;
  if ((DAT_0030ed48 >> 5 & 1) == 0) {
    uVar8 = uVar2 >> 1 | uVar5 << 0x3f;
    uVar5 = -((uVar7 & 0x100000000) >> 0x20) & 0xe100000000000000 ^ uVar4 >> 1;
    *(ulong *)((long)param_1 + 0xa0) = uVar5;
    *(ulong *)((long)param_1 + 0xa8) = uVar8;
    uVar6 = -((uVar7 & 0x200000000) >> 0x21) & 0xe100000000000000 ^ uVar5 >> 1;
    uVar9 = uVar8 >> 1 | (uVar4 >> 1) << 0x3f;
    uVar10 = uVar9 >> 1 | (uVar5 >> 1) << 0x3f;
    uVar11 = uVar9 ^ uVar10;
    uVar7 = -((uVar7 & 0x400000000) >> 0x22) & 0xe100000000000000 ^ uVar6 >> 1;
    uVar12 = uVar6 ^ uVar7;
    *(ulong *)((long)param_1 + 0x70) = uVar7;
    *(ulong *)((long)param_1 + 0x78) = uVar10;
    *(ulong *)((long)param_1 + 0x80) = uVar6;
    *(ulong *)((long)param_1 + 0x88) = uVar9;
    *(ulong *)((long)param_1 + 0x90) = uVar12;
    *(ulong *)((long)param_1 + 0x98) = uVar11;
    *(ulong *)((long)param_1 + 0xb0) = uVar5 ^ uVar7;
    *(ulong *)((long)param_1 + 0xb8) = uVar8 ^ uVar10;
    *(ulong *)((long)param_1 + 0xc0) = uVar5 ^ uVar6;
    *(ulong *)((long)param_1 + 200) = uVar8 ^ uVar9;
    *(ulong *)((long)param_1 + 0xe0) = uVar4;
    *(ulong *)((long)param_1 + 0xe8) = uVar2;
    *(undefined8 *)((long)param_1 + 0x60) = 0;
    *(undefined8 *)((long)param_1 + 0x68) = 0;
    *(ulong *)((long)param_1 + 0xd0) = uVar5 ^ uVar12;
    *(ulong *)((long)param_1 + 0xd8) = uVar8 ^ uVar11;
    *(ulong *)((long)param_1 + 0xf0) = uVar4 ^ uVar7;
    *(ulong *)((long)param_1 + 0xf8) = uVar2 ^ uVar10;
    *(ulong *)((long)param_1 + 0x100) = uVar4 ^ uVar6;
    *(ulong *)((long)param_1 + 0x108) = uVar2 ^ uVar9;
    *(ulong *)((long)param_1 + 0x110) = uVar4 ^ uVar12;
    *(ulong *)((long)param_1 + 0x118) = uVar2 ^ uVar11;
    *(ulong *)((long)param_1 + 0x120) = uVar4 ^ uVar5;
    *(ulong *)((long)param_1 + 0x128) = uVar2 ^ uVar8;
    *(ulong *)((long)param_1 + 0x130) = uVar4 ^ uVar5 ^ uVar7;
    *(ulong *)((long)param_1 + 0x138) = uVar2 ^ uVar8 ^ uVar10;
    *(ulong *)((long)param_1 + 0x140) = uVar4 ^ uVar5 ^ uVar6;
    *(ulong *)((long)param_1 + 0x148) = uVar2 ^ uVar8 ^ uVar9;
    *(ulong *)((long)param_1 + 0x150) = uVar4 ^ uVar5 ^ uVar12;
    *(ulong *)((long)param_1 + 0x158) = uVar2 ^ uVar8 ^ uVar11;
    *(undefined1 **)((long)param_1 + 0x160) = &LAB_00231810;
    puVar3 = &LAB_002318b0;
  }
  else {
    FUN_00232b20((long)param_1 + 0x60,lVar1);
    *(undefined1 **)((long)param_1 + 0x160) = &LAB_00232c50;
    puVar3 = &LAB_00232cc0;
  }
  *(undefined1 **)((long)param_1 + 0x168) = puVar3;
  return;
}

