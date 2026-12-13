// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_004c1f88
// address: 0x4c1f88
// body: available
// range: 0x4c1f88-0x4c223b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004c1f88(byte *param_1,uint *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  uint uVar10;
  char local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  byte *local_18;
  uint local_10;
  uint local_c;
  
  lVar5 = FUN_00401240();
  local_18 = (byte *)FUN_004a5984(lVar5 * 2 + 3);
  *param_3 = local_18;
  FUN_00401080(local_18,param_1);
  lVar5 = DAT_00529358;
  local_20 = (char)*param_2;
  local_1d = 0;
  local_1e = 0;
  local_1f = local_20;
  pcVar6 = (char *)FUN_004c1f00(*(undefined8 *)(DAT_00529358 + 0x40));
  lVar2 = DAT_00529358;
  if (*pcVar6 == '\0') {
    local_1e = 10;
  }
  if ((*param_2 & 0xff00) == 0x2100) {
    if (*param_1 == 0) {
      return 0;
    }
    uVar10 = 1;
    do {
      uVar3 = FUN_00439e18(param_1,&local_1e);
      if (*(int *)(lVar2 + -0x18) == 0) {
        uVar7 = *(undefined8 *)(param_2 + 2);
      }
      else {
        uVar7 = *(undefined8 *)(param_2 + 4);
      }
      iVar4 = FUN_004597f0(uVar7,param_1,1,&local_10,0);
      if ((iVar4 == 0) && ((int)local_10 <= (int)uVar3)) {
        uVar3 = local_10;
        if (local_c == 0) {
          uVar3 = local_10 + 1;
          local_c = 1;
        }
        uVar10 = uVar10 + 1;
      }
      else {
        local_c = uVar3;
        if (param_1[(int)uVar3] != 0) {
          local_c = uVar3 + 1;
        }
      }
      lVar5 = (long)(int)uVar3;
      FUN_00401d00(local_18,param_1,lVar5);
      do {
        uVar3 = uVar3 + 1;
        local_18[lVar5] = 0;
        lVar5 = lVar5 + 1;
      } while ((int)uVar3 < (int)local_c);
      FUN_004c14b0(&local_18);
      param_1 = param_1 + (int)local_c;
    } while (*param_1 != 0);
  }
  else {
    uVar9 = 0;
    if (local_20 == '\0') {
      while( true ) {
        if (param_1[uVar9] == 0) break;
        pbVar1 = local_18 + 1;
        *local_18 = param_1[uVar9];
        local_18 = local_18 + 2;
        *pbVar1 = 0;
        uVar9 = uVar9 + 1;
      }
      return uVar9 & 0xffffffff;
    }
    uVar10 = 0;
    if (local_20 == ' ') {
      while ((*param_1 != 0 && (param_1 = (byte *)FUN_004a4e44(param_1), *param_1 != 0))) {
        uVar10 = uVar10 + 1;
        for (; ((*param_1 & 0xdf) != 0 && (4 < (byte)(*param_1 - 9))); param_1 = param_1 + 1) {
          *local_18 = *param_1;
          local_18 = local_18 + 1;
        }
        *local_18 = 0;
        local_18 = local_18 + 1;
      }
    }
    else {
      if (*(int *)(lVar5 + -0x18) != 0) {
        if ((byte)(local_20 + 0x9fU) < 0x1a) {
          local_20 = local_20 + -0x20;
        }
        if ((byte)(local_1f + 0xbfU) < 0x1a) {
          local_1f = local_1f + ' ';
        }
      }
      uVar10 = (uint)(*local_18 != 0);
      while (puVar8 = (undefined1 *)FUN_0043a280(local_18,&local_20), puVar8 != (undefined1 *)0x0) {
        local_18 = puVar8 + 1;
        uVar10 = uVar10 + 1;
        *puVar8 = 0;
      }
    }
  }
  return (ulong)uVar10;
}

