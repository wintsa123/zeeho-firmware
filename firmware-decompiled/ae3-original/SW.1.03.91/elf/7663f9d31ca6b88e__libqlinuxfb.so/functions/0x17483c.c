// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0017483c
// address: 0x17483c
// body: available
// range: 0x17483c-0x1749c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0017483c(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  
  uVar9 = *(uint *)(param_1 + 0x3c);
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar3 = *(uint *)(param_1 + 0x44);
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar5 = *(uint *)(param_1 + 0x18);
    if (uVar5 < *(uint *)(param_1 + 0x1c)) {
      if (uVar2 < uVar3) goto LAB_00174930;
LAB_00174870:
      uVar9 = uVar9 + 1;
      *(uint *)(param_1 + 0x3c) = uVar9;
      if (0x10 < uVar9) {
        return 0xffffffff;
      }
      if (uVar9 < *(uint *)(param_1 + 0x30)) {
        iVar4 = (int)(1L << ((ulong)uVar9 & 0x3f)) + -0x100;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x38) + 1;
      }
      *(int *)(param_1 + 0x44) = iVar4;
      if (*(char *)(param_1 + 0x20) != '\0') goto LAB_001748b0;
    }
    else if (uVar3 <= uVar2) goto LAB_00174870;
  }
  else {
    if (uVar3 <= uVar2) goto LAB_00174870;
LAB_001748b0:
    uVar9 = 9;
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 9;
    *(undefined4 *)(param_1 + 0x44) = 0x100;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar6 = FUN_0012c9c8(*(undefined8 *)(param_1 + 200),param_1 + 8,*(undefined4 *)(param_1 + 0x3c))
    ;
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar2 = *(uint *)(param_1 + 0x3c);
    *(ulong *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + uVar6;
    *(uint *)(param_1 + 4) = (uint)(uVar6 < uVar2);
    uVar3 = (int)uVar6 * 8;
    if (uVar2 < uVar3) {
      *(uint *)(param_1 + 0x1c) = (uVar3 - uVar2) + 1;
      if (uVar6 != 0) {
        uVar5 = 0;
LAB_00174930:
        *(uint *)(param_1 + 0x18) = uVar9 + uVar5;
        lVar1 = param_1 + (ulong)(uVar5 >> 3) + 8;
        uVar2 = uVar5 & 7;
        uVar7 = 8 - uVar2;
        uVar9 = uVar9 - uVar7;
        uVar3 = (int)(uint)*(byte *)(param_1 + (ulong)(uVar5 >> 3) + 8) >> uVar2;
        if (uVar9 < 8) {
          pbVar8 = (byte *)(lVar1 + 1);
        }
        else {
          pbVar8 = (byte *)(lVar1 + 2);
          uVar9 = uVar9 - 8;
          uVar3 = uVar3 | (uint)*(byte *)(lVar1 + 1) << (ulong)(uVar7 & 0x1f);
          uVar7 = 0x10 - uVar2;
        }
        if (uVar9 == 0) {
          return uVar3;
        }
        return ((uint)*pbVar8 & (-1 << (ulong)(uVar9 & 0x1f) ^ 0xffffffffU)) <<
               (ulong)(uVar7 & 0x1f) | uVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x1c) = uVar3;
    }
  }
  return 0xffffffff;
}

