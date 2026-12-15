// 功能：功能未能确认；可见对 alib_calloc、AudioOGGpack_read 的调用。
// rea decompile_all
// name: FUN_00107460
// address: 0x107460
// body: available
// range: 0x107460-0x10766b inclusive
// range: 0x107670-0x1076b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00107460(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  
  lVar9 = *(long *)(param_1 + 0x20);
  piVar6 = (int *)alib_calloc(1,0x448);
  iVar1 = AudioOGGpack_read(param_2,5);
  *piVar6 = iVar1;
  if (0 < iVar1) {
    iVar7 = -1;
    iVar1 = 0;
    piVar11 = piVar6;
    do {
      piVar11 = piVar11 + 1;
      iVar1 = iVar1 + 1;
      iVar2 = AudioOGGpack_read(param_2,4);
      *piVar11 = iVar2;
      if (iVar7 < iVar2) {
        iVar7 = iVar2;
      }
    } while (iVar1 < *piVar6);
    if (iVar7 != -1) {
      piVar11 = piVar6 + 0x20;
      piVar8 = piVar6 + 0x50;
      iVar1 = 0;
      do {
        iVar2 = AudioOGGpack_read(param_2,3);
        *piVar11 = iVar2 + 1;
        iVar2 = AudioOGGpack_read(param_2,2);
        piVar11[0x10] = iVar2;
        if (iVar2 < 0) {
LAB_00107598:
          FUN_00107450(piVar6);
          return (int *)0x0;
        }
        if (iVar2 == 0) {
          iVar2 = piVar11[0x20];
        }
        else {
          iVar2 = AudioOGGpack_read(param_2,8);
          piVar11[0x20] = iVar2;
        }
        if ((iVar2 < 0) || (*(int *)(lVar9 + 0x1c) <= iVar2)) goto LAB_00107598;
        iVar2 = 0;
        piVar10 = piVar8;
        if (0 < 1 << (ulong)(piVar11[0x10] & 0x1f)) {
          do {
            iVar2 = iVar2 + 1;
            iVar3 = AudioOGGpack_read(param_2,8);
            iVar3 = iVar3 + -1;
            *piVar10 = iVar3;
            if ((iVar3 < -1) || (*(int *)(lVar9 + 0x1c) <= iVar3)) goto LAB_00107598;
            piVar10 = piVar10 + 1;
          } while (iVar2 < 1 << (ulong)(piVar11[0x10] & 0x1f));
        }
        iVar1 = iVar1 + 1;
        piVar11 = piVar11 + 1;
        piVar8 = piVar8 + 8;
      } while (iVar1 <= iVar7);
    }
  }
  iVar1 = AudioOGGpack_read(param_2,2);
  piVar6[0xd0] = iVar1 + 1;
  uVar4 = AudioOGGpack_read(param_2,4);
  iVar1 = *piVar6;
  if (0 < iVar1) {
    iVar3 = 0;
    iVar7 = 0;
    iVar2 = 0;
    piVar11 = piVar6;
    do {
      piVar11 = piVar11 + 1;
      iVar3 = iVar3 + piVar6[(long)*piVar11 + 0x20];
      if (iVar7 < iVar3) {
        do {
          iVar5 = AudioOGGpack_read(param_2,uVar4);
          iVar1 = iVar7 + 2;
          iVar7 = iVar7 + 1;
          piVar6[(long)iVar1 + 0xd1] = iVar5;
          if ((iVar5 < 0) || (1 << (ulong)(uVar4 & 0x1f) <= iVar5)) goto LAB_00107598;
        } while (iVar3 != iVar7);
        iVar1 = *piVar6;
        iVar7 = iVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  piVar6[0xd1] = 0;
  piVar6[0xd2] = 1 << (ulong)(uVar4 & 0x1f);
  return piVar6;
}

