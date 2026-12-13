// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00446080
// address: 0x446080
// body: available
// range: 0x446080-0x4462f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00446080(long *param_1,undefined1 *param_2)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  ushort uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  
  pcVar1 = (char *)*param_1;
  if (((ulong)(param_1[1] - (long)pcVar1) < 9) || (*pcVar1 != 'C')) {
    return false;
  }
  pvVar12 = *(void **)(param_2 + 0x18);
  bVar3 = pcVar1[1];
  param_2[1] = bVar3 & 0xf;
  *param_2 = (char)((int)(uint)bVar3 >> 4);
  bVar3 = *(byte *)(*param_1 + 2);
  uVar13 = bVar3 & 7;
  param_2[2] = (char)uVar13;
  lVar9 = *param_1;
  uVar6 = (*(uint *)(lVar9 + 3) & 0xff00ff00) >> 8 | (*(uint *)(lVar9 + 3) & 0xff00ff) << 8;
  *(uint *)(param_2 + 4) = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar4 = *(undefined1 *)(lVar9 + 7);
  uVar5 = *(undefined1 *)(lVar9 + 8);
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  uVar7 = CONCAT11(uVar4,uVar5);
  uVar6 = (uint)uVar7;
  uVar15 = (ulong)uVar6;
  *(ushort *)(param_2 + 8) = uVar7;
  param_2[0x14] = 0;
  *(void **)(param_2 + 0x20) = pvVar12;
  lVar9 = *param_1;
  if ((bVar3 & 1) == 0) {
    uVar14 = 9;
    uVar10 = param_1[1] - lVar9;
  }
  else {
    uVar10 = param_1[1] - lVar9;
    if (uVar10 < 0xd) {
      return false;
    }
    uVar2 = *(uint *)(lVar9 + 9);
    uVar14 = 0xd;
    param_2[0x12] = 1;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    *(uint *)(param_2 + 0xc) = uVar2 >> 0x10 | uVar2 << 0x10;
  }
  if ((bVar3 >> 1 & 1) != 0) {
    if (uVar10 < uVar14 + 2) {
      return false;
    }
    param_2[0x10] = *(undefined1 *)(lVar9 + uVar14);
    param_2[0x11] = *(undefined1 *)(*param_1 + uVar14 + 1);
    param_2[0x13] = 1;
    lVar9 = *param_1;
    uVar10 = param_1[1] - lVar9;
    uVar14 = uVar14 + 2;
  }
  uVar11 = uVar15 + uVar14;
  if (uVar11 <= uVar10) {
    if ((ulong)(*(long *)(param_2 + 0x28) - (long)pvVar12) < uVar15) {
      pvVar12 = operator_new(uVar15);
      if (uVar6 != 0) {
        memcpy(pvVar12,(void *)(lVar9 + uVar14),uVar15);
      }
      if (*(void **)(param_2 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)(param_2 + 0x18));
      }
      *(void **)(param_2 + 0x18) = pvVar12;
      *(ulong *)(param_2 + 0x20) = (long)pvVar12 + uVar15;
      *(ulong *)(param_2 + 0x28) = (long)pvVar12 + uVar15;
      lVar9 = *param_1;
      uVar11 = *(ushort *)(param_2 + 8) + uVar14;
      uVar13 = (uint)(byte)param_2[2];
      uVar10 = param_1[1] - lVar9;
    }
    else if (uVar15 != 0) {
      if (uVar6 != 0) {
        pvVar12 = memmove(pvVar12,(void *)(lVar9 + uVar14),uVar15);
        uVar13 = (uint)(byte)param_2[2];
        uVar11 = *(ushort *)(param_2 + 8) + uVar14;
      }
      *(ulong *)(param_2 + 0x20) = (long)pvVar12 + uVar15;
      lVar9 = *param_1;
      uVar10 = param_1[1] - lVar9;
    }
    uVar15 = uVar11;
    if ((uVar13 >> 2 & 1) == 0) {
LAB_00446268:
      return uVar15 == uVar10;
    }
    uVar15 = uVar11 + 2;
    if (uVar15 <= uVar10) {
      uVar13 = 0xffff;
      lVar8 = 0;
      do {
        lVar8 = lVar8 + 1;
        uVar13 = ((uint)*(ushort *)
                         (&DAT_0044e328 +
                         (long)(int)((uint)*(byte *)(lVar9 + lVar8) ^ uVar13 >> 8) * 2) ^
                 uVar13 << 8) & 0xffff;
      } while (lVar8 != uVar11 - 1);
      if (uVar13 == CONCAT11(*(undefined1 *)(lVar9 + uVar11),*(undefined1 *)(lVar9 + uVar11 + 1))) {
        param_2[0x14] = 1;
        goto LAB_00446268;
      }
    }
  }
  return false;
}

