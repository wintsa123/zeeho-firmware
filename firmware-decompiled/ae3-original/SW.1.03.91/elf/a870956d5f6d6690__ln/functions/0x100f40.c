// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: ln_builtin
// address: 0x100f40
// body: available
// range: 0x100f40-0x1010cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5c78c0e9846cb69d724051dcf1f49129c301671aa6599caf681d10045af3fb72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ln_builtin(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  char *pcVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auStack_80 [16];
  uint local_70;
  
  uVar6 = 0;
  reset_internal_getopt();
  while (iVar1 = internal_getopt(param_1,&DAT_0010112f), plVar7 = _loptend, iVar1 != -1) {
    if (iVar1 == 0x68) {
LAB_00101028:
      uVar6 = uVar6 | 4;
    }
    else if (iVar1 < 0x69) {
      if (iVar1 != 0x66) goto LAB_00100fe8;
      uVar6 = uVar6 | 2;
    }
    else {
      if (iVar1 == 0x6e) goto LAB_00101028;
      if (iVar1 != 0x73) goto LAB_00100fe8;
      uVar6 = uVar6 | 1;
    }
  }
  if (_loptend == (long *)0x0) {
LAB_00100fe8:
    iVar1 = 0x102;
    builtin_usage();
  }
  else {
    DAT_00112100 = symlink;
    if ((uVar6 & 1) == 0) {
      DAT_00112100 = link;
    }
    plVar3 = (long *)*_loptend;
    if (plVar3 == (long *)0x0) {
      puVar4 = (undefined8 *)_loptend[1];
      pcVar5 = ".";
    }
    else {
      if (*plVar3 != 0) {
        plVar3 = _loptend;
        while ((long *)*plVar3 != (long *)0x0) {
          plVar3 = (long *)*plVar3;
        }
        uVar8 = *(undefined8 *)plVar3[1];
        iVar1 = FUN_001010d0(uVar8,auStack_80);
        if (iVar1 < 0) {
          builtin_error("%s",uVar8);
          return 1;
        }
        if ((local_70 & 0xf000) == 0x4000) {
          iVar1 = 0;
          for (; plVar7 != plVar3; plVar7 = (long *)*plVar7) {
            iVar2 = FUN_00100d4c(*(undefined8 *)plVar7[1],uVar8,uVar6);
            iVar1 = iVar1 + iVar2;
          }
          return iVar1;
        }
        goto LAB_00100fe8;
      }
      puVar4 = (undefined8 *)_loptend[1];
      pcVar5 = *(char **)plVar3[1];
    }
    iVar1 = FUN_00100d4c(*puVar4,pcVar5,uVar6);
  }
  return iVar1;
}

