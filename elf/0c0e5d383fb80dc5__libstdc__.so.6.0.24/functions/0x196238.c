// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_00196238
// address: 0x196238
// body: available
// range: 0x196238-0x1964bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00196238(long param_1,long *param_2,uint param_3)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  ulong uVar12;
  int *piVar13;
  
  bVar3 = param_3 == 0;
  pbVar10 = *(byte **)(param_1 + 0x18);
  uVar4 = 0x1e;
  if (bVar3) {
    uVar4 = 0x1b;
  }
  uVar5 = 0x1d;
  if (bVar3) {
    uVar5 = 0x1a;
  }
  uVar12 = (ulong)*pbVar10;
  uVar6 = 0x1c;
  if (bVar3) {
    uVar6 = 0x19;
  }
  iVar7 = FUN_001938d8(pbVar10);
  iVar11 = (int)uVar12;
  plVar1 = param_2;
  do {
    if (iVar7 == 0) {
      if (((param_3 ^ 1) & (uint)(iVar11 == 0x46)) != 0) {
        while (plVar1 != param_2) {
          piVar13 = (int *)*param_2;
          iVar11 = *piVar13;
          if (iVar11 == 0x1a) {
            *piVar13 = 0x1d;
          }
          else if (iVar11 == 0x1b) {
            *piVar13 = 0x1e;
          }
          else if (iVar11 == 0x19) {
            *piVar13 = 0x1c;
          }
          param_2 = (long *)(piVar13 + 2);
        }
      }
      return plVar1;
    }
    *(byte **)(param_1 + 0x18) = pbVar10 + 1;
    iVar11 = (int)uVar12;
    if (iVar11 == 0x72) {
      lVar8 = 0;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 9;
      uVar9 = uVar6;
LAB_00196384:
      lVar8 = FUN_00192f28(param_1,uVar9,0,lVar8);
      *plVar1 = lVar8;
    }
    else {
      if (iVar11 == 0x56) {
        lVar8 = 0;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 9;
        uVar9 = uVar5;
        goto LAB_00196384;
      }
      if (iVar11 == 0x4b) {
        lVar8 = 0;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 6;
        uVar9 = uVar4;
        goto LAB_00196384;
      }
      if (pbVar10[1] == 0) {
        return (long *)0x0;
      }
      *(byte **)(param_1 + 0x18) = pbVar10 + 2;
      bVar2 = pbVar10[1];
      if (bVar2 == 0x78) {
        lVar8 = 0;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 0x11;
        uVar9 = 0x4c;
        goto LAB_00196384;
      }
      if ((bVar2 & 0xdf) != 0x4f) {
        if (bVar2 != 0x77) {
          return (long *)0x0;
        }
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 6;
        lVar8 = FUN_00196128(param_1);
        if (lVar8 == 0) {
          return (long *)0x0;
        }
        if (**(char **)(param_1 + 0x18) != 'E') {
          return (long *)0x0;
        }
        *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
        uVar9 = 0x4f;
        goto LAB_00196384;
      }
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 9;
      if (bVar2 != 0x4f) {
        lVar8 = 0;
        uVar9 = 0x4e;
        goto LAB_00196384;
      }
      uVar9 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 1;
      lVar8 = FUN_00194590(param_1);
      *(undefined4 *)(param_1 + 0x54) = uVar9;
      if (lVar8 == 0) {
        return (long *)0x0;
      }
      if (**(char **)(param_1 + 0x18) != 'E') {
        return (long *)0x0;
      }
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
      lVar8 = FUN_00192f28(param_1,0x4e,0,lVar8);
      *plVar1 = lVar8;
    }
    if (lVar8 == 0) {
      return (long *)0x0;
    }
    pbVar10 = *(byte **)(param_1 + 0x18);
    plVar1 = (long *)(lVar8 + 8);
    uVar12 = (ulong)*pbVar10;
    iVar7 = FUN_001938d8(pbVar10);
    iVar11 = (int)uVar12;
  } while( true );
}

