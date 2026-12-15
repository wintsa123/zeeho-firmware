// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x3634 处的操作。
// rea decompile_all
// name: FUN_001c3d48
// address: 0x1c3d48
// body: available
// range: 0x1c3d48-0x1c4123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c3d48(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  
  param_1[0x3632] = param_2;
  if (param_2 == 8000) {
    param_1[0x3637] = 0x3f19999a;
    param_1[0x3638] = 0x360637bd;
    *(undefined8 *)(param_1 + 0x3634) = 1;
  }
  else {
    param_1[0x3637] = 0x3f000000;
    param_1[0x3638] = 0x35c9539c;
    *(long *)(param_1 + 0x3634) = (long)(param_2 / 16000);
  }
  FUN_001fa498(*(undefined8 *)(param_1 + 6));
  FUN_001fa498(*(undefined8 *)(param_1 + 8));
  for (iVar1 = 0; iVar1 < 2; iVar1 = iVar1 + 1) {
    FUN_001fa498(*(undefined8 *)(param_1 + (long)iVar1 * 2 + 10));
    FUN_001fa498(*(undefined8 *)(param_1 + (long)iVar1 * 2 + 0xe));
  }
  FUN_001fa498(*(undefined8 *)(param_1 + 0x362c));
  FUN_001fa498(*(undefined8 *)(param_1 + 0x362e));
  param_1[0x3630] = 0;
  iVar1 = FUN_001df82c(*(undefined8 *)(param_1 + 0x3702));
  if (iVar1 == 0) {
    iVar1 = FUN_001dfa78(*(undefined8 *)(param_1 + 0x3704));
    if (iVar1 == 0) {
      param_1[0x3701] = 0;
      param_1[0x367f] = 0;
      memset(param_1 + 0x3680,0,500);
      param_1[0x36fd] = 0;
      param_1[0x36fe] = 0xffffffff;
      param_1[0x36ff] = 0xffffffff;
      param_1[0x3700] = 0xbf800000;
      param_1[0x3706] = 0;
      param_1[0x3707] = 0xfffffffe;
      param_1[0x3708] = 0;
      param_1[0x3709] = 5;
      param_1[0x370a] = 0x3c23d70a;
      param_1[0x370e] = 0xc;
      FUN_001dfc64(*(undefined8 *)(param_1 + 0x3704),6);
      FUN_001dfca4(*(undefined8 *)(param_1 + 0x3704),1);
      param_1[0x370b] = 0;
      param_1[0x35e7] = 1;
      if (*(ulong *)(param_1 + 0x3634) < 2) {
        param_1[0x3631] = (int)(*(short *)(param_1 + 0x3632) / 8000);
      }
      else {
        param_1[0x3631] = 2;
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[2] = 0;
      memset(param_1 + 0x12,0,0x200);
      memset(param_1 + 0x92,0,0x200);
      for (uVar3 = 0; (int)uVar3 < 2; uVar3 = (ulong)((int)uVar3 + 1)) {
        memset((void *)((long)param_1 + (-(uVar3 >> 0x1f) & 0xfffffe0000000000 | uVar3 << 9) + 0x448
                       ),0,0x200);
      }
      memset(param_1 + 0x212,0,0x104);
      memset(param_1 + 0x253,0,0x104);
      memset(param_1 + 0x2d5,0,0x104);
      *(undefined4 **)(param_1 + 0x316) = param_1 + 0x2d5;
      param_1[0x3639] = 0;
      for (iVar1 = 0; iVar1 < 0x41; iVar1 = iVar1 + 1) {
        param_1[(long)iVar1 + 0x294] = 0x49742400;
      }
      param_1[0x362b] = 0;
      memset(param_1 + 0x318,0,0x4100);
      memset(param_1 + 0x1358,0,0x4100);
      memset(param_1 + 0x2398,0,0x208);
      memset(param_1 + 0x241a,0,0x208);
      memset(param_1 + 0x249c,0,0x4100);
      memset(param_1 + 0x355e,0,0x104);
      for (iVar1 = 0; iVar1 < 0x41; iVar1 = iVar1 + 1) {
        param_1[(long)iVar1 + 0x351d] = 0x3f800000;
      }
      for (iVar1 = 0; iVar1 < 0x41; iVar1 = iVar1 + 1) {
        param_1[(long)iVar1 + 0x34dc] = 0x3f800000;
      }
      memset(param_1 + 0x359f,0,0x104);
      memset(param_1 + 0x35e8,0,0x100);
      param_1[0x35e0] = 0x3f800000;
      param_1[0x35e1] = 0x3f800000;
      param_1[0x35e2] = 0x3f800000;
      param_1[0x35e3] = 0;
      param_1[0x35e4] = 0;
      param_1[0x35e5] = 0x40000000;
      param_1[0x35e6] = 0x40000000;
      param_1[0x3628] = 0;
      *(undefined2 *)(param_1 + 0x3629) = 0;
      *(undefined2 *)((long)param_1 + 0xd8a6) = 0;
      *(undefined2 *)(param_1 + 0x362a) = 0;
      param_1[0x3636] = 0x309;
      param_1[5] = 0;
      param_1[0x370f] = 0;
      param_1[0x3656] = 0;
      FUN_001c18c8(param_1);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

