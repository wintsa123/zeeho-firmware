// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00241ef4
// address: 0x241ef4
// body: available
// range: 0x241ef4-0x242233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00241ef4(long param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  void *__s;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  lVar15 = *(long *)(param_1 + 0x28);
  if (*(long *)(lVar15 + 0x18) == 0) {
    bVar3 = false;
  }
  else {
    __s = *(void **)(*(long *)(lVar15 + 0x40) + 0x30);
    if (__s != (void *)0x0) {
      memset(__s,0,(ulong)*(uint *)(*(long *)(lVar15 + 0x40) + 4) * 0x18);
    }
    iVar5 = FUN_0023dd7c(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar15 + 0x18),
                         *(undefined2 *)(lVar15 + 0x4c),*(undefined8 *)(lVar15 + 0x40),0,0);
    bVar3 = iVar5 != 0xffff;
  }
  if ((*(char *)(lVar15 + 0x51) != '\0') || (bVar3)) {
    iVar5 = *(int *)(*(long *)(lVar15 + 0x40) + 4);
    if (param_2 < iVar5) {
      *(int *)(param_1 + 0x3c) = iVar5;
      return 0;
    }
    lVar7 = *(long *)(param_1 + 0x40);
    lVar11 = *(long *)(param_1 + 0x48);
    uVar6 = 0;
    while( true ) {
      uVar12 = *(uint *)(*(long *)(lVar15 + 0x40) + 4);
      if (uVar12 <= uVar6) break;
      lVar9 = (ulong)uVar6 * 0x14;
      *(undefined4 *)(lVar7 + (ulong)uVar6 * 4) =
           *(undefined4 *)(*(long *)(*(long *)(lVar15 + 0x40) + 0x18) + lVar9);
      lVar8 = (ulong)uVar6 * 2;
      *(undefined2 *)(lVar11 + lVar8) =
           *(undefined2 *)
            (*(long *)(lVar15 + 0x58) +
            (ulong)*(uint *)(*(long *)(*(long *)(lVar15 + 0x40) + 0x18) + lVar9 + 8) * 2);
      if ((uVar6 != 0) &&
         (lVar14 = *(long *)(*(long *)(lVar15 + 0x40) + 0x18),
         *(int *)(lVar14 + lVar9 + 8) == *(int *)(lVar14 + (ulong)(uVar6 - 1) * 0x14 + 8))) {
        *(byte *)(lVar11 + lVar8) = *(byte *)(lVar11 + lVar8) & 0xef;
      }
      uVar6 = uVar6 + 1;
    }
    *(uint *)(param_1 + 0x3c) = uVar12;
    if ((param_3 != '\0') && (*(char *)(lVar15 + 0x51) != '\0')) {
      lVar8 = *(long *)(param_1 + 0x60);
      uVar10 = 0;
      lVar7 = 0;
      uVar13 = 0;
      while( true ) {
        if (*(uint *)(*(long *)(lVar15 + 0x40) + 4) <= (uint)uVar10) break;
        iVar5 = (int)lVar7;
        if ((*(byte *)(lVar11 + uVar10 * 2) & 0x30) == 0x10) {
          iVar2 = *(int *)(*(long *)(*(long *)(lVar15 + 0x40) + 0x18) + uVar10 * 0x14 + 8);
          bVar4 = iVar5 != iVar2;
          iVar5 = iVar2;
          if (bVar4) {
            for (; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
              *(short *)(lVar8 + lVar7 * 2) = (short)uVar13;
            }
            uVar13 = uVar10;
          }
        }
        uVar10 = (ulong)((uint)uVar10 + 1);
        lVar7 = (long)iVar5;
      }
      for (; (int)lVar7 < *(int *)(lVar15 + 0x68); lVar7 = lVar7 + 1) {
        *(short *)(lVar8 + lVar7 * 2) = (short)uVar13;
      }
    }
    if (bVar3) {
      (**(code **)(**(long **)(param_1 + 0x20) + 8))();
      lVar11 = *(long *)(param_1 + 0x50);
      lVar7 = *(long *)(*(long *)(lVar15 + 0x40) + 0x30);
      for (uVar6 = 0; uVar6 < *(uint *)(*(long *)(lVar15 + 0x40) + 4); uVar6 = uVar6 + 1) {
        lVar8 = lVar7 + (ulong)uVar6 * 0x18;
        uVar12 = *(uint *)(lVar8 + 8);
        if ((*(uint *)(lVar15 + 0x4c) >> 1 & 1) == 0) {
          uVar12 = uVar12 + 0x20 & 0xffffffc0;
        }
        if (*(char *)(lVar8 + 0x14) == '\0') {
          lVar9 = (ulong)uVar6 * 4;
          *(uint *)(lVar11 + lVar9) = *(int *)(lVar11 + lVar9) + uVar12;
        }
        lVar9 = (ulong)uVar6 * 8;
        piVar1 = (int *)(*(long *)(param_1 + 0x58) + lVar9);
        *(undefined4 *)(*(long *)(param_1 + 0x58) + lVar9) =
             *(undefined4 *)(lVar7 + (ulong)uVar6 * 0x18);
        iVar5 = 0;
        piVar1[1] = *(int *)(lVar8 + 4);
        while( true ) {
          uVar12 = (uint)*(ushort *)(lVar7 + (ulong)(uVar6 - iVar5) * 0x18 + 0x10);
          if (uVar12 == 0) break;
          iVar5 = iVar5 + uVar12;
          lVar9 = (ulong)(uVar6 - iVar5) * 0x18;
          *piVar1 = *piVar1 + *(int *)(lVar7 + lVar9);
          piVar1[1] = *(int *)(lVar7 + lVar9 + 4) + piVar1[1];
        }
        piVar1[1] = -piVar1[1];
        if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
          iVar5 = 0;
          while (uVar12 = (uint)*(ushort *)(lVar7 + (ulong)(uVar6 - iVar5) * 0x18 + 0x10),
                uVar12 != 0) {
            iVar5 = iVar5 + uVar12;
            *piVar1 = *piVar1 - *(int *)(lVar11 + (ulong)(uVar6 - iVar5) * 4);
          }
        }
        else {
          uVar12 = uVar6 - *(ushort *)(lVar8 + 0x10);
          while (uVar6 != uVar12) {
            uVar12 = uVar12 + 1;
            *piVar1 = *piVar1 - *(int *)(lVar11 + (ulong)uVar12 * 4);
          }
        }
      }
      *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(lVar15 + 0x50);
      return 1;
    }
  }
  FUN_00240aec(param_1);
  return 1;
}

