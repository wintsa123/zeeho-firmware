// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00113b1c
// address: 0x113b1c
// body: available
// range: 0x113b1c-0x113d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00113b1c(long param_1,byte *param_2,ulong param_3,ulong param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  
  *(ulong *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + param_3;
  if (param_3 == 2) {
    pbVar3 = param_2 + 2;
    *param_2 = (byte)(param_4 - 1 >> 6);
    param_2[1] = (byte)(((uint)(param_4 - 1) & 0x3f) << 2);
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 1;
  }
  else {
    cVar1 = (char)param_3;
    if ((param_3 < 9) && ((param_4 < 0x701 || (param_4 == *(ulong *)(param_1 + 0x28))))) {
      bVar2 = (cVar1 + -1) * ' ';
      if (param_4 == *(ulong *)(param_1 + 0x28)) {
        pbVar3 = param_2 + 1;
        *param_2 = bVar2 | 0x1c;
      }
      else {
        pbVar3 = param_2 + 2;
        *param_2 = bVar2 | (byte)(param_4 - 1 >> 6);
        param_2[1] = (byte)(((uint)(param_4 - 1) & 0x3f) << 2);
      }
      *(long *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb8) + 1;
    }
    else {
      if (param_4 < 0xb01 && param_3 == 3) {
        if (3 < *(ulong *)(param_1 + 0x98)) {
          pbVar3 = param_2 + 2;
          *param_2 = (byte)(param_4 - 0x701 >> 6);
          param_2[1] = (byte)(((uint)(param_4 - 0x701) & 0x3f) << 2);
          *(long *)(param_1 + 0xb0) = *(long *)(param_1 + 0xb0) + 1;
          goto LAB_00113b58;
        }
      }
      else {
        pbVar5 = param_2 + 1;
        if (0x4000 < param_4) {
          uVar4 = param_4 - 0x4000;
          bVar2 = (byte)(uVar4 >> 0xb) & 8;
          if (param_3 < 10) {
            *param_2 = bVar2 | cVar1 - 2U | 0x10;
          }
          else {
            *param_2 = bVar2 | 0x10;
            pbVar3 = pbVar5;
            for (uVar6 = param_3 - 9; pbVar5 = pbVar3 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
              *pbVar3 = 0;
              pbVar3 = pbVar5;
            }
            *pbVar3 = (byte)uVar6;
          }
          pbVar3 = pbVar5 + 2;
          *pbVar5 = (byte)(uVar4 >> 6);
          pbVar5[1] = (byte)(((uint)uVar4 & 0x3f) << 2);
          *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + 1;
          goto LAB_00113b58;
        }
      }
      pbVar5 = param_2 + 1;
      if (param_3 < 0x22) {
        *param_2 = cVar1 - 2U | 0x20;
      }
      else {
        *param_2 = 0x20;
        pbVar3 = pbVar5;
        for (uVar4 = param_3 - 0x21; pbVar5 = pbVar3 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
          *pbVar3 = 0;
          pbVar3 = pbVar5;
        }
        *pbVar3 = (byte)uVar4;
      }
      pbVar3 = pbVar5 + 2;
      *pbVar5 = (byte)(param_4 - 1 >> 6);
      pbVar5[1] = (byte)(((uint)(param_4 - 1) & 0x3f) << 2);
      *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 1;
    }
  }
LAB_00113b58:
  *(ulong *)(param_1 + 0x20) = param_3;
  *(ulong *)(param_1 + 0x28) = param_4;
  return pbVar3;
}

