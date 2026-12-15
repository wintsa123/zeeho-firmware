// 功能：功能未能确认；检查条件 *param_2 == 0xffffffff。
// rea decompile_all
// name: FUN_00401024
// address: 0x401024
// body: available
// range: 0x401024-0x4011df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00401024(long param_1,uint *param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint local_c;
  uint local_8 [2];
  
  if (*param_2 == 0xffffffff) {
    lVar8 = 0;
    do {
      uVar7 = 0xffffffff;
      if (*(uint *)(param_1 + 0xb8) <= (uint)lVar8) {
LAB_004011c0:
        *param_2 = uVar7;
        return uVar7 != 0xffffffff;
      }
      piVar1 = (int *)(*(long *)(param_1 + 0x70) + lVar8 * 8);
      lVar10 = 0;
      do {
        if (*(long *)(*(long *)(param_1 + 0xc0) + (ulong)(uint)piVar1[1] * 0x400 + lVar10 * 8) != 0)
        {
          iVar5 = FUN_0040012c();
          uVar7 = iVar5 + *piVar1 * 0x2000;
          goto LAB_004011c0;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x80);
      lVar8 = lVar8 + 1;
    } while( true );
  }
  local_8[0] = *param_2 >> 0xd;
  local_8[1] = 0;
  FUN_00400f90(param_1 + 0x68,local_8,&local_c);
  if (*(uint *)(param_1 + 0x68) <= local_c) {
LAB_004011a4:
    *param_2 = 0xffffffff;
    return false;
  }
  lVar8 = *(long *)(param_1 + 0x70);
  lVar10 = *(long *)(param_1 + 0xc0);
  uVar7 = *param_2 + 1 & 0x1fff;
  if (uVar7 != 0) {
    uVar4 = *param_2 + 1 & 0x3f;
    uVar7 = uVar7 >> 6;
    lVar2 = lVar10 + (ulong)*(uint *)(lVar8 + (ulong)local_c * 8 + 4) * 0x400;
    do {
      if ((*(ulong *)(lVar2 + (ulong)uVar7 * 8) >> ((ulong)uVar4 & 0x3f) & 1) != 0)
      goto LAB_0040117c;
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x40);
    for (uVar9 = (ulong)(uVar7 + 1); uVar7 = (uint)uVar9, uVar7 != 0x80; uVar9 = uVar9 + 1) {
      uVar11 = *(ulong *)(lVar2 + uVar9 * 8);
      if (uVar11 != 0) {
        uVar6 = 0;
        do {
          uVar4 = (uint)uVar6;
          if ((uVar11 >> (uVar6 & 0x3f) & 1) != 0) goto LAB_0040117c;
          uVar6 = (ulong)(uVar4 + 1);
        } while (uVar4 + 1 != 0x40);
      }
    }
  }
  *param_2 = 0xffffffff;
  uVar7 = *(uint *)(param_1 + 0x68);
  uVar3 = local_c;
  do {
    local_c = uVar3 + 1;
    uVar3 = local_c;
    if (uVar7 <= local_c) goto LAB_004011a4;
    piVar1 = (int *)(lVar8 + (ulong)local_c * 8);
    uVar4 = FUN_0040012c(lVar10 + (ulong)(uint)piVar1[1] * 0x400);
  } while (uVar4 == 0xffffffff);
  iVar5 = *piVar1;
LAB_00401188:
  *param_2 = uVar4 + iVar5 * 0x2000;
  return true;
LAB_0040117c:
  uVar4 = uVar4 + uVar7 * 0x40;
  *param_2 = uVar4;
  iVar5 = *(int *)(lVar8 + (ulong)local_c * 8);
  goto LAB_00401188;
}

