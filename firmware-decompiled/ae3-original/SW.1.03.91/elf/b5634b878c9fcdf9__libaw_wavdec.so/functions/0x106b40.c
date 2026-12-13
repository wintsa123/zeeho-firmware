// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x4b 处的操作。
// rea decompile_all
// name: AudioWAVfuntionpcm
// address: 0x106b40
// body: available
// range: 0x106b40-0x106c43 inclusive
// range: 0x106c48-0x106d1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioWAVfuntionpcm(long *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  int *piVar10;
  
  puVar6 = (undefined8 *)param_1[2];
  uVar5 = 0;
  piVar10 = (int *)*puVar6;
  if (*(char *)((long)puVar6 + 0x4b) == '\x02') {
    lVar7 = *param_1;
    iVar4 = piVar10[2];
    pcVar8 = *(code **)(lVar7 + 0x70);
    *(int *)(param_1[1] + 0x1c) = piVar10[3];
    (*pcVar8)(iVar4,lVar7,0);
    lVar7 = param_1[2];
    uVar5 = 3;
    *(long *)(piVar10 + 6) = (long)piVar10[2];
    *(undefined1 *)(lVar7 + 0x4b) = 0;
    puVar6 = (undefined8 *)param_1[2];
  }
  lVar7 = param_1[1];
  if (*(int *)(lVar7 + 0x28) != 0) {
    cVar2 = *(char *)(puVar6 + 0xf);
    iVar4 = *(int *)((long)puVar6 + 0x74) * piVar10[0x118] * (uint)*(ushort *)(piVar10 + 0x11a);
    if (cVar2 == 'f') {
      (**(code **)(*param_1 + 0x70))(-iVar4,*param_1,1);
      lVar7 = param_1[1];
      puVar6 = (undefined8 *)param_1[2];
      uVar5 = 1;
      lVar9 = *(long *)(piVar10 + 6);
      iVar3 = piVar10[0xf];
      *(int *)(lVar7 + 0x1c) =
           *(int *)(lVar7 + 0x1c) - *(int *)((long)puVar6 + 0x74) * piVar10[0x118];
      *(long *)(piVar10 + 6) = lVar9 - iVar4;
      if ((ulong)(lVar9 - iVar4) < (ulong)(long)iVar3) {
        return 0xfffffffe;
      }
    }
    else if (cVar2 == -0x78) {
      uVar5 = 0x88;
    }
    else if (cVar2 == 'D') {
      (**(code **)(*param_1 + 0x70))(iVar4,*param_1,1);
      lVar7 = param_1[1];
      puVar6 = (undefined8 *)param_1[2];
      lVar9 = *(long *)(piVar10 + 6);
      iVar3 = piVar10[0xf];
      uVar1 = piVar10[0x11c];
      *(int *)(lVar7 + 0x1c) =
           *(int *)(lVar7 + 0x1c) + *(int *)((long)puVar6 + 0x74) * piVar10[0x118];
      *(long *)(piVar10 + 6) = lVar9 + iVar4;
      if ((ulong)uVar1 < (ulong)((lVar9 + iVar4) - (long)iVar3)) {
        return 0xfffffffe;
      }
      uVar5 = 1;
    }
  }
  if (*(char *)((long)puVar6 + 0x79) == '\x12') {
    iVar4 = *(int *)(lVar7 + 0x1c);
    *piVar10 = (int)*(undefined8 *)(piVar10 + 6);
    piVar10[1] = iVar4;
    *(undefined1 *)((long)puVar6 + 0x79) = 0;
    lVar7 = param_1[1];
  }
  else if (*(char *)((long)puVar6 + 0x79) == 'B') {
    (**(code **)(*param_1 + 0x70))(*piVar10,*param_1,0);
    lVar7 = param_1[1];
    lVar9 = param_1[2];
    uVar5 = 2;
    *(long *)(piVar10 + 6) = (long)*piVar10;
    *(int *)(lVar7 + 0x1c) = piVar10[1];
    *(undefined1 *)(lVar9 + 0x79) = 0;
    lVar7 = param_1[1];
  }
  iVar4 = *(int *)(lVar7 + 0x1c);
  piVar10[2] = (int)*(undefined8 *)(piVar10 + 6);
  piVar10[3] = iVar4;
  return uVar5;
}

