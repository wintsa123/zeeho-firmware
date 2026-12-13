// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x79 处的操作。
// rea decompile_all
// name: AudioRAfuntion
// address: 0x1018e8
// body: available
// range: 0x1018e8-0x10196b inclusive
// range: 0x101970-0x1019f3 inclusive
// range: 0x1019f8-0x101a7b inclusive
// range: 0x101a80-0x101aeb inclusive
// range: 0x101af0-0x101af7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioRAfuntion(long *param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_8 [8];
  
  puVar5 = (undefined8 *)param_1[2];
  uVar3 = 0;
  puVar9 = (undefined4 *)*puVar5;
  if (*(char *)((long)puVar5 + 0x4b) == '\x02') {
    lVar6 = *param_1;
    uVar3 = puVar9[2];
    pcVar7 = *(code **)(lVar6 + 0x70);
    *(undefined4 *)(param_1[1] + 0x1c) = puVar9[3];
    (*pcVar7)(uVar3,lVar6,0);
    uVar3 = 3;
    *(undefined1 *)(param_1[2] + 0x4b) = 0;
    puVar5 = (undefined8 *)param_1[2];
  }
  lVar6 = param_1[1];
  if (*(int *)(lVar6 + 0x28) != 0) {
    cVar2 = *(char *)(puVar5 + 0xf);
    if (cVar2 == 'f') {
      iVar8 = 0;
      if (*(int *)(lVar6 + 0x2c) != 0) {
        iVar8 = (*(int *)((long)puVar5 + 0x74) * *(int *)(lVar6 + 8)) / *(int *)(lVar6 + 0x2c);
      }
      if (iVar8 < 1) {
        iVar8 = 1;
      }
      if (*(int *)(lVar6 + 0x1c) <= iVar8) {
        return 0xfffffffe;
      }
      (**(code **)(*param_1 + 0x70))(-(iVar8 * puVar9[0xc]),*param_1,1);
      lVar6 = param_1[1];
      puVar5 = (undefined8 *)param_1[2];
      uVar3 = 1;
      iVar4 = *(int *)(lVar6 + 0x1c);
      puVar9[2] = puVar9[2] - iVar8 * puVar9[0xc];
      *(int *)(lVar6 + 0x1c) = iVar4 - iVar8;
    }
    else if (cVar2 == -0x78) {
      uVar3 = 0x88;
    }
    else if (cVar2 == 'D') {
      iVar8 = 0;
      if (*(int *)(lVar6 + 0x2c) != 0) {
        iVar8 = (*(int *)((long)puVar5 + 0x74) * *(int *)(lVar6 + 8)) / *(int *)(lVar6 + 0x2c);
      }
      if (iVar8 < 1) {
        iVar8 = 1;
      }
      iVar4 = (**(code **)(*param_1 + 0x60))(auStack_8,2,*param_1);
      if (iVar4 != 2) {
        return 0xfffffffe;
      }
      (**(code **)(*param_1 + 0x70))(iVar8 * puVar9[0xc] + -2,*param_1,1);
      lVar6 = param_1[1];
      puVar5 = (undefined8 *)param_1[2];
      uVar3 = 1;
      iVar4 = *(int *)(lVar6 + 0x1c);
      puVar9[2] = puVar9[2] + iVar8 * puVar9[0xc];
      *(int *)(lVar6 + 0x1c) = iVar4 + iVar8;
    }
  }
  if (*(char *)((long)puVar5 + 0x79) == '\x12') {
    uVar1 = *(undefined4 *)(lVar6 + 0x1c);
    *puVar9 = puVar9[2];
    puVar9[1] = uVar1;
    *(undefined1 *)((long)puVar5 + 0x79) = 0;
    lVar6 = param_1[1];
  }
  else if (*(char *)((long)puVar5 + 0x79) == 'B') {
    (**(code **)(*param_1 + 0x70))(*puVar9,*param_1,0);
    lVar6 = param_1[2];
    uVar3 = 2;
    *(undefined4 *)(param_1[1] + 0x1c) = puVar9[1];
    *(undefined1 *)(lVar6 + 0x79) = 0;
    lVar6 = param_1[1];
  }
  puVar9[3] = *(undefined4 *)(lVar6 + 0x1c);
  return uVar3;
}

