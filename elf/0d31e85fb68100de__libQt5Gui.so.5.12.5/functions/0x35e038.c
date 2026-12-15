// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_0035e038
// address: 0x35e038
// body: available
// range: 0x35e038-0x35e213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e038(long *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar7;
  int *piVar6;
  long lVar8;
  long lVar9;
  undefined1 auStack_828 [2048];
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((param_2[1] < 3) || (*param_2 == 0)) {
    return;
  }
  lVar5 = *param_1;
  lVar8 = *(long *)(param_2 + 2);
  local_20 = *(undefined8 *)(lVar5 + 8);
  local_18 = *(undefined8 *)(lVar5 + 0x10);
  local_10 = *(undefined8 *)(lVar5 + 0x18);
  uStack_8 = *(undefined8 *)(lVar5 + 0x20);
  iVar3 = *(int *)(lVar8 + 4);
  local_28 = 0;
  piVar6 = (int *)(lVar8 + 0xc);
  iVar4 = iVar3;
  do {
    piVar7 = piVar6 + 2;
    iVar1 = *piVar6;
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    piVar6 = piVar7;
  } while ((int *)(lVar8 + 0x14 + (ulong)(param_2[1] - 2) * 8) != piVar7);
  iVar1 = 0;
  if (*(char *)(lVar5 + 1) != '\0') {
    iVar1 = 0x1f;
  }
  iVar3 = iVar3 + 0x20 + iVar1 >> 6;
  iVar4 = iVar4 + -0x20 + iVar1 >> 6;
  if (iVar3 < *(int *)(lVar5 + 0x1c)) {
    iVar3 = *(int *)(lVar5 + 0x1c);
  }
  if (*(int *)(lVar5 + 0x24) < iVar4) {
    iVar4 = *(int *)(lVar5 + 0x24);
  }
  if (iVar3 <= iVar4) {
    lVar9 = 0;
    *(undefined4 *)(lVar5 + 0x2c) = 0;
    *(int *)(lVar5 + 0x40) = iVar3;
    *(int *)(lVar5 + 0x44) = iVar4;
    iVar3 = 0;
    *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x18) << 0x10;
    *(int *)(lVar5 + 0x4c) = (*(int *)(lVar5 + 0x20) + 1) * 0x10000;
    *(char *)(lVar5 + 0x54) = *(char *)(lVar5 + 1);
    uVar2 = 1;
    if (param_3 == 1) {
      uVar2 = 0xffffffff;
    }
    *(undefined4 *)(lVar5 + 0x50) = uVar2;
    *(undefined1 **)(lVar5 + 0x70) = auStack_828;
    for (; (int)lVar9 < *param_2; lVar9 = lVar9 + 1) {
      iVar4 = *(int *)(*(long *)(param_2 + 6) + lVar9 * 4);
      for (; iVar3 < iVar4; iVar3 = iVar3 + 1) {
        lVar5 = (long)iVar3 * 8;
        if (*(char *)(*(long *)(param_2 + 4) + (long)iVar3 + 1) == '\x02') {
          iVar3 = iVar3 + 2;
          FUN_0035c78c(*param_1 + 0x28,lVar8 + lVar5,lVar8 + lVar5 + 8,lVar8 + lVar5 + 0x10,
                       lVar8 + lVar5 + 0x18);
        }
        else {
          FUN_0035c5cc(*param_1 + 0x28,*(undefined8 *)(lVar8 + lVar5),
                       *(undefined8 *)(lVar8 + lVar5 + 8));
        }
      }
      iVar3 = iVar4 + 1;
    }
    FUN_0035de38(*param_1 + 0x28);
  }
  FUN_0035e5b0(auStack_828);
  return;
}

