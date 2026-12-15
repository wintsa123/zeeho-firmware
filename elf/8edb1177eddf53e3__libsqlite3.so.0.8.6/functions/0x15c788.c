// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0015c788
// address: 0x15c788
// body: available
// range: 0x15c788-0x15ca2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015c788(long param_1,int param_2,void *param_3,int param_4,void *param_5,int param_6,
                 int *param_7)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int local_4;
  
  if ((*(char *)(param_1 + 0xc) != '\0') || ((int)(uint)*(ushort *)(param_1 + 0x14) <= param_4 + 1))
  {
    if (param_5 != (void *)0x0) {
      param_3 = memcpy(param_5,param_3,(long)param_4);
    }
    if (param_6 != 0) {
      FUN_001134a8(param_3,param_6);
    }
    bVar4 = *(byte *)(param_1 + 0xc);
    *(byte *)(param_1 + 0xc) = bVar4 + 1;
    *(void **)(param_1 + (ulong)bVar4 * 8 + 0x28) = param_3;
    *(short *)(param_1 + (ulong)bVar4 * 2 + 0x1a) = (short)param_2;
    return;
  }
  iVar5 = FUN_00158474(*(undefined8 *)(param_1 + 0x70));
  if (iVar5 != 0) {
    *param_7 = iVar5;
    return;
  }
  uVar7 = (ulong)*(byte *)(param_1 + 9);
  lVar11 = *(long *)(param_1 + 0x50);
  lVar12 = uVar7 + 5;
  lVar2 = uVar7 + 6;
  local_4 = 0;
  uVar3 = (uint)*(ushort *)(param_1 + 0x12) + (uint)*(ushort *)(param_1 + 0x16) * 2;
  uVar10 = (uint)CONCAT11(*(undefined1 *)(lVar11 + lVar12),*(undefined1 *)(lVar11 + lVar2));
  if ((uVar10 < uVar3) &&
     ((uVar10 != 0 || (uVar10 = *(uint *)(*(long *)(param_1 + 0x48) + 0x34), uVar10 != 0x10000)))) {
    iVar6 = FUN_00142210(0xfb09);
    iVar5 = 0;
    if (iVar6 != 0) {
LAB_0015ca24:
      *param_7 = iVar6;
      return;
    }
  }
  else {
    if (((*(char *)(lVar11 + uVar7 + 2) != '\0') || (*(char *)(lVar11 + uVar7 + 1) != '\0')) &&
       ((int)(uVar3 + 1) < (int)uVar10)) {
      lVar9 = FUN_00143224(param_1,param_4,&local_4);
      if (lVar9 != 0) {
        iVar5 = (int)lVar9 - (int)lVar11;
        goto LAB_0015c8a4;
      }
      iVar6 = local_4;
      if (local_4 != 0) goto LAB_0015ca24;
    }
    if ((int)uVar10 < (int)(uVar3 + 2 + param_4)) {
      iVar5 = (uint)*(ushort *)(param_1 + 0x14) - (param_4 + 2);
      if (4 < iVar5) {
        iVar5 = 4;
      }
      iVar6 = FUN_00143338(param_1,iVar5);
      if (iVar6 != 0) goto LAB_0015ca24;
      uVar10 = (CONCAT11(*(undefined1 *)(lVar11 + lVar12),*(undefined1 *)(lVar11 + lVar2)) - 1 &
               0xffff) + 1;
      local_4 = 0;
    }
    iVar5 = uVar10 - param_4;
    *(char *)(lVar11 + lVar12) = (char)((uint)iVar5 >> 8);
    *(char *)(lVar11 + lVar2) = (char)iVar5;
  }
LAB_0015c8a4:
  *(short *)(param_1 + 0x14) = (*(short *)(param_1 + 0x14) - (short)param_4) + -2;
  pvVar8 = memcpy((void *)(lVar11 + iVar5),param_3,(long)param_4);
  if (param_6 != 0) {
    FUN_001134a8(pvVar8,param_6);
  }
  lVar12 = *(long *)(param_1 + 0x60);
  pvVar8 = (void *)(lVar12 + (param_2 << 1));
  memmove((void *)((long)pvVar8 + 2),pvVar8,
          (long)(int)(((uint)*(ushort *)(param_1 + 0x16) - param_2) * 2));
  *(char *)(lVar12 + (param_2 << 1)) = (char)((uint)iVar5 >> 8);
  *(char *)((long)pvVar8 + 1) = (char)iVar5;
  lVar12 = (ulong)*(byte *)(param_1 + 9) + 4;
  *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
  cVar1 = *(char *)(lVar11 + lVar12) + '\x01';
  *(char *)(lVar11 + lVar12) = cVar1;
  if (cVar1 == '\0') {
    lVar12 = (ulong)*(byte *)(param_1 + 9) + 3;
    *(char *)(lVar11 + lVar12) = *(char *)(lVar11 + lVar12) + '\x01';
  }
  if (*(char *)(*(long *)(param_1 + 0x48) + 0x21) != '\0') {
    FUN_0015b864(param_1,param_3,param_7);
  }
  return;
}

