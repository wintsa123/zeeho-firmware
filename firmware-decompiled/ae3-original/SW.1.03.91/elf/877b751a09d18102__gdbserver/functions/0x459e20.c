// 功能：功能未能确认；可见返回表达式 param_2 + 0x34。
// rea decompile_all
// name: FUN_00459e20
// address: 0x459e20
// body: available
// range: 0x459e20-0x45b2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00459e20(undefined8 param_1,ulong param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_0043e458(param_1,"org.gnu.gdb.aarch64.sve");
  uVar2 = FUN_004195c4(uVar1,"ieee_double");
  FUN_004197c4(uVar1,"svevdf",uVar2,param_3 << 1);
  uVar2 = FUN_004195c4(uVar1,"uint64");
  FUN_004197c4(uVar1,"svevdu",uVar2,param_3 << 1);
  uVar2 = FUN_004195c4(uVar1,"int64");
  FUN_004197c4(uVar1,"svevds",uVar2,param_3 << 1);
  uVar2 = FUN_004195c4(uVar1,"ieee_single");
  FUN_004197c4(uVar1,"svevsf",uVar2,param_3 << 2);
  uVar2 = FUN_004195c4(uVar1,"uint32");
  FUN_004197c4(uVar1,"svevsu",uVar2,param_3 << 2);
  uVar2 = FUN_004195c4(uVar1,"int32");
  FUN_004197c4(uVar1,"svevss",uVar2,param_3 << 2);
  uVar2 = FUN_004195c4(uVar1,"uint16");
  FUN_004197c4(uVar1,"svevhu",uVar2,param_3 << 3);
  uVar2 = FUN_004195c4(uVar1,"int16");
  FUN_004197c4(uVar1,"svevhs",uVar2,param_3 << 3);
  uVar2 = FUN_004195c4(uVar1,"uint8");
  FUN_004197c4(uVar1,"svevbu",uVar2,param_3 << 4);
  uVar2 = FUN_004195c4(uVar1,&DAT_0048e380);
  FUN_004197c4(uVar1,"svevbs",uVar2,param_3 << 4);
  uVar2 = FUN_00419a08(uVar1,"svevnd");
  uVar3 = FUN_004195c4(uVar1,"svevdf");
  FUN_00419ce8(uVar2,&DAT_0048e3b8,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevdu");
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevds");
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,"svevns");
  uVar3 = FUN_004195c4(uVar1,"svevsf");
  FUN_00419ce8(uVar2,&DAT_0048e3b8,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevsu");
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevss");
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,"svevnh");
  uVar3 = FUN_004195c4(uVar1,"svevhu");
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevhs");
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,"svevnb");
  uVar3 = FUN_004195c4(uVar1,"svevbu");
  FUN_00419ce8(uVar2,&DAT_0048e3c0,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevbs");
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar2 = FUN_00419a08(uVar1,&DAT_0048e5b8);
  uVar3 = FUN_004195c4(uVar1,"svevnd");
  FUN_00419ce8(uVar2,&DAT_0048e400,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevns");
  FUN_00419ce8(uVar2,&DAT_0048e3c8,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevnh");
  FUN_00419ce8(uVar2,&DAT_0048e408,uVar3);
  uVar3 = FUN_004195c4(uVar1,"svevnb");
  FUN_00419ce8(uVar2,&DAT_0048e410,uVar3);
  uVar2 = FUN_004195c4(uVar1,"uint8");
  FUN_004197c4(uVar1,&LAB_0048e5c0,uVar2,param_3 << 1);
  FUN_004196dc(uVar1,&DAT_0048e5c8,param_2 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e5d0,param_2 + 1 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e5d8,param_2 + 2 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e5e0,param_2 + 3 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e5e8,param_2 + 4 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e5f0,param_2 + 5 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e5f8,param_2 + 6 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e600,param_2 + 7 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e608,param_2 + 8 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e610,param_2 + 9 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e618,param_2 + 10 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e620,param_2 + 0xb & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e628,param_2 + 0xc & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e630,param_2 + 0xd & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e638,param_2 + 0xe & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e640,param_2 + 0xf & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e648,param_2 + 0x10 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e650,param_2 + 0x11 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e658,param_2 + 0x12 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e660,param_2 + 0x13 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e668,param_2 + 0x14 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e670,param_2 + 0x15 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e678,param_2 + 0x16 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e680,param_2 + 0x17 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e688,param_2 + 0x18 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e690,param_2 + 0x19 & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e698,param_2 + 0x1a & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e6a0,param_2 + 0x1b & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e6a8,param_2 + 0x1c & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e6b0,param_2 + 0x1d & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e6b8,param_2 + 0x1e & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e6c0,param_2 + 0x1f & 0xffffffff,1,0,param_3 << 7,&DAT_0048e5b8);
  FUN_004196dc(uVar1,&DAT_0048e520,param_2 + 0x20 & 0xffffffff,1,0,0x20,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e528,param_2 + 0x21 & 0xffffffff,1,0,0x20,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e6c8,param_2 + 0x22 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e6d0,param_2 + 0x23 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e6d8,param_2 + 0x24 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e6e0,param_2 + 0x25 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e6e8,param_2 + 0x26 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e6f0,param_2 + 0x27 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e6f8,param_2 + 0x28 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e700,param_2 + 0x29 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e708,param_2 + 0x2a & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e710,param_2 + 0x2b & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e718,param_2 + 0x2c & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e720,param_2 + 0x2d & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e728,param_2 + 0x2e & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e730,param_2 + 0x2f & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e738,param_2 + 0x30 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e740,param_2 + 0x31 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e748,param_2 + 0x32 & 0xffffffff,1,0,param_3 << 4,&LAB_0048e5c0);
  FUN_004196dc(uVar1,&DAT_0048e750,param_2 + 0x33 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  return param_2 + 0x34;
}

