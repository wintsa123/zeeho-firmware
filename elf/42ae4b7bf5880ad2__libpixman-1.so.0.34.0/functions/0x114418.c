// 功能：功能未能确认；通过 lVar1 + 0xd8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00114418
// address: 0x114418
// body: available
// range: 0x114418-0x114607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00114418(undefined1 param_1 [16],long param_2,ulong param_3,long param_4,long *param_5)

{
  long lVar1;
  ulong *__s;
  int iVar2;
  ulong *puVar3;
  ulong *__s_00;
  size_t __n;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  
  lVar1 = *param_5;
  __s = (ulong *)param_5[1];
  iVar7 = (int)param_5[2];
  iVar8 = *(int *)((long)param_5 + 0x14);
  uVar5 = *(uint *)(param_5 + 3);
  uVar6 = (ulong)uVar5;
  if (*(int *)(lVar1 + 0x40) == 0) {
    if ((iVar8 < 0) || (*(int *)(lVar1 + 0xa4) <= iVar8)) {
      __n = -(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
      __s_00 = __s;
    }
    else {
      if (iVar7 < 0) {
        uVar4 = -iVar7;
        if ((int)uVar5 < -iVar7) {
          uVar4 = uVar5;
        }
        uVar6 = (ulong)(uVar5 - uVar4);
        iVar7 = iVar7 + uVar4;
        memset(__s,0,(ulong)uVar4 << 4);
        puVar3 = __s + ((ulong)uVar4 & 0x3fffffff) * 2;
      }
      else {
        puVar3 = __s;
      }
      __s_00 = puVar3;
      if (iVar7 < *(int *)(lVar1 + 0xa0)) {
        uVar5 = *(int *)(lVar1 + 0xa0) - iVar7;
        uVar4 = (uint)uVar6;
        if ((int)uVar4 < (int)uVar5) {
          uVar5 = uVar4;
        }
        uVar6 = (ulong)(uVar4 - uVar5);
        __s_00 = puVar3 + ((ulong)uVar5 & 0x3fffffff) * 2;
        (**(code **)(lVar1 + 0xd8))(lVar1,iVar7,iVar8,(ulong)uVar5,puVar3,0);
      }
      __n = -(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
    }
    memset(__s_00,0,__n);
  }
  else {
    iVar2 = *(int *)(lVar1 + 0xa4);
    for (; iVar8 < 0; iVar8 = iVar8 + iVar2) {
    }
    for (; iVar2 <= iVar8; iVar8 = iVar8 - iVar2) {
    }
    if (*(int *)(lVar1 + 0xa0) == 1) {
      uVar6 = (**(code **)(lVar1 + 0xe0))(lVar1,0,iVar8);
      for (puVar3 = __s; puVar3 < __s + (long)(int)uVar5 * 2; puVar3 = puVar3 + 2) {
        *puVar3 = uVar6 & 0xffffffff | param_2 << 0x20;
        puVar3[1] = param_3 & 0xffffffff | param_4 << 0x20;
      }
    }
    else {
      puVar3 = __s;
      while (uVar5 = (uint)uVar6, uVar5 != 0) {
        iVar2 = *(int *)(lVar1 + 0xa0);
        for (; iVar7 < 0; iVar7 = iVar7 + iVar2) {
        }
        for (; iVar2 <= iVar7; iVar7 = iVar7 - iVar2) {
        }
        uVar4 = iVar2 - iVar7;
        if ((int)uVar5 < iVar2 - iVar7) {
          uVar4 = uVar5;
        }
        (**(code **)(lVar1 + 0xd8))(lVar1,iVar7,iVar8,(ulong)uVar4,puVar3,0);
        iVar7 = iVar7 + uVar4;
        puVar3 = puVar3 + ((ulong)uVar4 & 0x3fffffff) * 2;
        uVar6 = (ulong)(uVar5 - uVar4);
      }
    }
  }
  *(int *)((long)param_5 + 0x14) = *(int *)((long)param_5 + 0x14) + 1;
  return __s;
}

