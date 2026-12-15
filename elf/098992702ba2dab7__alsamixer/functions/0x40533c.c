// 功能：功能未能确认；可见对 new_field、field_opts_off 的调用。
// rea decompile_all
// name: FUN_0040533c
// address: 0x40533c
// body: available
// range: 0x40533c-0x40548b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405478 to 0x403c80 <EXTERNAL>::post_form (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040533c(void)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  lVar2 = new_field(1,0x20,1,1,0,0);
  ppuVar5 = (undefined **)&DAT_0041c948;
  ppuVar6 = (undefined **)&DAT_0041c948;
  DAT_0041c950 = lVar2;
  if (lVar2 != 0) goto LAB_00405384;
  do {
    pcVar3 = "cannot create field";
    while( true ) {
      lVar2 = FUN_0040548c(pcVar3);
      ppuVar5 = ppuVar6;
LAB_00405384:
      field_opts_off(lVar2,2);
      field_opts_off(ppuVar5[1],8);
      set_field_fore(ppuVar5[1],DAT_0041ca58);
      set_field_back(ppuVar5[1],DAT_0041ca58);
      set_field_buffer(ppuVar5[1],0,"Device name:");
      puVar4 = (undefined *)new_field(1,0x20,2,1,0,0);
      ppuVar5[2] = puVar4;
      ppuVar6 = ppuVar5;
      if (puVar4 == (undefined *)0x0) break;
      field_opts_off(puVar4,0x40);
      field_opts_off(ppuVar5[2],0x80);
      field_opts_off(ppuVar5[2],0x200);
      ppuVar6 = &PTR_memcpy_0041c000;
      set_field_fore(ppuVar5[2],DAT_0041ca2c);
      set_field_back(ppuVar5[2],DAT_0041ca2c);
      set_field_buffer(ppuVar5[2],0,DAT_0041ca98);
      DAT_0041c948 = new_form(ppuVar5 + 1);
      if (DAT_0041c948 != 0) {
        cVar1 = FUN_0040508c();
        if (cVar1 == '\0') {
          return;
        }
        post_form(DAT_0041c948);
        return;
      }
      pcVar3 = "cannot create form";
      DAT_0041c948 = 0;
    }
  } while( true );
}

