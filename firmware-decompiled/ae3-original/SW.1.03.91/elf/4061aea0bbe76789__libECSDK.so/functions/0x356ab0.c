// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00356ab0
// address: 0x356ab0
// body: available
// range: 0x356ab0-0x356bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00356ab0(long *param_1,long *param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  ushort *puVar6;
  ushort uVar7;
  
  if ((uint *)*param_1 == (uint *)param_1[1]) {
LAB_00356b9c:
    uVar3 = 0;
  }
  else {
    uVar4 = *(uint *)*param_1;
    if (uVar4 <= param_3) {
      puVar6 = (ushort *)*param_2;
      do {
        if (uVar4 < 0x10000) {
          if ((ulong)(param_2[1] - (long)puVar6) < 2) {
            return 1;
          }
          uVar7 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff) << 8);
          if ((param_4 & 1) != 0) {
            uVar7 = (ushort)uVar4;
          }
          *puVar6 = uVar7;
          lVar5 = *param_1;
          lVar2 = param_1[1];
          puVar6 = (ushort *)(*param_2 + 2);
          *param_2 = (long)puVar6;
          *param_1 = lVar5 + 4;
          if (lVar2 == lVar5 + 4) goto LAB_00356b9c;
        }
        else {
          uVar1 = (uVar4 >> 10) - 0x2840;
          uVar4 = (uVar4 & 0x3ff) - 0x2400;
          if ((ulong)(param_2[1] - (long)puVar6) < 4) {
            return 1;
          }
          uVar7 = (ushort)uVar4;
          if ((param_4 & 1) == 0) {
            *puVar6 = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff) << 8);
            lVar5 = *param_2;
            *param_2 = lVar5 + 2;
            uVar7 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff) << 8);
          }
          else {
            *puVar6 = (ushort)uVar1;
            lVar5 = *param_2;
            *param_2 = lVar5 + 2;
          }
          *(ushort *)(lVar5 + 2) = uVar7;
          lVar5 = *param_1;
          lVar2 = param_1[1];
          puVar6 = (ushort *)(*param_2 + 2);
          *param_2 = (long)puVar6;
          *param_1 = lVar5 + 4;
          if (lVar2 == lVar5 + 4) goto LAB_00356b9c;
        }
        uVar4 = *(uint *)(lVar5 + 4);
      } while (uVar4 <= param_3);
    }
    uVar3 = 2;
  }
  return uVar3;
}

