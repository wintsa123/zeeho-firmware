// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x1c 处的操作。
// rea decompile_all
// name: AudioG729funtion
// address: 0x102d38
// body: available
// range: 0x102d38-0x102e8b inclusive
// range: 0x102e90-0x102edb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioG729funtion(long *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  code *pcVar8;
  int *piVar9;
  undefined1 auStack_4 [4];
  
  puVar6 = (undefined8 *)param_1[2];
  uVar5 = 0;
  piVar9 = (int *)*puVar6;
  if (*(char *)((long)puVar6 + 0x4b) == '\x02') {
    lVar7 = *param_1;
    iVar4 = piVar9[2];
    pcVar8 = *(code **)(lVar7 + 0x68);
    *(int *)(param_1[1] + 0x1c) = piVar9[3];
    (*pcVar8)(iVar4,lVar7);
    uVar5 = 3;
    *(undefined1 *)(param_1[2] + 0x4b) = 0;
    puVar6 = (undefined8 *)param_1[2];
  }
  lVar7 = param_1[1];
  if ((*(int *)(lVar7 + 0x28) != 0) &&
     (cVar2 = *(char *)(puVar6 + 0xf), cVar2 == 'f' || cVar2 == 'D')) {
    iVar4 = *(int *)((long)puVar6 + 0x74);
    if (cVar2 == 'f') {
      iVar4 = -iVar4;
    }
    else if (cVar2 == '\0') {
      cVar2 = *(char *)((long)puVar6 + 0x79);
      goto joined_r0x00102d8c;
    }
    iVar1 = *(int *)(lVar7 + 0x18);
    iVar3 = 0;
    if (*(int *)(lVar7 + 0x2c) != 0) {
      iVar3 = (iVar4 * *(int *)(lVar7 + 8)) / *(int *)(lVar7 + 0x2c);
    }
    iVar4 = (**(code **)(*param_1 + 0x60))(auStack_4,2,*param_1);
    if (iVar4 != 2) {
      return 0xfffffffe;
    }
    (**(code **)(*param_1 + 0x68))(iVar3 * iVar1 + -2,*param_1);
    lVar7 = param_1[1];
    iVar3 = iVar3 + *(int *)(lVar7 + 0x1c);
    *(int *)(lVar7 + 0x1c) = iVar3;
    if (iVar3 < 0) {
      *(undefined4 *)(lVar7 + 0x1c) = 0;
      return 0xfffffffe;
    }
    uVar5 = 1;
    puVar6 = (undefined8 *)param_1[2];
  }
  cVar2 = *(char *)((long)puVar6 + 0x79);
joined_r0x00102d8c:
  if (cVar2 == '\x12') {
    iVar4 = *(int *)(lVar7 + 0x1c);
    *piVar9 = *(int *)(*param_1 + 4);
    piVar9[1] = iVar4;
    *(undefined1 *)((long)puVar6 + 0x79) = 0;
    lVar7 = param_1[1];
  }
  else if (cVar2 == 'B') {
    lVar7 = *param_1;
    (**(code **)(lVar7 + 0x68))(*piVar9 - *(int *)(lVar7 + 4),lVar7);
    lVar7 = param_1[2];
    uVar5 = 2;
    *(int *)(param_1[1] + 0x1c) = piVar9[1];
    *(undefined1 *)(lVar7 + 0x79) = 0;
    lVar7 = param_1[1];
  }
  iVar4 = *(int *)(lVar7 + 0x1c);
  piVar9[2] = *(int *)(*param_1 + 4);
  piVar9[3] = iVar4;
  return uVar5;
}

