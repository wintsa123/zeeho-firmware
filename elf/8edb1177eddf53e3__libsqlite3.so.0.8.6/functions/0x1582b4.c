// 功能：功能未能确认；函数体调用了 FUN_00128fac、FUN_00114270。
// rea decompile_all
// name: FUN_001582b4
// address: 0x1582b4
// body: available
// range: 0x1582b4-0x158473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001582b4(long param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  long local_8;
  
  lVar8 = *(long *)(param_1 + 0x28);
  uVar9 = 0;
  if (*(uint *)(lVar8 + 0xbc) != 0) {
    uVar9 = *(uint *)(lVar8 + 0xb8) / *(uint *)(lVar8 + 0xbc);
  }
  *(byte *)(lVar8 + 0x18) = *(byte *)(lVar8 + 0x18) | 4;
  uVar6 = *(uint *)(param_1 + 0x30);
  uVar2 = *(uint *)(lVar8 + 0x1c);
  iVar1 = (uVar6 - 1 & -uVar9) + 1;
  if (uVar2 < uVar6) {
    uVar9 = (uVar6 + 1) - iVar1;
  }
  else if (uVar2 < (uVar9 - 1) + iVar1) {
    uVar9 = (uVar2 - iVar1) + 1;
  }
  bVar3 = 0;
  iVar10 = 0;
  iVar4 = 0;
  do {
    if (iVar4 != 0 || (int)uVar9 <= iVar10) {
      if ((bool)(bVar3 & iVar4 == 0)) {
        for (iVar10 = 0; iVar10 < (int)uVar9; iVar10 = iVar10 + 1) {
          lVar5 = FUN_00128fac(lVar8 + 0x118,iVar10 + iVar1);
          if (lVar5 != 0) {
            *(ushort *)(lVar5 + 0x34) = *(ushort *)(lVar5 + 0x34) | 8;
            FUN_00114270();
          }
        }
      }
      *(byte *)(lVar8 + 0x18) = *(byte *)(lVar8 + 0x18) & 0xfb;
      return iVar4;
    }
    uVar6 = iVar10 + iVar1;
    uVar7 = (ulong)uVar6;
    if (*(uint *)(param_1 + 0x30) == uVar6) {
LAB_001583b0:
      iVar4 = 0;
      if (*(int *)(lVar8 + 0xbc) != 0) {
        iVar4 = DAT_001cb868 / *(int *)(lVar8 + 0xbc);
      }
      if (iVar4 + 1U == uVar6) goto LAB_00158430;
      iVar4 = FUN_00114268(lVar8,uVar6,&local_8,0);
      if (iVar4 == 0) {
        iVar4 = FUN_00158090(local_8);
        if ((*(ushort *)(local_8 + 0x34) & 8) != 0) {
          bVar3 = 1;
        }
        FUN_00114270();
      }
    }
    else {
      iVar4 = FUN_0011d368(*(undefined8 *)(lVar8 + 0x40),uVar6);
      uVar6 = (uint)uVar7;
      if (iVar4 == 0) goto LAB_001583b0;
      local_8 = FUN_00128fac(lVar8 + 0x118,uVar7 & 0xffffffff);
      if (local_8 != 0) {
        if ((*(ushort *)(local_8 + 0x34) & 8) != 0) {
          bVar3 = 1;
        }
        FUN_00114270();
      }
LAB_00158430:
      iVar4 = 0;
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

