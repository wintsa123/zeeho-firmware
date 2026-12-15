// 功能：功能未能确认；可见返回表达式 param_2 + 0x22。
// rea decompile_all
// name: FUN_00458608
// address: 0x458608
// body: available
// range: 0x458608-0x458fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00458608(undefined8 param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0043e458(param_1,"org.gnu.gdb.aarch64.core");
  uVar2 = FUN_00419ad0(uVar1,"cpsr_flags",4);
  FUN_00419f3c(uVar2,0,&DAT_0048e120);
  FUN_00419f3c(uVar2,1,&DAT_0048e128);
  FUN_00419e84(uVar2,&DAT_0048e130,2,3);
  FUN_00419f3c(uVar2,4,&DAT_0048e138);
  FUN_00419f3c(uVar2,5,&DAT_0048e128);
  FUN_00419f3c(uVar2,6,&DAT_0048e140);
  FUN_00419f3c(uVar2,7,&DAT_0048e148);
  FUN_00419f3c(uVar2,8,&DAT_0048e150);
  FUN_00419f3c(uVar2,9,&DAT_0048e158);
  FUN_00419f3c(uVar2,0x14,&DAT_0048e160);
  FUN_00419f3c(uVar2,0x15,&DAT_0048e168);
  FUN_00419f3c(uVar2,0x1c,&DAT_0048e170);
  FUN_00419f3c(uVar2,0x1d,&DAT_0048e178);
  FUN_00419f3c(uVar2,0x1e,&DAT_0048e180);
  FUN_00419f3c(uVar2,0x1f,&DAT_0048e188);
  FUN_004196dc(uVar1,&DAT_0048e198,param_2 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1a0,param_2 + 1 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1a8,param_2 + 2 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1b0,param_2 + 3 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1b8,param_2 + 4 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1c0,param_2 + 5 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1c8,param_2 + 6 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1d0,param_2 + 7 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1d8,param_2 + 8 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1e0,param_2 + 9 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1e8,param_2 + 10 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1f0,param_2 + 0xb & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e1f8,param_2 + 0xc & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e200,param_2 + 0xd & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e208,param_2 + 0xe & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e210,param_2 + 0xf & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e218,param_2 + 0x10 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e220,param_2 + 0x11 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e228,param_2 + 0x12 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e230,param_2 + 0x13 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e238,param_2 + 0x14 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e240,param_2 + 0x15 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e248,param_2 + 0x16 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e250,param_2 + 0x17 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e258,param_2 + 0x18 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e260,param_2 + 0x19 & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e268,param_2 + 0x1a & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e270,param_2 + 0x1b & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e278,param_2 + 0x1c & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e280,param_2 + 0x1d & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e288,param_2 + 0x1e & 0xffffffff,1,0,0x40,&DAT_0048e190);
  FUN_004196dc(uVar1,&DAT_0048e2a0,param_2 + 0x1f & 0xffffffff,1,0,0x40,"data_ptr");
  FUN_004196dc(uVar1,&DAT_0048e2b8,param_2 + 0x20 & 0xffffffff,1,0,0x40,"code_ptr");
  FUN_004196dc(uVar1,&DAT_0048e2c0,param_2 + 0x21 & 0xffffffff,1,0,0x20,"cpsr_flags");
  return param_2 + 0x22;
}

