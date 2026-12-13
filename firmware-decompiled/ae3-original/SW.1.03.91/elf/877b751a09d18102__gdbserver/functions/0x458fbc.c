// 功能：功能未能确认；函数体调用了 FUN_0043e458、FUN_004195c4。
// rea decompile_all
// name: FUN_00458fbc
// address: 0x458fbc
// body: available
// range: 0x458fbc-0x459e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00458fbc(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_0043e458(param_1,"org.gnu.gdb.aarch64.fpu");
  uVar2 = FUN_004195c4(uVar1,"ieee_double");
  FUN_004197c4(uVar1,&DAT_0048e2f0,uVar2,2);
  uVar2 = FUN_004195c4(uVar1,"uint64");
  FUN_004197c4(uVar1,&DAT_0048e300,uVar2,2);
  uVar2 = FUN_004195c4(uVar1,"int64");
  FUN_004197c4(uVar1,&DAT_0048e310,uVar2,2);
  uVar2 = FUN_004195c4(uVar1,"ieee_single");
  FUN_004197c4(uVar1,&DAT_0048e328,uVar2,4);
  uVar2 = FUN_004195c4(uVar1,"uint32");
  FUN_004197c4(uVar1,&DAT_0048e338,uVar2,4);
  uVar2 = FUN_004195c4(uVar1,"int32");
  FUN_004197c4(uVar1,&DAT_0048e348,uVar2,4);
  uVar2 = FUN_004195c4(uVar1,"uint16");
  FUN_004197c4(uVar1,&DAT_0048e358,uVar2,8);
  uVar2 = FUN_004195c4(uVar1,"int16");
  FUN_004197c4(uVar1,&DAT_0048e368,uVar2,8);
  uVar2 = FUN_004195c4(uVar1,"uint8");
  FUN_004197c4(uVar1,&DAT_0048e378,uVar2,0x10);
  uVar2 = FUN_004195c4(uVar1,&DAT_0048e380);
  FUN_004197c4(uVar1,&LAB_0048e388,uVar2,0x10);
  uVar2 = FUN_004195c4(uVar1,"uint128");
  FUN_004197c4(uVar1,&DAT_0048e398,uVar2,1);
  uVar2 = FUN_004195c4(uVar1,"int128");
  FUN_004197c4(uVar1,&DAT_0048e3a8,uVar2,1);
  uVar2 = FUN_00419a08(uVar1,&DAT_0048e3b0);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e2f0);
  FUN_00419ce8(uVar2,&DAT_0048e3b8,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e300);
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e310);
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,&DAT_0048e3d0);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e328);
  FUN_00419ce8(uVar2,&DAT_0048e3b8,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e338);
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e348);
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,&DAT_0048e3d8);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e358);
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e368);
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,&DAT_0048e3e0);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e378);
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,&LAB_0048e388);
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,&DAT_0048e3e8);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e398);
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e3a8);
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,"aarch64v");
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e3b0);
  FUN_00419ce8(uVar2,&DAT_0048e400,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e3d0);
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e3d8);
  FUN_00419ce8(uVar2,&DAT_0048e408,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e3e0);
  FUN_00419ce8(uVar2,&DAT_0048e410,uVar3);
  uVar3 = FUN_004195c4(uVar1,&DAT_0048e3e8);
  FUN_00419ce8(uVar2,&DAT_0048e418,uVar3);
  FUN_004196dc(uVar1,&DAT_0048e420,0x22,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e428,0x23,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e430,0x24,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e438,0x25,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e440,0x26,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e448,0x27,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e450,0x28,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e458,0x29,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e460,0x2a,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e468,0x2b,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e470,0x2c,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e478,0x2d,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e480,0x2e,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e488,0x2f,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e490,0x30,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e498,0x31,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4a0,0x32,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4a8,0x33,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4b0,0x34,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4b8,0x35,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4c0,0x36,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4c8,0x37,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4d0,0x38,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4d8,0x39,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4e0,0x3a,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4e8,0x3b,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4f0,0x3c,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e4f8,0x3d,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e500,0x3e,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e508,0x3f,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e510,0x40,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e518,0x41,1,0,0x80,"aarch64v");
  FUN_004196dc(uVar1,&DAT_0048e520,0x42,1,0,0x20,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e528,0x43,1,0,0x20,&DAT_0048e190);
  return 0x44;
}

