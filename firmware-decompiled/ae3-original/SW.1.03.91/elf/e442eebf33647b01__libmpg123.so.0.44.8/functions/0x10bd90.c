// 功能：功能未能确认；可见对 fcntl、strncmp 的调用。
// rea decompile_all
// name: FUN_0010bd90
// address: 0x10bd90
// body: available
// range: 0x10bd90-0x10c02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010bd90(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  code *pcVar8;
  
  if (*(long *)(param_1 + 0x7098) < 1) {
    *(undefined1 **)(param_1 + 0x6fd0) = &LAB_0010b844;
  }
  else {
    if (*(long *)(param_1 + 0x6fd8) != 0) {
      fprintf(_stderr,
              "[src/libmpg123/readers.c:%i] error: Timeout reading does not work with user-provided read function. Implement it yourself!\n"
              ,0x407);
      return 0xffffffff;
    }
    uVar1 = fcntl(*(int *)(param_1 + 0x6fb0),3);
    fcntl(*(int *)(param_1 + 0x6fb0),4,(ulong)(uVar1 | 0x800));
    *(code **)(param_1 + 0x6fd0) = FUN_0010c4e8;
    *(undefined8 *)(param_1 + 0x6fc8) = *(undefined8 *)(param_1 + 0x7098);
    *(uint *)(param_1 + 0x6fc0) = *(uint *)(param_1 + 0x6fc0) | 0x20;
  }
  puVar6 = *(undefined1 **)(param_1 + 0x6fd8);
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &LAB_0010bd1c;
  }
  puVar7 = *(undefined1 **)(param_1 + 0x6fe0);
  *(undefined1 **)(param_1 + 0x7000) = puVar6;
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &LAB_0010bd18;
  }
  *(undefined1 **)(param_1 + 0x7008) = puVar7;
  if (0 < *(long *)(param_1 + 0x7190)) {
    *(undefined1 **)(param_1 + 0x7008) = &LAB_0010b598;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 0x11 & 1) == 0) {
    lVar5 = param_1 + 0x6fa0;
    lVar3 = FUN_0010bd64(lVar5,0,2);
    if ((-1 < lVar3) && (lVar4 = FUN_0010bd64(lVar5,0xffffffffffffff80,2), -1 < lVar4)) {
      lVar4 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x10))
                        (param_1,(char *)(param_1 + 0x71e4),0x80);
      if (lVar4 == 0x80) {
        iVar2 = strncmp((char *)(param_1 + 0x71e4),"TAG",3);
        if (iVar2 == 0) {
          lVar3 = lVar3 + -0x80;
        }
        lVar5 = FUN_0010bd64(lVar5,0,0);
        if ((-1 < lVar5) && (0 < lVar3)) goto LAB_0010bf04;
      }
    }
  }
  lVar3 = -1;
LAB_0010bf04:
  *(long *)(param_1 + 0x6fa0) = lVar3;
  *(undefined8 *)(param_1 + 0x6fa8) = 0;
  uVar1 = (uint)*(undefined8 *)(param_1 + 0x7070);
  if ((uVar1 >> 0x12 & 1) != 0) {
    *(uint *)(param_1 + 0x6fc0) = *(uint *)(param_1 + 0x6fc0) | 4;
  }
  if (lVar3 == -1) {
    if ((uVar1 >> 8 & 1) != 0) {
      if (*(undefined ***)(param_1 + 0x6f98) == &PTR_FUN_001364d0) {
        pcVar8 = FUN_0010b5a0;
        *(undefined ***)(param_1 + 0x6f98) = &PTR_FUN_001365f0;
      }
      else {
        if (*(undefined ***)(param_1 + 0x6f98) != &PTR_FUN_00136530) {
          if ((uVar1 >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[src/libmpg123/readers.c:%i] error: mpg123 Programmer\'s fault: invalid reader\n"
                    ,0x444);
          }
          return 0xffffffff;
        }
        pcVar8 = FUN_0010c250;
        *(undefined ***)(param_1 + 0x6f98) = &PTR_FUN_00136650;
      }
      *(undefined8 *)(param_1 + 0x6fa0) = 0;
      *(code **)(param_1 + 0x7010) = pcVar8;
      *(undefined8 *)(param_1 + 0x7018) = 0;
      *(undefined8 *)(param_1 + 0x7020) = 0;
      *(undefined8 *)(param_1 + 0x7028) = 0;
      *(undefined8 *)(param_1 + 0x7030) = 0;
      *(undefined8 *)(param_1 + 0x7038) = 0;
      *(undefined8 *)(param_1 + 0x7040) = 0;
      *(uint *)(param_1 + 0x6fc0) = *(uint *)(param_1 + 0x6fc0) | 8;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6fc0);
    *(uint *)(param_1 + 0x6fc0) = uVar1 | 4;
    iVar2 = strncmp((char *)(param_1 + 0x71e4),"TAG",3);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x6fc0) = uVar1 | 6;
      *(uint *)(param_1 + 0x71e0) = *(uint *)(param_1 + 0x71e0) | 1;
      return 0;
    }
  }
  return 0;
}

