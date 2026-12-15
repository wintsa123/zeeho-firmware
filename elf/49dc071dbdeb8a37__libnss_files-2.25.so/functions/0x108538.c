// 功能：功能未能确认；可见对 strncpy 的调用。
// rea decompile_all
// name: _nss_files_init
// address: 0x108538
// body: available
// range: 0x108538-0x1087d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _nss_files_init(code *UNRECOVERED_JUMPTABLE)

{
  DAT_00120530._0_1_ = '/';
  DAT_00120530._1_1_ = 'e';
  DAT_00120530._2_1_ = 't';
  DAT_00120530._3_1_ = 'c';
  DAT_00120530._4_1_ = '/';
  DAT_00120530._5_1_ = 'p';
  DAT_00120530._6_1_ = 'a';
  DAT_00120530._7_1_ = 's';
  DAT_00120538._0_1_ = 's';
  DAT_00120538._1_1_ = 'w';
  DAT_00120538._2_1_ = 'd';
  DAT_00120538._3_1_ = '\0';
  DAT_0011f51c = 0xffffffffffffffff;
  DAT_0011f524 = 0;
  DAT_0011f508 = 0;
  strncpy(&DAT_0011f524,(char *)&DAT_00120530,4);
  DAT_0011f518 = 0;
  DAT_0011f528 = 0;
  DAT_00120528 = "passwd";
  (*UNRECOVERED_JUMPTABLE)(0,&DAT_0011f508);
  DAT_0011f4f8._0_7_ = 0x72672f6374652f;
  DAT_0011f4f8._7_1_ = 'o';
  DAT_0011f4f8_8._0_1_ = 'u';
  DAT_0011f4f8_8._1_1_ = 'p';
  DAT_0011f4f8_8._2_1_ = '\0';
  DAT_0011e4e4 = 0xffffffffffffffff;
  DAT_0011e4ec = 0;
  DAT_0011e4d0 = 0;
  strncpy(&DAT_0011e4ec,(char *)&DAT_0011f4f8,4);
  DAT_0011e4e0 = 0;
  DAT_0011e4f0 = 0;
  DAT_0011f4f0 = "group";
  (*UNRECOVERED_JUMPTABLE)(1,&DAT_0011e4d0);
  DAT_0011e4c0._0_7_ = 0x6f682f6374652f;
  DAT_0011e4c0._7_1_ = 's';
  DAT_0011e4c0_8._0_1_ = 't';
  DAT_0011e4c0_8._1_1_ = 's';
  DAT_0011e4c0_8._2_1_ = '\0';
  DAT_0011d4ac = 0xffffffffffffffff;
  DAT_0011d4b4 = 0;
  DAT_0011d498 = 0;
  strncpy(&DAT_0011d4b4,(char *)&DAT_0011e4c0,4);
  DAT_0011d4a8 = 0;
  DAT_0011d4b8 = 0;
  DAT_0011e4b8 = "hosts";
  (*UNRECOVERED_JUMPTABLE)(2,&DAT_0011d498);
  DAT_0011d480._0_1_ = '/';
  DAT_0011d480._1_1_ = 'e';
  DAT_0011d480._2_1_ = 't';
  DAT_0011d480._3_1_ = 'c';
  DAT_0011d480._4_1_ = '/';
  DAT_0011d480._5_1_ = 'r';
  DAT_0011d480._6_1_ = 'e';
  DAT_0011d480._7_1_ = 's';
  DAT_0011d488._0_1_ = 'o';
  DAT_0011d488._1_1_ = 'l';
  DAT_0011d488._2_1_ = 'v';
  DAT_0011d488._3_1_ = '.';
  DAT_0011d488._4_1_ = 'c';
  DAT_0011d488._5_1_ = 'o';
  DAT_0011d488._6_1_ = 'n';
  DAT_0011d488._7_1_ = 'f';
  DAT_0011d490 = '\0';
  DAT_0011c46c = 0xffffffffffffffff;
  DAT_0011c474 = 0;
  DAT_0011c458 = 0;
  strncpy(&DAT_0011c474,(char *)&DAT_0011d480,4);
  DAT_0011c478 = 0;
  DAT_0011c468 = 1;
  DAT_0011d478 = "resolv.conf";
  (*UNRECOVERED_JUMPTABLE)(2,&DAT_0011c458);
  DAT_0011c448._0_6_ = 0x732f6374652f;
  DAT_0011c448._6_2_ = 0x7265;
  uRam000000000011c450 = 0x7365636976;
  DAT_0011b434 = 0xffffffffffffffff;
  DAT_0011b43c = 0;
  DAT_0011b420 = 0;
  strncpy(&DAT_0011b43c,(char *)&DAT_0011c448,4);
  DAT_0011b430 = 0;
  DAT_0011b440 = 0;
  DAT_0011c440 = "services";
  (*UNRECOVERED_JUMPTABLE)(3,&DAT_0011b420);
  DAT_0011a3e8 = 0;
  DAT_0011b410._0_6_ = 0x6e2f6374652f;
  DAT_0011b410._6_2_ = 0x7465;
  uRam000000000011b418 = 0x70756f7267;
  DAT_0011a3fc = 0xffffffffffffffff;
  DAT_0011a404 = 0;
  strncpy(&DAT_0011a404,(char *)&DAT_0011b410,4);
  DAT_0011a408 = 0;
  DAT_0011a3f8 = 0;
  DAT_0011b408 = "netgroup";
                    /* WARNING: Could not recover jumptable at 0x001087d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(4,&DAT_0011a3e8);
  return;
}

