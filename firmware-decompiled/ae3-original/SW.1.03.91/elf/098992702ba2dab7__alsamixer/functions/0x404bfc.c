// 功能：功能未能确认；可见对 new_item、set_item_userptr 的调用。
// rea decompile_all
// name: FUN_00404bfc
// address: 0x404bfc
// body: available
// range: 0x404bfc-0x404d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404cd4 to 0x4042d0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404d78 to 0x403b40 <EXTERNAL>::post_menu (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404bfc(void)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  
  puVar8 = &DAT_0041c910;
  lVar10 = 0;
  iVar3 = FUN_00404818();
  DAT_0041c930 = 0;
  DAT_0041c908 = FUN_00405788((long)(iVar3 + 1),8);
  do {
    lVar5 = new_item(puVar8[1],puVar8[2]);
    lVar7 = lVar5;
    if (lVar5 != 0) goto LAB_00404c68;
    pcVar6 = "cannot create menu item";
    while( true ) {
      lVar7 = FUN_0040548c(pcVar6);
LAB_00404c68:
      set_item_userptr(lVar7,puVar8);
      lVar1 = DAT_0041c930;
      lVar7 = DAT_0041c908;
      iVar9 = (int)lVar10;
      *(long *)(DAT_0041c908 + lVar10 * 8) = lVar5;
      if (((lVar1 == 0) && (DAT_0041ca98 != (char *)0x0)) &&
         (((char *)puVar8[3] == (char *)0x0 ||
          (iVar4 = strcmp((char *)puVar8[3],DAT_0041ca98), iVar4 == 0)))) {
        DAT_0041c930 = lVar5;
      }
      puVar8 = (undefined8 *)*puVar8;
      lVar10 = lVar10 + 1;
      if (puVar8 != (undefined8 *)0x0) break;
      if (iVar3 != iVar9 + 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("i == cards","card_select.c",0xf3,"create_list_items");
      }
      DAT_0041c900 = new_menu(lVar7);
      puVar8 = &DAT_0041c900;
      if (DAT_0041c900 != 0) {
        set_menu_fore(DAT_0041c900,DAT_0041ca4c);
        set_menu_back(DAT_0041c900,DAT_0041ca50);
        set_menu_mark(DAT_0041c900,0);
        if (DAT_0041c930 != 0) {
          set_current_item(DAT_0041c900);
        }
        set_menu_spacing(DAT_0041c900,2,1);
        menu_opts_on(DAT_0041c900,2);
        cVar2 = FUN_004049b4();
        if (cVar2 == '\0') {
          return;
        }
        post_menu(DAT_0041c900);
        return;
      }
      pcVar6 = "cannot create menu";
      DAT_0041c900 = 0;
    }
  } while( true );
}

