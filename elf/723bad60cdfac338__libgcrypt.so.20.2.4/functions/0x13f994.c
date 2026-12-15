// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0013f994
// address: 0x13f994
// body: available
// range: 0x13f994-0x13fac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f994(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 *puVar4;
  undefined2 *extraout_x8;
  undefined2 *puVar5;
  long extraout_x8_00;
  undefined2 *extraout_x8_01;
  undefined2 extraout_w9;
  undefined2 extraout_w10;
  void *__dest;
  undefined2 *extraout_x12;
  undefined2 extraout_w13;
  undefined8 local_68;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_8;
  short local_6;
  undefined2 local_2;
  
  FUN_0013f914(*param_1);
  local_6 = -param_1[1];
  local_2 = FUN_0013f914(param_1 + 4,param_1[3]);
  puVar4 = &local_8;
  puVar5 = extraout_x8;
  do {
    uVar2 = puVar5[1];
    puVar4[-2] = *puVar5;
    uVar1 = puVar5[2];
    puVar4[-1] = uVar2;
    FUN_0013f914(uVar1);
    uVar2 = FUN_0013f914(*(undefined2 *)(extraout_x8_00 + 10));
    puVar4[-5] = extraout_w9;
    puVar4[-4] = extraout_w10;
    puVar4[-3] = uVar2;
    puVar4 = puVar4 + -6;
    *puVar4 = extraout_w13;
    puVar5 = extraout_x8_01;
  } while (puVar4 != extraout_x12);
  local_60 = param_1[0x2e];
  local_5e = param_1[0x2f];
  FUN_0013f914(param_1[0x30]);
  local_68._2_2_ = -param_1[0x31];
  local_68._6_2_ = FUN_0013f914(-param_1[0x32],param_1[0x33]);
  memcpy(__dest,&local_68,0x68);
  lVar3 = 0;
  do {
    *(undefined8 *)((long)&local_68 + lVar3) = 0;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x68);
  return;
}

