// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x4b 处的操作。
// rea decompile_all
// name: AudioATRCfuntion
// address: 0x1160f8
// body: available
// range: 0x1160f8-0x11625b inclusive
// range: 0x116260-0x1162df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioATRCfuntion(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined1 auStack_8 [8];
  
  puVar9 = (undefined8 *)param_1[2];
  uVar7 = 0;
  puVar12 = (undefined4 *)*puVar9;
  if (*(char *)((long)puVar9 + 0x4b) == '\x02') {
    lVar10 = *param_1;
    uVar7 = puVar12[2];
    pcVar11 = *(code **)(lVar10 + 0x70);
    *(undefined4 *)(param_1[1] + 0x1c) = puVar12[3];
    (*pcVar11)(uVar7,lVar10,0);
    lVar10 = param_1[2];
    uVar7 = 3;
    puVar12[5] = puVar12[2];
    *(undefined1 *)(lVar10 + 0x4b) = 0;
    puVar9 = (undefined8 *)param_1[2];
  }
  lVar10 = param_1[1];
  if (*(int *)(lVar10 + 0x28) != 0) {
    cVar5 = *(char *)(puVar9 + 0xf);
    iVar6 = *(int *)((long)puVar9 + 0x74) * *(int *)(lVar10 + 8);
    iVar1 = iVar6 + 0x3ff;
    if (-1 < iVar6) {
      iVar1 = iVar6;
    }
    iVar1 = iVar1 >> 10;
    iVar6 = iVar1 * *(int *)(lVar10 + 0x18);
    if (cVar5 == 'f') {
      (**(code **)(*param_1 + 0x70))(-iVar6,*param_1,1);
      lVar10 = param_1[1];
      iVar8 = puVar12[5];
      iVar2 = puVar12[6];
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + iVar1 * -0x400;
      puVar12[5] = iVar8 - iVar6;
      if (iVar8 - iVar6 < iVar2) {
        return 0xfffffffe;
      }
      uVar7 = 1;
      puVar9 = (undefined8 *)param_1[2];
    }
    else if (cVar5 == -0x78) {
      uVar7 = 0x88;
    }
    else if (cVar5 == 'D') {
      (**(code **)(*param_1 + 0x70))(iVar6,*param_1,1);
      iVar8 = (**(code **)(*param_1 + 0x50))(auStack_8,2,*param_1);
      if (iVar8 != 2) {
        return 0xfffffffe;
      }
      lVar10 = param_1[1];
      puVar9 = (undefined8 *)param_1[2];
      uVar7 = 1;
      iVar8 = puVar12[5];
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + iVar1 * 0x400;
      puVar12[5] = iVar8 + iVar6;
    }
  }
  if (*(char *)((long)puVar9 + 0x79) == '\x12') {
    uVar4 = *(undefined4 *)(lVar10 + 0x1c);
    *puVar12 = puVar12[5];
    puVar12[1] = uVar4;
    *(undefined1 *)((long)puVar9 + 0x79) = 0;
    lVar10 = param_1[1];
  }
  else if (*(char *)((long)puVar9 + 0x79) == 'B') {
    (**(code **)(*param_1 + 0x70))(*puVar12,*param_1,0);
    lVar10 = param_1[1];
    lVar3 = param_1[2];
    uVar7 = 2;
    puVar12[5] = *puVar12;
    *(undefined4 *)(lVar10 + 0x1c) = puVar12[1];
    *(undefined1 *)(lVar3 + 0x79) = 0;
    lVar10 = param_1[1];
  }
  uVar4 = *(undefined4 *)(lVar10 + 0x1c);
  puVar12[2] = puVar12[5];
  puVar12[3] = uVar4;
  return uVar7;
}

