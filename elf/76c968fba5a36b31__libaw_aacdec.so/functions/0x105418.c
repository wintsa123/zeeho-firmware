// 功能：功能未能确认；可见对 GetBeforeFrame、GetNextFrame 的调用。
// rea decompile_all
// name: AudioAACfuntion
// address: 0x105418
// body: available
// range: 0x105418-0x105513 inclusive
// range: 0x105518-0x105543 inclusive
// range: 0x105548-0x10556b inclusive
// range: 0x105570-0x10567f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioAACfuntion(long *param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  int iVar10;
  long lVar11;
  
  plVar7 = (long *)param_1[2];
  uVar5 = 0;
  lVar11 = *plVar7;
  if (*(char *)((long)plVar7 + 0x4b) == '\x02') {
    lVar8 = *param_1;
    uVar5 = *(undefined4 *)(lVar11 + 0x48);
    uVar2 = *(undefined4 *)(lVar11 + 0x54);
    pcVar9 = *(code **)(lVar8 + 0x70);
    *(undefined4 *)(param_1[1] + 0x1c) = *(undefined4 *)(lVar11 + 0x4c);
    *(undefined4 *)(lVar11 + 0x34) = uVar2;
    (*pcVar9)(uVar5,lVar8,0);
    lVar8 = param_1[2];
    *(undefined4 *)(lVar11 + 0x50) = *(undefined4 *)(lVar11 + 0x48);
    uVar5 = 3;
    *(undefined4 *)(lVar11 + 0x14070) = 0;
    *(undefined4 *)(lVar11 + 0x3c) = 0;
    *(undefined1 *)(lVar8 + 0x4b) = 0;
    plVar7 = (long *)param_1[2];
    *(undefined4 *)(lVar11 + 0x38) = 0;
  }
  lVar8 = param_1[1];
  if (*(int *)(lVar8 + 0x28) != 0) {
    cVar4 = (char)plVar7[0xf];
    iVar10 = *(int *)((long)plVar7 + 0x74);
    if (cVar4 == 'f') {
      iVar10 = iVar10 * param_2;
      iVar6 = *(int *)(lVar8 + 0x1c);
      *(undefined4 *)(lVar11 + 0x38) = 0;
      iVar3 = iVar10 + 0x3ff;
      if (-1 < iVar10) {
        iVar3 = iVar10;
      }
      iVar3 = iVar3 >> 10;
      if (iVar6 <= iVar3) {
        return 0xfffffffe;
      }
      if (0 < iVar3) {
        iVar10 = 0;
        do {
          iVar10 = iVar10 + 1;
          iVar6 = GetBeforeFrame(param_1);
          if (iVar6 < 0) {
            return 0xfffffffe;
          }
        } while (iVar3 != iVar10);
        lVar8 = param_1[1];
        plVar7 = (long *)param_1[2];
      }
      uVar5 = 1;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) - iVar3;
    }
    else if (cVar4 == -0x78) {
      iVar10 = iVar10 * param_2;
      iVar3 = iVar10 + 0x3ff;
      if (-1 < iVar10) {
        iVar3 = iVar10;
      }
      *(int *)(lVar8 + 0x1c) = iVar3 >> 10;
      uVar5 = 0x88;
    }
    else if (cVar4 == 'D') {
      iVar10 = iVar10 * param_2;
      iVar3 = iVar10 + 0x3ff;
      if (-1 < iVar10) {
        iVar3 = iVar10;
      }
      iVar3 = iVar3 >> 10;
      if (0 < iVar3) {
        iVar10 = 0;
        do {
          iVar10 = iVar10 + 1;
          iVar6 = GetNextFrame(param_1);
          if (iVar6 < 0) {
            return 0xfffffffe;
          }
        } while (iVar3 != iVar10);
        lVar8 = param_1[1];
        plVar7 = (long *)param_1[2];
      }
      uVar5 = 1;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + iVar3;
    }
  }
  if (*(char *)((long)plVar7 + 0x79) == '\x12') {
    uVar2 = *(undefined4 *)(lVar8 + 0x1c);
    *(int *)(lVar11 + 0x40) = *(int *)(*param_1 + 4) - *(int *)(lVar11 + 0x3c);
    *(undefined4 *)(lVar11 + 0x44) = uVar2;
    *(undefined1 *)((long)plVar7 + 0x79) = 0;
    iVar10 = *(int *)(lVar11 + 0x3c);
    lVar8 = param_1[1];
  }
  else if (*(char *)((long)plVar7 + 0x79) == 'B') {
    lVar8 = *param_1;
    uVar5 = *(undefined4 *)(lVar11 + 0x40);
    pcVar9 = *(code **)(lVar8 + 0x70);
    *(undefined4 *)(lVar11 + 0x38) = 0;
    (*pcVar9)(uVar5,lVar8,0);
    lVar8 = param_1[1];
    lVar1 = param_1[2];
    *(undefined4 *)(lVar11 + 0x50) = uVar5;
    iVar10 = 0;
    uVar5 = 2;
    *(undefined4 *)(lVar8 + 0x1c) = *(undefined4 *)(lVar11 + 0x44);
    *(undefined1 *)(lVar1 + 0x79) = 0;
    lVar8 = param_1[1];
    *(undefined4 *)(lVar11 + 0x14070) = 0;
    *(undefined4 *)(lVar11 + 0x3c) = 0;
  }
  else {
    iVar10 = *(int *)(lVar11 + 0x3c);
  }
  uVar2 = *(undefined4 *)(lVar8 + 0x1c);
  iVar3 = *(int *)(*param_1 + 4);
  *(undefined4 *)(lVar11 + 0x54) = *(undefined4 *)(lVar11 + 0x34);
  *(int *)(lVar11 + 0x48) = iVar3 - iVar10;
  *(undefined4 *)(lVar11 + 0x4c) = uVar2;
  return uVar5;
}

