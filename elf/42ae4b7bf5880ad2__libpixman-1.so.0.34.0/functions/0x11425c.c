// 功能：功能未能确认；通过 lVar1 + 0xc0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0011425c
// address: 0x11425c
// body: available
// range: 0x11425c-0x114417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0011425c(long *param_1)

{
  long lVar1;
  undefined4 *__s;
  int iVar2;
  undefined4 uVar3;
  undefined4 *__s_00;
  undefined4 *puVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  lVar1 = *param_1;
  __s = (undefined4 *)param_1[1];
  iVar8 = (int)param_1[2];
  iVar10 = *(int *)((long)param_1 + 0x14);
  uVar6 = *(uint *)(param_1 + 3);
  uVar7 = (ulong)uVar6;
  if (*(int *)(lVar1 + 0x40) == 0) {
    if ((iVar10 < 0) || (*(int *)(lVar1 + 0xa4) <= iVar10)) {
      __n = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
      __s_00 = __s;
    }
    else {
      if (iVar8 < 0) {
        uVar5 = -iVar8;
        if ((int)uVar6 < -iVar8) {
          uVar5 = uVar6;
        }
        uVar7 = (ulong)(uVar6 - uVar5);
        iVar8 = iVar8 + uVar5;
        memset(__s,0,(ulong)uVar5 * 4);
        puVar4 = __s + uVar5;
      }
      else {
        puVar4 = __s;
      }
      __s_00 = puVar4;
      if (iVar8 < *(int *)(lVar1 + 0xa0)) {
        uVar6 = *(int *)(lVar1 + 0xa0) - iVar8;
        uVar5 = (uint)uVar7;
        if ((int)uVar5 < (int)uVar6) {
          uVar6 = uVar5;
        }
        uVar7 = (ulong)(uVar5 - uVar6);
        __s_00 = puVar4 + uVar6;
        (**(code **)(lVar1 + 0xc0))(lVar1,iVar8,iVar10,uVar6,puVar4,0);
      }
      __n = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
    }
    memset(__s_00,0,__n);
  }
  else {
    iVar2 = *(int *)(lVar1 + 0xa4);
    for (; iVar10 < 0; iVar10 = iVar10 + iVar2) {
    }
    for (; iVar2 <= iVar10; iVar10 = iVar10 - iVar2) {
    }
    if (*(int *)(lVar1 + 0xa0) == 1) {
      uVar3 = (**(code **)(lVar1 + 200))(lVar1,0,iVar10);
      for (puVar4 = __s; puVar4 < __s + (int)uVar6; puVar4 = puVar4 + 1) {
        *puVar4 = uVar3;
      }
    }
    else {
      puVar4 = __s;
      while (uVar6 = (uint)uVar7, uVar6 != 0) {
        iVar2 = *(int *)(lVar1 + 0xa0);
        for (; iVar9 = iVar8, iVar8 < 0; iVar8 = iVar8 + iVar2) {
        }
        for (; iVar2 <= iVar9; iVar9 = iVar9 - iVar2) {
        }
        uVar5 = iVar2 - iVar9;
        if ((int)uVar6 < iVar2 - iVar9) {
          uVar5 = uVar6;
        }
        iVar8 = iVar9 + uVar5;
        (**(code **)(lVar1 + 0xc0))(lVar1,iVar9,iVar10,uVar5,puVar4,0);
        puVar4 = puVar4 + uVar5;
        uVar7 = (ulong)(uVar6 - uVar5);
      }
    }
  }
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
  return __s;
}

