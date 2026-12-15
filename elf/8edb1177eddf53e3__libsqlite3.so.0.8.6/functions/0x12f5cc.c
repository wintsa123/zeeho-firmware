// 功能：功能未能确认；检查函数指针 DAT_001cb780 是否为空。
// rea decompile_all
// name: sqlite3_initialize
// address: 0x12f5cc
// body: available
// range: 0x12f5cc-0x12f91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sqlite3_initialize(void)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  
  if (DAT_001cb81c != 0) {
    return 0;
  }
  iVar4 = FUN_0011a610();
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar6 = FUN_00112cd4(2);
  sqlite3_mutex_enter();
  DAT_001cb824 = 1;
  if (DAT_001cb828 == 0) {
    if (DAT_001cb6e8 == 0) {
      sqlite3_config(4,&PTR_FUN_001c91a0);
    }
    DAT_001cde40 = 0;
    DAT_001cde48 = 0;
    DAT_001cde50 = 0;
    DAT_001cde40 = FUN_00112cd4(3);
    if (((DAT_001cb800 == (long *)0x0) || ((int)DAT_001cb808 < 0x200)) || ((int)DAT_001cb80c < 1)) {
      DAT_001cb800 = (long *)0x0;
      DAT_001cb808 = 0;
    }
    iVar4 = (*DAT_001cb710)(DAT_001cb720);
    if (iVar4 == 0) goto LAB_0012f75c;
    DAT_001cde50 = 0;
    DAT_001cde40 = 0;
    DAT_001cde48 = 0;
  }
  else {
LAB_0012f75c:
    DAT_001cb828 = 1;
    if (((DAT_001cb838 == 0) && (DAT_001cb838 = FUN_00112cd4(), DAT_001cb6bc != 0)) &&
       (DAT_001cb838 == 0)) {
      iVar4 = 7;
    }
    else {
      DAT_001cb830 = DAT_001cb830 + 1;
      iVar4 = 0;
    }
  }
  sqlite3_mutex_leave(uVar6);
  if (iVar4 != 0) {
    return iVar4;
  }
  sqlite3_mutex_enter(DAT_001cb838);
  if (DAT_001cb81c != 0) {
    iVar4 = 0;
    goto LAB_0012f7c8;
  }
  iVar4 = 0;
  if (DAT_001cb820 != 0) goto LAB_0012f7c8;
  DAT_001cb820 = 1;
  memset(&DAT_001cde58,0,0xb8);
  FUN_00124980(&DAT_001cbf40,3);
  FUN_00124980(&DAT_001cc018,0xf);
  FUN_00124980(&DAT_001cc450,8);
  FUN_00124980(&DAT_001cca98,0x3b);
  if (DAT_001cb82c == 0) {
    if (DAT_001cb780 == (code *)0x0) {
      sqlite3_config(0x12,&DAT_001c91e0);
    }
    iVar4 = (*DAT_001cb780)(DAT_001cb778);
    if (iVar4 == 0) goto LAB_0012f73c;
  }
  else {
LAB_0012f73c:
    DAT_001cb82c = 1;
    lVar7 = sqlite3_malloc(10);
    if (lVar7 == 0) {
      iVar4 = 7;
    }
    else {
      sqlite3_free();
      iVar4 = sqlite3_os_init();
      plVar2 = DAT_001cb800;
      if (iVar4 == 0) {
        if (DAT_001cde00 != 0) {
          if (DAT_001cb800 == (long *)0x0) {
            uVar5 = 0;
            uVar8 = 0;
          }
          else {
            uVar8 = DAT_001cb808;
            if (DAT_001cb80c == 0) {
              uVar8 = 0;
            }
            uVar5 = DAT_001cb80c;
          }
          DAT_001cde0c = uVar8 & 0xfffffff8;
          DAT_001cde14 = 10;
          if ((int)uVar5 < 0x5b) {
            DAT_001cde14 = (int)uVar5 / 10 + 1;
          }
          lVar7 = (long)(int)DAT_001cde0c;
          bVar1 = false;
          DAT_001cde18 = DAT_001cb800;
          DAT_001cde30 = 0;
          DAT_001cde3c = 0;
          plVar3 = DAT_001cb800;
          plVar10 = (long *)0;
          uVar8 = uVar5;
          DAT_001cde10 = uVar5;
          DAT_001cde38 = uVar5;
          while( true ) {
            plVar9 = plVar3;
            uVar8 = uVar8 - 1;
            if (uVar8 == 0xffffffff) break;
            *plVar9 = (long)plVar10;
            bVar1 = true;
            plVar3 = (long *)((long)plVar9 + lVar7);
            plVar10 = plVar9;
          }
          DAT_001cde20 = (long *)((long)plVar2 + (ulong)uVar5 * lVar7);
          if (bVar1) {
            DAT_001cde30 = (long)plVar10;
          }
        }
        DAT_001cb81c = 1;
      }
    }
  }
  DAT_001cb820 = 0;
LAB_0012f7c8:
  sqlite3_mutex_leave(DAT_001cb838);
  sqlite3_mutex_enter(uVar6);
  DAT_001cb830 = DAT_001cb830 + -1;
  if (DAT_001cb830 < 1) {
    sqlite3_mutex_free(DAT_001cb838);
    DAT_001cb838 = 0;
  }
  sqlite3_mutex_leave(uVar6);
  return iVar4;
}

