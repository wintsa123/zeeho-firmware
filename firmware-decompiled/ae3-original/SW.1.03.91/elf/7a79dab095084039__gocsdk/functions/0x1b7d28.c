// 功能：功能未能确认；检查条件 param_2 == 8000。
// rea decompile_all
// name: FUN_001b7d28
// address: 0x1b7d28
// body: available
// range: 0x1b7d28-0x1b80b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b7d28(int *param_1,int param_2)

{
  int *__s;
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else if (((param_2 == 8000 || param_2 == 16000) || (param_2 == 32000)) || (param_2 == 48000)) {
    *param_1 = param_2;
    param_1[4] = 0;
    param_1[5] = 0;
    if (param_2 == 8000) {
      param_1[2] = 0x50;
      param_1[3] = 0;
      param_1[6] = 0x80;
      param_1[7] = 0;
      *(undefined **)(param_1 + 0xc) = &DAT_00216938;
    }
    else {
      param_1[2] = 0xa0;
      param_1[3] = 0;
      param_1[6] = 0x100;
      param_1[7] = 0;
      *(undefined **)(param_1 + 0xc) = &DAT_00216b38;
    }
    uVar3 = *(ulong *)(param_1 + 6);
    *(ulong *)(param_1 + 8) = (uVar3 >> 1) + 1;
    param_1[0x71e] = 0;
    param_1[0x71f] = 0;
    __s = param_1 + 0x10e;
    memset(__s,0,0x400);
    FUN_001f0a58(uVar3,1,__s,param_1 + 0x71e,param_1 + 0x81e);
    memset(param_1 + 0xe,0,0x400);
    memset(__s,0,0x400);
    memset(param_1 + 0x20e,0,0x400);
    memset(param_1 + 0x190c,0,0x800);
    memset(param_1 + 0x615,0,0x204);
    for (iVar2 = 0; iVar2 < 0x183; iVar2 = iVar2 + 1) {
      param_1[(long)iVar2 + 0x492] = 0x41000000;
      param_1[(long)iVar2 + 0x30f] = 0x3e99999a;
    }
    iVar2 = 0;
    while (iVar2 < 3) {
      param_1[(long)iVar2 + 0x696] = (int)((float)((iVar2 + 1) * 200) / 3.0);
      iVar2 = iVar2 + 1;
    }
    param_1[0x699] = 0;
    for (iVar2 = 0; iVar2 < 0x81; iVar2 = iVar2 + 1) {
      param_1[(long)iVar2 + 0x69a] = 0x3f800000;
    }
    param_1[10] = 0;
    param_1[0xb2f] = 0x3f000000;
    memset(param_1 + 0x9ac,0,0x204);
    memset(param_1 + 0xa2d,0,0x204);
    memset(param_1 + 0x8aa,0,0x204);
    memset(param_1 + 0x92b,0,0x204);
    memset(param_1 + 0xb37,0,0x204);
    memset(param_1 + 0x188b,0,0x204);
    memset(param_1 + 0xbbb,0,0x204);
    for (iVar2 = 0; iVar2 < 0x81; iVar2 = iVar2 + 1) {
      param_1[(long)iVar2 + 0xaae] = 0x3f000000;
    }
    param_1[0xb30] = 0x3f000000;
    param_1[0xb31] = 0;
    param_1[0xb32] = 0;
    param_1[0xb33] = 0x3f000000;
    param_1[0xb34] = 0x3f000000;
    param_1[0xb35] = 0;
    param_1[0xb36] = 0;
    memset(param_1 + 0xcd3,0,4000);
    memset(param_1 + 0x10bb,0,4000);
    memset(param_1 + 0x14a3,0,4000);
    param_1[0x89e] = -1;
    param_1[0x8a3] = 0x3f000000;
    param_1[0x8a4] = 0x3f000000;
    param_1[0x8a5] = 0x3f800000;
    param_1[0x8a6] = 0x3f000000;
    param_1[0x8a7] = 0x3f800000;
    param_1[0x8a8] = 0;
    param_1[0x8a9] = 0;
    param_1[0x89f] = 2;
    param_1[0x8a0] = 500;
    param_1[0x8a1] = 0;
    param_1[0x8a2] = 500;
    param_1[3000] = 0;
    param_1[0xbb9] = 0;
    param_1[0xbba] = 0;
    param_1[0xc3c] = 0;
    param_1[0xc3d] = 0;
    FUN_001b6a70(param_1);
    FUN_001b7c70(param_1,0);
    param_1[0x30e] = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

