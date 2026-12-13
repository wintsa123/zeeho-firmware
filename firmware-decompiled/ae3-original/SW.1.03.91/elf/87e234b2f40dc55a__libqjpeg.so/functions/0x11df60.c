// 功能：功能未能确认；可见将 0x78 写入 lVar4 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0011df60
// address: 0x11df60
// body: available
// range: 0x11df60-0x11e0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011df60(long *param_1,ulong param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  long *plVar7;
  long lVar8;
  
  plVar7 = (long *)param_1[4];
  pbVar5 = (byte *)*param_1;
  lVar8 = param_1[1];
  if (*(int *)((long)plVar7 + 0x234) == 0) {
    for (; param_3 < 0x39; param_3 = param_3 + 8) {
      pbVar6 = pbVar5;
      if (lVar8 == 0) {
        iVar3 = (**(code **)(plVar7[5] + 0x18))(plVar7);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar6 = *(byte **)plVar7[5];
        lVar8 = ((undefined8 *)plVar7[5])[1];
      }
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar6;
      lVar8 = lVar8 + -1;
      if (bVar1 == 0xff) {
        do {
          if (lVar8 == 0) {
            iVar3 = (**(code **)(plVar7[5] + 0x18))(plVar7);
            if (iVar3 == 0) {
              return 0;
            }
            lVar8 = ((undefined8 *)plVar7[5])[1];
            pbVar6 = *(byte **)plVar7[5];
          }
          else {
            pbVar6 = pbVar5;
          }
          pbVar5 = pbVar6 + 1;
          bVar2 = *pbVar6;
          lVar8 = lVar8 + -1;
        } while (bVar2 == 0xff);
        if (bVar2 != 0) {
          *(uint *)((long)plVar7 + 0x234) = (uint)bVar2;
          goto LAB_0011df98;
        }
      }
      param_2 = (ulong)bVar1 | param_2 << 8;
    }
  }
  else {
LAB_0011df98:
    if (param_3 < param_4) {
      if (*(int *)(plVar7[0x4d] + 0x10) == 0) {
        lVar4 = *plVar7;
        *(undefined4 *)(lVar4 + 0x28) = 0x78;
        (**(code **)(lVar4 + 8))(plVar7,0xffffffff);
        *(undefined4 *)(plVar7[0x4d] + 0x10) = 1;
      }
      param_2 = param_2 << ((ulong)(0x39 - param_3) & 0x3f);
      param_3 = 0x39;
    }
  }
  *param_1 = (long)pbVar5;
  param_1[1] = lVar8;
  param_1[2] = param_2;
  *(int *)(param_1 + 3) = param_3;
  return 1;
}

