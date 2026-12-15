// 功能：功能未能确认；函数体调用了 FUN_001061f0、FUN_001144ec。
// rea decompile_all
// name: FUN_00105660
// address: 0x105660
// body: available
// range: 0x105660-0x1059eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00105660(void)

{
  long lVar1;
  
  FUN_001061f0();
  FUN_001144ec();
  FUN_00106974();
  FUN_00118398();
  FUN_00114b68();
  FUN_00114df8(&DAT_0013bf50,0);
  FUN_00106b10();
  FUN_00125820();
  FUN_00108014();
  FUN_00114540();
  FUN_001173a0();
  FUN_00111ab4();
  FUN_00111bc4();
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_001260c8,&LAB_001260c0);
    FUN_00105fdc("Starting Adownload-Tiny (Version: Contiki-NG)\n");
  }
  if (3 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00126110,&LAB_001260c0);
    FUN_00105fdc("TARGET=%s","native");
  }
  if (3 < DAT_0013bdc8) {
    FUN_00105fdc(&DAT_00126130);
  }
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_001260c8,&LAB_001260c0);
    FUN_00105fdc("- Routing: %s\n",PTR_s_nullrouting_0013b140);
  }
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_001260c8,&LAB_001260c0);
    FUN_00105fdc("- Net: %s\n",PTR_s_ether_uip_0013b208);
  }
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_001260c8,&LAB_001260c0);
    FUN_00105fdc("- MAC: %s\n",PTR_s_nullmac_0013b098);
  }
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_001260c8,&LAB_001260c0);
    FUN_00105fdc("Node ID: %u\n",DAT_0014a710);
  }
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_001260c8,&LAB_001260c0);
    FUN_00105fdc("Link-layer address: ");
  }
  if (2 < DAT_0013bdc8) {
    FUN_0011067c(&DAT_00151ad0);
  }
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc(&DAT_00126130);
  }
  DAT_0013c160._0_2_ = (undefined2)DAT_00151ad0;
  DAT_0013c160._2_2_ = DAT_00151ad0._2_2_;
  uRam000000000013c164 = _DAT_00151ad4;
  FUN_00114df8(&DAT_0013c108,0);
  lVar1 = FUN_0011d694(0xffffffff);
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_001260c8,&LAB_001260c0);
    FUN_00105fdc("Tentative link-local IPv6 address: ");
  }
  if (2 < DAT_0013bdc8) {
    if (lVar1 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = lVar1 + 2;
    }
    FUN_00110644(lVar1);
  }
  if (2 < DAT_0013bdc8) {
    FUN_00105fdc(&DAT_00126130);
  }
  FUN_0011450c();
  FUN_001062d8(&PTR_DAT_0013b5f0);
  FUN_00125828();
  FUN_00104bc4(0,0);
  FUN_0011457c();
  return 0;
}

