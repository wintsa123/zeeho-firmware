// 功能：功能未能确认；函数体调用了 FUN_00264bf0、FUN_00264c44。
// rea decompile_all
// name: FUN_00264e04
// address: 0x264e04
// body: available
// range: 0x264e04-0x265163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x265160 to 0x264c24 FUN_00264c24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00264e04(undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint *extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  long extraout_x8_13;
  long extraout_x8_14;
  long extraout_x8_15;
  long extraout_x8_16;
  long extraout_x8_17;
  long extraout_x8_18;
  long extraout_x8_19;
  long extraout_x8_20;
  long extraout_x8_21;
  long extraout_x8_22;
  long extraout_x8_23;
  long extraout_x8_24;
  long extraout_x8_25;
  long extraout_x8_26;
  long extraout_x8_27;
  long extraout_x8_28;
  long extraout_x8_29;
  long extraout_x8_30;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint extraout_w9_03;
  uint extraout_w9_04;
  uint extraout_w9_05;
  uint extraout_w9_06;
  ulong extraout_x9;
  uint extraout_w10;
  uint extraout_w10_00;
  uint extraout_w10_01;
  uint extraout_w10_02;
  uint extraout_w10_03;
  uint extraout_w10_04;
  uint extraout_w10_05;
  uint extraout_w10_06;
  uint extraout_w10_07;
  uint extraout_w10_08;
  uint extraout_w10_09;
  uint extraout_w10_10;
  uint extraout_w10_11;
  uint extraout_w10_12;
  uint extraout_w10_13;
  uint extraout_w10_14;
  uint extraout_w11;
  uint extraout_w11_00;
  uint extraout_w11_01;
  uint extraout_w11_02;
  uint extraout_w11_03;
  uint extraout_w11_04;
  uint extraout_w11_05;
  uint extraout_w11_06;
  
  uVar1 = FUN_00264bf0(param_3,param_1,0);
  FUN_00264bf0(param_1,1);
  uVar2 = FUN_00264bf0(param_1,2);
  uVar3 = FUN_00264bf0(param_1,3);
  uVar4 = FUN_00264c44(uVar3 ^ *extraout_x8 ^ extraout_w11);
  uVar1 = uVar1 ^ uVar4;
  uVar4 = FUN_00264c44(uVar1 ^ *(uint *)(extraout_x8_00 + 4) ^ extraout_w10);
  uVar4 = FUN_00264c44(uVar3 ^ *(uint *)(extraout_x8_01 + 8) ^ uVar1 ^ extraout_w9 ^ uVar4);
  uVar2 = uVar2 ^ uVar4;
  uVar4 = FUN_00264c44(uVar2 ^ *(uint *)(extraout_x8_02 + 0xc) ^ extraout_w10_00);
  uVar3 = uVar3 ^ uVar4;
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_03 + 0x10) ^ extraout_w11_00);
  uVar1 = uVar1 ^ uVar4;
  uVar4 = FUN_00264c98(uVar1 ^ *(uint *)(extraout_x8_04 + 0x14) ^ extraout_w10_01);
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_05 + 0x18) ^ uVar1 ^ extraout_w9_00 ^ uVar4);
  uVar2 = uVar2 ^ uVar4;
  uVar4 = FUN_00264c98(uVar2 ^ *(uint *)(extraout_x8_06 + 0x1c) ^ extraout_w10_02);
  uVar3 = uVar3 ^ uVar4;
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_07 + 0x20) ^ extraout_w11_01);
  uVar1 = uVar1 ^ uVar4;
  uVar4 = FUN_00264c98(uVar1 ^ *(uint *)(extraout_x8_08 + 0x24) ^ extraout_w10_03);
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_09 + 0x28) ^ uVar1 ^ extraout_w9_01 ^ uVar4);
  uVar2 = uVar2 ^ uVar4;
  uVar4 = FUN_00264c98(uVar2 ^ *(uint *)(extraout_x8_10 + 0x2c) ^ extraout_w10_04);
  uVar3 = uVar3 ^ uVar4;
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_11 + 0x30) ^ extraout_w11_02);
  uVar1 = uVar1 ^ uVar4;
  uVar4 = FUN_00264c98(uVar1 ^ *(uint *)(extraout_x8_12 + 0x34) ^ extraout_w10_05);
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_13 + 0x38) ^ uVar1 ^ extraout_w9_02 ^ uVar4);
  uVar2 = uVar2 ^ uVar4;
  uVar4 = FUN_00264c98(uVar2 ^ *(uint *)(extraout_x8_14 + 0x3c) ^ extraout_w10_06);
  uVar3 = uVar3 ^ uVar4;
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_15 + 0x40) ^ extraout_w11_03);
  uVar1 = uVar1 ^ uVar4;
  uVar4 = FUN_00264c98(uVar1 ^ *(uint *)(extraout_x8_16 + 0x44) ^ extraout_w10_07);
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_17 + 0x48) ^ uVar1 ^ extraout_w9_03 ^ uVar4);
  uVar2 = uVar2 ^ uVar4;
  uVar4 = FUN_00264c98(uVar2 ^ *(uint *)(extraout_x8_18 + 0x4c) ^ extraout_w10_08);
  uVar3 = uVar3 ^ uVar4;
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_19 + 0x50) ^ extraout_w11_04);
  uVar1 = uVar1 ^ uVar4;
  uVar4 = FUN_00264c98(uVar1 ^ *(uint *)(extraout_x8_20 + 0x54) ^ extraout_w10_09);
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_21 + 0x58) ^ uVar1 ^ extraout_w9_04 ^ uVar4);
  uVar2 = uVar2 ^ uVar4;
  uVar4 = FUN_00264c98(uVar2 ^ *(uint *)(extraout_x8_22 + 0x5c) ^ extraout_w10_10);
  uVar3 = uVar3 ^ uVar4;
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_23 + 0x60) ^ extraout_w11_05);
  uVar1 = uVar1 ^ uVar4;
  uVar4 = FUN_00264c98(uVar1 ^ *(uint *)(extraout_x8_24 + 100) ^ extraout_w10_11);
  uVar4 = FUN_00264c98(uVar3 ^ *(uint *)(extraout_x8_25 + 0x68) ^ uVar1 ^ extraout_w9_05 ^ uVar4);
  uVar2 = uVar2 ^ uVar4;
  uVar4 = FUN_00264c98(uVar2 ^ *(uint *)(extraout_x8_26 + 0x6c) ^ extraout_w10_12);
  uVar3 = uVar3 ^ uVar4;
  uVar4 = FUN_00264c44(uVar3 ^ *(uint *)(extraout_x8_27 + 0x70) ^ extraout_w11_06);
  uVar6 = (ulong)(uVar1 ^ uVar4);
  uVar1 = FUN_00264c44(uVar1 ^ uVar4 ^ *(uint *)(extraout_x8_28 + 0x74) ^ extraout_w10_13);
  uVar1 = FUN_00264c44(uVar3 ^ *(uint *)(extraout_x8_29 + 0x78) ^
                       (uint)uVar6 ^ extraout_w9_06 ^ uVar1);
  uVar5 = (ulong)(uVar2 ^ uVar1);
  uVar1 = FUN_00264c44(uVar2 ^ uVar1 ^ *(uint *)(extraout_x8_30 + 0x7c) ^ extraout_w10_14);
  FUN_00264c24(uVar3 ^ uVar1,param_2);
  FUN_00264c24(uVar5 & 0xffffffff,param_2 + 4);
  FUN_00264c24(extraout_x9 & 0xffffffff,param_2 + 8);
  FUN_00264c24(uVar6 & 0xffffffff,param_2 + 0xc);
  return;
}

