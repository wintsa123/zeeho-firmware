// 功能：功能未能确认；可见对 __errno_location、perror 的调用。
// rea decompile_all
// name: FUN_00406bdc
// address: 0x406bdc
// body: available
// range: 0x406bdc-0x406d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00406bdc(undefined8 param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint *__ptr;
  long lVar5;
  int *piVar6;
  uint *puVar7;
  undefined **ppuVar8;
  int local_8;
  uint local_4;
  
  __ptr = malloc((*param_2 + 0x1fU >> 5) * 0x10 + 0xc);
  puVar7 = __ptr;
  if (__ptr != (uint *)0x0) {
    bVar2 = true;
    *__ptr = 0;
    for (ppuVar8 = &PTR_s_rx_checksumming_00419df8; ppuVar8 != &PTR_s_10baseT_Half_00419fd8;
        ppuVar8 = ppuVar8 + 5) {
      iVar3 = *(int *)(ppuVar8 + 2);
      if (iVar3 != 0) {
        uVar1 = *(uint *)(ppuVar8 + 3);
        local_8 = iVar3;
        iVar4 = FUN_00402b30(param_1,&local_8);
        if (iVar4 == 0) {
          if (local_4 != 0) {
            *__ptr = *__ptr | uVar1;
          }
          bVar2 = false;
        }
        else {
          piVar6 = __errno_location();
          if ((*piVar6 != 0x5f) || (iVar3 != 0x21)) {
            fprintf(stderr,"Cannot get device %s settings: %m\n",*ppuVar8);
          }
        }
      }
    }
    local_8 = 0x25;
    iVar3 = FUN_00402b30(param_1);
    if (iVar3 == 0) {
      *__ptr = *__ptr | local_4 & 0x18008180;
      bVar2 = false;
    }
    else {
      perror("Cannot get device flags");
    }
    lVar5 = *param_2;
    if (lVar5 != 0) {
      __ptr[1] = 0x3a;
      __ptr[2] = (uint)(lVar5 + 0x1fU >> 5);
      iVar3 = FUN_00402b30(param_1,__ptr + 1);
      if (iVar3 == 0) {
        return __ptr;
      }
      perror("Cannot get device generic features");
    }
    if (bVar2) {
      puVar7 = (uint *)0x0;
      free(__ptr);
    }
  }
  return puVar7;
}

