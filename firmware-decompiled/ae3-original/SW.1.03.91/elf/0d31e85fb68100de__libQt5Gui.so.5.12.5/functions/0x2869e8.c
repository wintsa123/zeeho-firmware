// 功能：功能未能确认；可见将 param_3 写入 lVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_002869e8
// address: 0x2869e8
// body: available
// range: 0x2869e8-0x286ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002869e8(undefined8 *param_1,char param_2,undefined1 param_3,char param_4)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  long lVar6;
  byte bVar7;
  ulong uVar8;
  undefined4 uVar9;
  
  if (param_4 != '\0') {
    if (*(char *)*param_1 != '\0') {
      *(byte *)(*(long *)(param_1[1] + 8) + (long)*(int *)param_1[2] * 4 + 3) =
           *(byte *)param_1[3] & 1;
    }
    *(undefined1 *)param_1[4] = 1;
    *(undefined4 *)param_1[5] = 0xffffffff;
    *(int *)param_1[6] = *(int *)param_1[6] + 1;
  }
  uVar5 = *(int *)(param_1[8] + 0x400) - 1;
  sVar4 = *(short *)(param_1[8] + (-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3)
                    );
  iVar3 = *(int *)param_1[10];
  uVar2 = sVar4 + 2U & 0xfffe;
  if (param_2 != '\0') {
    uVar2 = sVar4 + 1U | 1;
  }
  if ((uVar2 < 0x7e) && (*(int *)param_1[9] == 0)) {
    if (iVar3 == 0) {
      if (param_4 == '\0') {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = *(undefined4 *)(param_1[7] + 4);
        *(int *)param_1[0xb] = *(int *)param_1[0xb] + 1;
      }
      FUN_00286808(param_1[0xc],*(int *)param_1[2] - (uint)(param_4 == '\0'));
      lVar6 = param_1[8];
      uVar5 = *(uint *)(lVar6 + 0x400);
      uVar8 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
      lVar1 = lVar6 + uVar8;
      *(ushort *)(lVar6 + uVar8) = uVar2;
      *(undefined1 *)(lVar1 + 2) = param_3;
      *(char *)(lVar1 + 3) = param_4;
      *(undefined4 *)(lVar1 + 4) = uVar9;
      *(uint *)(lVar6 + 0x400) = uVar5 + 1;
      *(undefined1 *)*param_1 = param_3;
      *(ushort *)param_1[3] = uVar2;
      if (param_4 != '\0') {
        return;
      }
    }
    else if (param_4 != '\0') goto LAB_00286b48;
  }
  else {
    if (param_4 != '\0') {
LAB_00286b48:
      *(int *)param_1[10] = iVar3 + 1;
      return;
    }
    if (iVar3 == 0) {
      *(int *)param_1[9] = *(int *)param_1[9] + 1;
    }
  }
  if (*(char *)*param_1 == '\0') {
    bVar7 = 0x12;
  }
  else {
    bVar7 = *(byte *)param_1[3] & 1;
  }
  *(byte *)(*(long *)(param_1[1] + 8) + (long)*(int *)param_1[2] * 4 + 3) = bVar7;
  return;
}

