// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x4b 处的操作。
// rea decompile_all
// name: AudioWAVfuntionblock
// address: 0x106d20
// body: available
// range: 0x106d20-0x106dd3 inclusive
// range: 0x106dd8-0x106ecb inclusive
// range: 0x106ed0-0x106f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioWAVfuntionblock(long *param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  code *pcVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  ulong uVar13;
  
  puVar7 = (undefined8 *)param_1[2];
  uVar11 = 0;
  piVar10 = (int *)*puVar7;
  if (*(char *)((long)puVar7 + 0x4b) == '\x02') {
    lVar8 = *param_1;
    iVar12 = piVar10[2];
    uVar11 = 3;
    pcVar9 = *(code **)(lVar8 + 0x70);
    *(int *)(param_1[1] + 0x1c) = piVar10[3];
    (*pcVar9)(iVar12,lVar8,0);
    lVar8 = param_1[2];
    *(long *)(piVar10 + 6) = (long)piVar10[2];
    *(undefined1 *)(lVar8 + 0x4b) = 0;
    puVar7 = (undefined8 *)param_1[2];
  }
  lVar8 = param_1[1];
  if (*(int *)(lVar8 + 0x28) == 0) goto LAB_00106d9c;
  uVar4 = *(ushort *)((long)piVar10 + 0x46e);
  iVar12 = 0;
  cVar3 = *(char *)(puVar7 + 0xf);
  if (uVar4 != 0) {
    iVar12 = 0;
    if (uVar4 != 0) {
      iVar12 = (*(int *)((long)puVar7 + 0x74) * piVar10[0x118]) / (int)(uint)uVar4;
    }
  }
  iVar6 = (uint)*(ushort *)(piVar10 + 0x11a) * iVar12;
  if (cVar3 == 'f') {
    if ((ulong)(*(long *)(piVar10 + 6) - (long)iVar6) < (ulong)(long)piVar10[0xf]) {
      return 1;
    }
    (**(code **)(*param_1 + 0x70))(-iVar6,*param_1,1);
    lVar8 = param_1[1];
    iVar5 = piVar10[0xf];
    uVar13 = *(long *)(piVar10 + 6) - (long)iVar6;
    *(uint *)(lVar8 + 0x1c) =
         *(int *)(lVar8 + 0x1c) - (uint)*(ushort *)((long)piVar10 + 0x46e) * iVar12;
    *(ulong *)(piVar10 + 6) = uVar13;
    if (uVar13 < (ulong)(long)iVar5) {
      return 0xfffffffe;
    }
  }
  else {
    if (cVar3 == -0x78) {
      uVar11 = 0x88;
      goto LAB_00106d9c;
    }
    if (cVar3 != 'D') goto LAB_00106d9c;
    if ((ulong)(uint)piVar10[0x11c] <
        (ulong)((*(long *)(piVar10 + 6) - (long)piVar10[0xf]) + (long)iVar6)) {
      return 1;
    }
    (**(code **)(*param_1 + 0x70))(iVar6,*param_1,1);
    lVar8 = param_1[1];
    iVar5 = piVar10[0xf];
    lVar1 = (long)iVar6 + *(long *)(piVar10 + 6);
    uVar2 = piVar10[0x11c];
    *(uint *)(lVar8 + 0x1c) =
         *(int *)(lVar8 + 0x1c) + (uint)*(ushort *)((long)piVar10 + 0x46e) * iVar12;
    *(long *)(piVar10 + 6) = lVar1;
    if ((ulong)uVar2 < (ulong)(lVar1 - iVar5)) {
      return 0xfffffffe;
    }
  }
  uVar11 = 1;
  puVar7 = (undefined8 *)param_1[2];
LAB_00106d9c:
  if (*(char *)((long)puVar7 + 0x79) == '\x12') {
    iVar12 = *(int *)(lVar8 + 0x1c);
    *piVar10 = (int)*(undefined8 *)(piVar10 + 6);
    piVar10[1] = iVar12;
    *(undefined1 *)((long)puVar7 + 0x79) = 0;
    lVar8 = param_1[1];
  }
  else if (*(char *)((long)puVar7 + 0x79) == 'B') {
    uVar11 = 2;
    (**(code **)(*param_1 + 0x70))(*piVar10,*param_1,0);
    lVar8 = param_1[1];
    lVar1 = param_1[2];
    *(long *)(piVar10 + 6) = (long)*piVar10;
    *(int *)(lVar8 + 0x1c) = piVar10[1];
    *(undefined1 *)(lVar1 + 0x79) = 0;
    lVar8 = param_1[1];
  }
  iVar12 = *(int *)(lVar8 + 0x1c);
  piVar10[2] = (int)*(undefined8 *)(piVar10 + 6);
  piVar10[3] = iVar12;
  return uVar11;
}

