// 功能：功能未能确认；可见将 0x8000 写入 lVar9 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_001194cc
// address: 0x1194cc
// body: available
// range: 0x1194cc-0x119633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001194cc(long param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x268);
  while( true ) {
    if (0x7fff < *(long *)(lVar9 + 0x20)) break;
    iVar3 = *(uint *)(lVar9 + 0x28) - 1;
    *(int *)(lVar9 + 0x28) = iVar3;
    if (iVar3 < 0) {
      if (*(int *)(param_1 + 0x234) == 0) {
        iVar3 = FUN_00119464(param_1);
        uVar4 = (ulong)iVar3;
        if (iVar3 == 0xff) {
          do {
            iVar3 = FUN_00119464(param_1);
          } while (iVar3 == 0xff);
          if (iVar3 != 0) {
            *(int *)(param_1 + 0x234) = iVar3;
            goto LAB_001195b0;
          }
        }
      }
      else {
LAB_001195b0:
        uVar4 = 0;
      }
      *(ulong *)(lVar9 + 0x18) = uVar4 | *(long *)(lVar9 + 0x18) << 8;
      iVar3 = *(int *)(lVar9 + 0x28) + 8;
      if (iVar3 < 0) {
        iVar3 = *(int *)(lVar9 + 0x28) + 9;
        *(int *)(lVar9 + 0x28) = iVar3;
        if (iVar3 == 0) {
          *(undefined8 *)(lVar9 + 0x20) = 0x8000;
        }
      }
      else {
        *(int *)(lVar9 + 0x28) = iVar3;
      }
    }
    *(long *)(lVar9 + 0x20) = *(long *)(lVar9 + 0x20) << 1;
  }
  bVar1 = *param_2;
  uVar4 = (ulong)bVar1;
  lVar8 = *(long *)(&LAB_0012ecc8 + (uVar4 & 0x7f) * 8);
  lVar5 = lVar8 >> 0x10;
  lVar6 = *(long *)(lVar9 + 0x20) - lVar5;
  *(long *)(lVar9 + 0x20) = lVar6;
  lVar7 = lVar6 << ((ulong)*(uint *)(lVar9 + 0x28) & 0x3f);
  bVar2 = (byte)((ulong)lVar8 >> 8);
  if (*(long *)(lVar9 + 0x18) < lVar7) {
    if (0x7fff < lVar6) goto LAB_00119558;
    if (lVar5 <= lVar6) {
      *param_2 = bVar1 & 0x80 ^ bVar2;
      goto LAB_00119558;
    }
    *param_2 = bVar1 & 0x80 ^ (byte)lVar8;
  }
  else {
    *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) - lVar7;
    *(long *)(lVar9 + 0x20) = lVar5;
    if (lVar6 < lVar5) {
      *param_2 = bVar1 & 0x80 ^ bVar2;
      goto LAB_00119558;
    }
    *param_2 = bVar1 & 0x80 ^ (byte)lVar8;
  }
  uVar4 = (ulong)(bVar1 ^ 0x80);
LAB_00119558:
  return uVar4 >> 7;
}

