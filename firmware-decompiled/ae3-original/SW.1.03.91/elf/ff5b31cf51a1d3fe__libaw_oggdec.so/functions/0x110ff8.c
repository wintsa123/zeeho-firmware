// 功能：功能未能确认；可见对 alib_calloc、AudioOGGpack_read 的调用。
// rea decompile_all
// name: FUN_00110ff8
// address: 0x110ff8
// body: available
// range: 0x110ff8-0x11114b inclusive
// range: 0x111150-0x111243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00110ff8(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *__s;
  int *piVar6;
  long lVar7;
  
  __s = (int *)alib_calloc(1,0xc90);
  lVar7 = *(long *)(param_1 + 0x20);
  memset(__s,0,0xc90);
  iVar2 = AudioOGGpack_read(param_2,1);
  if (iVar2 == 0) {
    *__s = 1;
  }
  else {
    iVar2 = AudioOGGpack_read(param_2,4);
    *__s = iVar2 + 1;
  }
  iVar2 = AudioOGGpack_read(param_2,1);
  if (iVar2 != 0) {
    iVar2 = AudioOGGpack_read(param_2,8);
    __s[0x123] = iVar2 + 1;
    if (0 < iVar2 + 1) {
      iVar5 = *(int *)(param_1 + 4);
      piVar6 = __s + 0x124;
      iVar2 = 0;
      do {
        iVar3 = 0;
        if (iVar5 != 0) {
          for (uVar1 = iVar5 - 1; uVar1 != 0; uVar1 = uVar1 >> 1) {
            iVar3 = iVar3 + 1;
          }
        }
        iVar3 = AudioOGGpack_read(param_2,iVar3);
        *piVar6 = iVar3;
        iVar5 = 0;
        if (*(int *)(param_1 + 4) != 0) {
          for (uVar1 = *(int *)(param_1 + 4) - 1; uVar1 != 0; uVar1 = uVar1 >> 1) {
            iVar5 = iVar5 + 1;
          }
        }
        iVar4 = AudioOGGpack_read(param_2,iVar5);
        piVar6[0x100] = iVar4;
        if ((((iVar4 >= 0 && iVar3 != iVar4) && iVar3 < 0) != (iVar4 < 0 || iVar3 == iVar4)) ||
           (iVar5 = *(int *)(param_1 + 4), iVar5 <= iVar4 || iVar5 <= iVar3)) goto LAB_00111180;
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < __s[0x123]);
    }
  }
  iVar2 = AudioOGGpack_read(param_2,2);
  if (0 < iVar2) goto LAB_00111180;
  iVar2 = *__s;
  if (iVar2 < 2) {
LAB_001111a4:
    if (iVar2 < 1) {
      return __s;
    }
  }
  else {
    iVar5 = 0;
    piVar6 = __s;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        piVar6 = piVar6 + 1;
        iVar5 = iVar5 + 1;
        iVar3 = AudioOGGpack_read(param_2,4);
        *piVar6 = iVar3;
        iVar2 = *__s;
        if (iVar2 <= iVar3) goto LAB_00111180;
      } while (iVar5 < *(int *)(param_1 + 4));
      goto LAB_001111a4;
    }
  }
  piVar6 = __s + 0x101;
  iVar2 = 0;
  while( true ) {
    iVar2 = iVar2 + 1;
    iVar5 = AudioOGGpack_read(param_2,8);
    if (*(int *)(lVar7 + 0x10) <= iVar5) break;
    iVar5 = AudioOGGpack_read(param_2,8);
    *piVar6 = iVar5;
    if (*(int *)(lVar7 + 0x14) <= iVar5) break;
    iVar5 = AudioOGGpack_read(param_2,8);
    piVar6[0x10] = iVar5;
    piVar6 = piVar6 + 1;
    if (*(int *)(lVar7 + 0x18) <= iVar5) break;
    if (*__s <= iVar2) {
      return __s;
    }
  }
LAB_00111180:
  FUN_00110fe8(__s);
  return (int *)0x0;
}

