// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00124ed4
// address: 0x124ed4
// body: available
// range: 0x124ed4-0x1253ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124ed4(long param_1)

{
  *(undefined1 **)(param_1 + 0x438) = &LAB_001186ac;
  *(undefined1 **)(param_1 + 0x440) = &LAB_001188bc;
  *(undefined1 **)(param_1 + 0x448) = &LAB_00118afc;
  *(undefined1 **)(param_1 + 0x450) = &LAB_00118d78;
  *(undefined1 **)(param_1 + 0x458) = &LAB_00118ff4;
  *(undefined1 **)(param_1 + 0x460) = &LAB_00119284;
  *(undefined1 **)(param_1 + 0x468) = &LAB_00119500;
  *(undefined1 **)(param_1 + 0x470) = &LAB_00119764;
  *(undefined1 **)(param_1 + 0x478) = &LAB_001199d8;
  *(undefined1 **)(param_1 + 0x480) = &LAB_00119c04;
  *(undefined1 **)(param_1 + 0x488) = &LAB_00119fe0;
  *(undefined **)(param_1 + 0x4a0) = &DAT_0011a2c0;
  *(undefined **)(param_1 + 0x4a8) = &DAT_0011a2c8;
  *(undefined **)(param_1 + 0x4b0) = &DAT_0011a2d0;
  *(undefined1 **)(param_1 + 0x4b8) = &LAB_0011a5bc;
  *(undefined **)(param_1 + 0x4c0) = &DAT_0011a89c;
  *(undefined1 **)(param_1 + 0x4c8) = &LAB_0011ab90;
  *(undefined1 **)(param_1 + 0x4d0) = &LAB_0011b168;
  *(undefined1 **)(param_1 + 0x4d8) = &LAB_0011b75c;
  *(undefined1 **)(param_1 + 0x4e0) = &LAB_0011bd6c;
  *(undefined1 **)(param_1 + 0x4e8) = &LAB_0011c514;
  *(undefined1 **)(param_1 + 0x4f0) = &LAB_0011ce54;
  *(undefined1 **)(param_1 + 0x4f8) = &LAB_0011d7b8;
  *(undefined **)(param_1 + 0x520) = &DAT_0011dc78;
  *(undefined **)(param_1 + 0x528) = &DAT_0011dc80;
  *(undefined **)(param_1 + 0x530) = &DAT_0011dc88;
  *(undefined1 **)(param_1 + 0x538) = &LAB_0011df34;
  *(undefined1 **)(param_1 + 0x540) = &LAB_0011e474;
  *(undefined1 **)(param_1 + 0x420) = &LAB_00118014;
  *(undefined1 **)(param_1 + 0x548) = &LAB_0011ea00;
  *(undefined1 **)(param_1 + 0x428) = &LAB_00118260;
  *(undefined1 **)(param_1 + 0x430) = &LAB_0011847c;
  *(undefined1 **)(param_1 + 0x550) = &LAB_0011efd4;
  *(undefined1 **)(param_1 + 0x558) = &LAB_0011f584;
  *(undefined1 **)(param_1 + 0x560) = &LAB_0011fb18;
  *(undefined1 **)(param_1 + 0x568) = &LAB_00120240;
  *(undefined1 **)(param_1 + 0x570) = &LAB_00120b04;
  *(undefined1 **)(param_1 + 0x578) = &LAB_001213a4;
  *(undefined1 **)(param_1 + 0x5a0) = &LAB_001218ec;
  *(undefined1 **)(param_1 + 0x5a8) = &LAB_00121b50;
  *(undefined1 **)(param_1 + 0x5b0) = &LAB_00121ec4;
  *(undefined1 **)(param_1 + 0x5b8) = &LAB_0012224c;
  *(undefined1 **)(param_1 + 0x5c0) = &LAB_00122530;
  *(undefined1 **)(param_1 + 0x5c8) = &LAB_001229a0;
  *(undefined1 **)(param_1 + 0x5d0) = &LAB_00122f80;
  *(undefined1 **)(param_1 + 0x5d8) = &LAB_00123454;
  *(code **)(param_1 + 0x5e0) = FUN_00124914;
  *(undefined1 **)(param_1 + 0x5e8) = &LAB_00123810;
  *(undefined1 **)(param_1 + 0x5f0) = &LAB_00123b44;
  *(code **)(param_1 + 0x5f8) = FUN_00123ef4;
  *(code **)(param_1 + 0x600) = FUN_00124028;
  *(code **)(param_1 + 0x608) = FUN_00124154;
  *(code **)(param_1 + 0x610) = FUN_0012424c;
  *(undefined1 **)(param_1 + 0x618) = &LAB_00117ed4;
  *(undefined1 **)(param_1 + 0x620) = &LAB_00118150;
  *(undefined1 **)(param_1 + 0x628) = &LAB_0011836c;
  *(undefined1 **)(param_1 + 0x630) = &LAB_00118588;
  *(undefined1 **)(param_1 + 0x638) = &LAB_001187b4;
  *(undefined1 **)(param_1 + 0x640) = &LAB_001189bc;
  *(undefined1 **)(param_1 + 0x648) = &LAB_00118c34;
  *(undefined1 **)(param_1 + 0x650) = &LAB_00118eac;
  *(undefined1 **)(param_1 + 0x658) = &LAB_00119134;
  *(undefined1 **)(param_1 + 0x660) = &LAB_001193bc;
  *(undefined1 **)(param_1 + 0x668) = &LAB_0011962c;
  *(undefined1 **)(param_1 + 0x670) = &LAB_00119890;
  *(undefined1 **)(param_1 + 0x678) = &LAB_00119b08;
  *(undefined1 **)(param_1 + 0x680) = &LAB_00119cf8;
  *(undefined **)(param_1 + 0x698) = &DAT_0011a2bc;
  *(undefined **)(param_1 + 0x6a0) = &DAT_0011a2c4;
  *(undefined **)(param_1 + 0x6a8) = &DAT_0011a2cc;
  *(undefined1 **)(param_1 + 0x6b0) = &LAB_0011a2d4;
  *(undefined **)(param_1 + 0x6b8) = &DAT_0011a898;
  *(undefined1 **)(param_1 + 0x6c0) = &LAB_0011a8a0;
  *(undefined1 **)(param_1 + 0x6c8) = &LAB_0011ae78;
  *(undefined1 **)(param_1 + 0x6d0) = &LAB_0011b44c;
  *(undefined1 **)(param_1 + 0x6d8) = &LAB_0011ba60;
  *(undefined1 **)(param_1 + 0x6e0) = &LAB_0011c070;
  *(undefined1 **)(param_1 + 0x6e8) = &LAB_0011c9ac;
  *(undefined1 **)(param_1 + 0x6f0) = &LAB_0011d2f0;
  *(undefined **)(param_1 + 0x718) = &DAT_0011dc74;
  *(undefined **)(param_1 + 0x720) = &DAT_0011dc7c;
  *(undefined **)(param_1 + 0x728) = &DAT_0011dc84;
  *(undefined1 **)(param_1 + 0x730) = &LAB_0011dc8c;
  *(undefined1 **)(param_1 + 0x738) = &LAB_0011e1d0;
  *(undefined1 **)(param_1 + 0x740) = &LAB_0011e710;
  *(undefined1 **)(param_1 + 0x748) = &LAB_0011ece4;
  *(undefined1 **)(param_1 + 0x750) = &LAB_0011f2b8;
  *(undefined1 **)(param_1 + 0x758) = &LAB_0011f848;
  *(undefined1 **)(param_1 + 0x760) = &LAB_0011fddc;
  *(undefined1 **)(param_1 + 0x768) = &LAB_0012069c;
  *(undefined1 **)(param_1 + 0x770) = &LAB_00120f60;
  *(undefined1 **)(param_1 + 0x798) = &LAB_001217e0;
  *(undefined1 **)(param_1 + 0x7a0) = &LAB_001219f0;
  *(undefined1 **)(param_1 + 0x7a8) = &LAB_00121c9c;
  *(undefined1 **)(param_1 + 0x7b0) = &LAB_001220c8;
  *(undefined1 **)(param_1 + 0x7b8) = &LAB_001223ac;
  *(undefined1 **)(param_1 + 0x7c0) = &LAB_00122690;
  *(undefined1 **)(param_1 + 0x7c8) = &LAB_00122c98;
  *(undefined1 **)(param_1 + 2000) = &LAB_0012324c;
  *(undefined1 **)(param_1 + 0x7f0) = &LAB_0011847c;
  *(undefined1 **)(param_1 + 0x7f8) = &LAB_0011847c;
  *(undefined1 **)(param_1 + 0x800) = &LAB_0011847c;
  *(undefined1 **)(param_1 + 0x808) = &LAB_0011847c;
  *(code **)(param_1 + 0x7d8) = FUN_00124344;
  *(undefined1 **)(param_1 + 0x7e0) = &LAB_00123640;
  *(undefined1 **)(param_1 + 0x7e8) = &LAB_001239c4;
  return;
}

