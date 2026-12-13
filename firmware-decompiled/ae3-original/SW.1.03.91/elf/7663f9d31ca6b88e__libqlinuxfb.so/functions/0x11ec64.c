// 功能：功能未能确认；检查 uVar4 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011ec64
// address: 0x11ec64
// body: available
// range: 0x11ec64-0x11edeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011ec64(long param_1,ulong param_2,uint *param_3)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  int local_4;
  
  uVar9 = *(undefined8 *)(param_1 + 0x38);
  *param_3 = 0;
  local_4 = 0;
  uVar4 = FUN_0012ca48();
  uVar5 = uVar4 & 0xff;
  if ((uVar4 & 0xff) == 0) {
    lVar11 = -1;
  }
  else {
    if ((char)uVar4 < '\0') {
      uVar5 = FUN_0012ca48(param_1);
      uVar5 = uVar5 & 0xff | (uVar4 & 0x7f) << 8;
    }
    if ((param_2 < uVar5) || (lVar11 = FUN_0012f138(uVar9,2,0,uVar5 + 1,0,&local_4), local_4 != 0))
    {
      lVar11 = 0;
    }
    else {
      *param_3 = uVar5;
      uVar10 = 0;
      sVar7 = 0;
LAB_0011ed20:
      if ((uint)uVar10 < uVar5) {
        uVar6 = FUN_0012ca48(param_1);
        uVar4 = (uint)uVar10 + 1;
        uVar8 = uVar4;
        if ((uVar6 >> 7 & 1) == 0) {
          uVar3 = FUN_0012ca48(param_1);
          sVar7 = sVar7 + (uVar3 & 0xff);
          *(short *)(lVar11 + uVar10 * 2) = sVar7;
          while (uVar8 != (uVar6 & 0xff) + uVar4) {
            uVar3 = FUN_0012ca48(param_1);
            uVar1 = uVar8 + 1;
            uVar10 = (ulong)uVar1;
            sVar7 = sVar7 + (uVar3 & 0xff);
            *(short *)(lVar11 + (ulong)uVar8 * 2) = sVar7;
            if (uVar5 <= uVar1) goto LAB_0011ed20;
            uVar8 = uVar1;
          }
        }
        else {
          sVar2 = FUN_0012ca6c(param_1);
          sVar7 = sVar7 + sVar2;
          *(short *)(lVar11 + uVar10 * 2) = sVar7;
          while (uVar8 != (uVar6 & 0x7f) + uVar4) {
            sVar2 = FUN_0012ca6c(param_1);
            sVar7 = sVar7 + sVar2;
            uVar1 = uVar8 + 1;
            uVar10 = (ulong)uVar1;
            *(short *)(lVar11 + (ulong)uVar8 * 2) = sVar7;
            if (uVar5 <= uVar1) goto LAB_0011ed20;
            uVar8 = uVar1;
          }
        }
        uVar10 = (ulong)uVar8;
        goto LAB_0011ed20;
      }
    }
  }
  return lVar11;
}

