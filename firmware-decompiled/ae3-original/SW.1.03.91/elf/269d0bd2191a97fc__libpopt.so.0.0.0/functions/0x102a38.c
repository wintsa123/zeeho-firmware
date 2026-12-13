// 功能：功能未能确认；检查条件 *param_5 == 0。
// rea decompile_all
// name: FUN_00102a38
// address: 0x102a38
// body: available
// range: 0x102a38-0x102bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00102a38(long *param_1,char *param_2,undefined8 param_3,char param_4,long *param_5,
                   long *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined1 *puVar4;
  long lVar5;
  long *plVar6;
  undefined1 *puVar7;
  
  if (param_7 < 0 && param_4 == '\0') {
    if (param_2 == (char *)0x0) {
      param_4 = '\0';
    }
    else {
      param_4 = '\0';
      if (*param_2 == '\0') {
        param_4 = '-';
      }
    }
  }
  puVar7 = (undefined1 *)0x0;
  plVar6 = (long *)0x0;
  do {
    lVar5 = *param_1;
    puVar4 = (undefined1 *)param_1[2];
    if (((lVar5 == 0) && ((char)param_1[1] == '\0')) && (puVar4 == (undefined1 *)0x0))
    goto LAB_00102bc0;
    uVar1 = *(uint *)((long)param_1 + 0xc) & _poptArgMask;
    if (uVar1 == 4) {
      if (puVar4 == poptHelpOptions) {
        puVar4 = poptHelpOptionsI18N;
      }
      if ((puVar4 != (undefined1 *)0x0) &&
         (plVar3 = (long *)FUN_00102a38(puVar4,param_2,param_3,param_4,param_5,param_6,param_7),
         plVar3 != (long *)0x0)) {
        if (*param_5 == 0) {
          return plVar3;
        }
        if (*param_6 == 0) {
          *param_6 = param_1[4];
          return plVar3;
        }
        return plVar3;
      }
    }
    else if (uVar1 == 5) {
      plVar6 = param_1;
      puVar7 = puVar4;
    }
    else {
      if ((((param_2 != (char *)0x0) && (lVar5 != 0)) &&
          ((-1 < param_7 || ((int)*(uint *)((long)param_1 + 0xc) < 0)))) &&
         (iVar2 = FUN_00102780(param_1,param_2,param_3), iVar2 != 0)) goto LAB_00102b08;
      if ((param_4 != '\0') && ((char)param_1[1] == param_4)) {
        if (lVar5 == 0) {
LAB_00102bc0:
          if ((char)param_1[1] == '\0') {
            return (long *)0x0;
          }
        }
LAB_00102b08:
        if (plVar6 == (long *)0x0) {
          puVar7 = (undefined1 *)0x0;
        }
        *param_5 = (long)puVar7;
        if ((plVar6 == (long *)0x0) || ((*(uint *)((long)plVar6 + 0xc) >> 0x1d & 1) != 0)) {
          lVar5 = 0;
        }
        else {
          lVar5 = plVar6[4];
        }
        *param_6 = lVar5;
        return param_1;
      }
    }
    param_1 = param_1 + 6;
  } while( true );
}

