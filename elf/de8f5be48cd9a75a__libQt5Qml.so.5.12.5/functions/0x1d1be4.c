// 功能：功能未能确认；检查条件 param_2 == 0x16。
// rea decompile_all
// name: FUN_001d1be4
// address: 0x1d1be4
// body: available
// range: 0x1d1be4-0x1d1d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d1be4(long *param_1,uint param_2,long *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  uint local_30;
  short local_2c;
  undefined6 local_2a;
  undefined2 uStack_24;
  undefined2 uStack_22;
  int local_20;
  undefined2 uStack_1c;
  undefined2 local_1a;
  byte bStack_18;
  byte bStack_17;
  byte abStack_16 [22];
  
  if (*(int *)((long)param_1 + 0x2c) == 0x18) {
    if (param_2 == 0x16) {
      if ((int)*param_3 == (int)param_1[6]) {
        return 0xffffffff;
      }
    }
    else if ((param_2 == 0x1a) && ((int)*param_3 == (int)param_1[6])) {
      local_30 = *(uint *)((long)param_3 + 4);
      FUN_001d1be4(param_1,0x18,&local_30,0xffffffff);
      return 0xffffffff;
    }
  }
  lVar4 = param_3[1];
  param_1[6] = *param_3;
  param_1[7] = lVar4;
  uVar1 = *(undefined4 *)(*param_1 + 4);
  *(uint *)((long)param_1 + 0x2c) = param_2;
  iVar2 = *(int *)(&DAT_00386ce8 + (long)(int)param_2 * 4);
  if (param_4 != -1) {
    param_4 = param_4 + (0xff < (int)param_2) + 1;
  }
  local_2a = 0;
  bStack_17 = 0;
  abStack_16[0] = 0;
  abStack_16[1] = 0;
  abStack_16[2] = 0;
  abStack_16[3] = 0;
  abStack_16[4] = 0;
  abStack_16[5] = 0;
  abStack_16[6] = 0;
  abStack_16[7] = 0;
  abStack_16[8] = 0;
  abStack_16[9] = 0;
  abStack_16[10] = 0;
  abStack_16[0xb] = 0;
  uStack_1c = 0xffff;
  local_1a = 0xffff;
  local_2c = (0xff < (int)param_2) + 1 + (short)iVar2 * 4;
  uStack_24 = (undefined2)*(undefined4 *)((long)param_1 + 0x24);
  uStack_22 = (undefined2)((uint)*(undefined4 *)((long)param_1 + 0x24) >> 0x10);
  abStack_16[0xc] = 0;
  abStack_16[0xd] = 0;
  abStack_16[0xe] = 0;
  abStack_16[0xf] = 0;
  bVar3 = (byte)param_2 | 1;
  abStack_16[0x10] = 0;
  abStack_16[0x11] = 0;
  if ((param_2 | 1) < 0x100) {
    pbVar5 = &bStack_17;
    bStack_18 = bVar3;
  }
  else {
    bStack_18 = 1;
    pbVar5 = abStack_16;
    bStack_17 = bVar3;
  }
  for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
    *(int *)(pbVar5 + lVar4 * 4) = *(int *)((long)param_3 + lVar4 * 4);
  }
  local_30 = param_2;
  local_20 = param_4;
  FUN_001d23e4(param_1);
  return uVar1;
}

