// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0021d4ec
// address: 0x21d4ec
// body: available
// range: 0x21d4ec-0x21d69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0021d4ec(undefined8 *param_1,long *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *local_8;
  
  pbVar7 = (byte *)*param_2;
  if (*pbVar7 == 0x3c) {
    pbVar7 = pbVar7 + 1;
    for (pbVar4 = pbVar7; (pbVar4 < param_3 && (*pbVar4 != 0x3e)); pbVar4 = pbVar4 + 1) {
    }
    *param_2 = (long)(pbVar4 + 1);
  }
  else {
    for (pbVar4 = pbVar7; (pbVar4 < param_3 && ((byte)((*pbVar4 | 0x20) + 0x9f) < 0x1a));
        pbVar4 = pbVar4 + 1) {
    }
    *param_2 = (long)pbVar4;
  }
  if ((long)pbVar4 - (long)pbVar7 < 3) {
    *param_1 = &QArrayData::shared_null;
    *(undefined4 *)(param_1 + 1) = 0x80000000;
    return param_1;
  }
  pbVar5 = (byte *)*param_2;
  pbVar6 = pbVar5;
  if (pbVar5 < param_3) {
    if (*pbVar5 == 0x2b || *pbVar5 == 0x2d) {
      pbVar6 = pbVar5 + 1;
    }
    for (; pbVar6 < param_3; pbVar6 = pbVar6 + 1) {
      pcVar3 = strchr("0123456789:",(uint)*pbVar6);
      if (pcVar3 == (char *)0x0) break;
    }
  }
  FUN_002053c0(&local_8,pbVar7,(long)pbVar4 - (long)pbVar7 & 0xffffffff);
  if (pbVar5 < pbVar6) {
    if (*pbVar5 == 0x2b) {
      pbVar5 = pbVar5 + 1;
LAB_0021d660:
      bVar1 = true;
    }
    else {
      if (*pbVar5 != 0x2d) goto LAB_0021d660;
      pbVar5 = pbVar5 + 1;
      bVar1 = false;
    }
                    /* try { // try from 0021d680 to 0021d683 has its CatchHandler @ 0021d69c */
    iVar2 = FUN_0021d1bc(pbVar5,pbVar6);
    if (iVar2 != -0x80000000) {
      if (bVar1) {
        iVar2 = -iVar2;
      }
      goto LAB_0021d628;
    }
  }
  iVar2 = -0x80000000;
LAB_0021d628:
  *param_2 = (long)pbVar6;
  *param_1 = local_8;
  *(int *)(param_1 + 1) = iVar2;
  local_8 = &QArrayData::shared_null;
  FUN_00198570(&local_8);
  return param_1;
}

