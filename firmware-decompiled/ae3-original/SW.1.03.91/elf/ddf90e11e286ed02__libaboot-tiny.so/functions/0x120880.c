// 功能：功能未能确认；可见将 0x60 写入 DAT_00151ce0 的操作。
// rea decompile_all
// name: FUN_00120880
// address: 0x120880
// body: available
// range: 0x120880-0x120fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120880(undefined8 *param_1)

{
  undefined8 uVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  DAT_00151ce0 = 0x60;
  DAT_00151ce1 = 0;
  DAT_00151ce2 = 0;
  DAT_00151ce6 = 0x3a;
  DAT_00151ce7 = 0xff;
  if (param_1 == (undefined8 *)0x0) {
    DAT_00151cf8 = 0x2ff;
    DAT_00151d00 = 0x100000000000000;
  }
  else {
    DAT_00151cf8 = *param_1;
    DAT_00151d00 = param_1[1];
  }
  FUN_0011ea30(&DAT_00151ce8,&DAT_00151cf8);
  (&DAT_00151d08)[DAT_00151974] = 0x86;
  (&DAT_00151d09)[DAT_00151974] = 0;
  (&DAT_00151d0c)[DAT_00151974] = DAT_00151b7c;
  (&DAT_00151d0d)[DAT_00151974] = 0;
  uVar6 = (ulong)DAT_00151974;
  uVar3 = FUN_0011ee48(0x708);
  *(undefined2 *)(&DAT_00151d0e + uVar6) = uVar3;
  *(undefined4 *)(&DAT_00151d10 + DAT_00151974) = 0;
  *(undefined4 *)(&DAT_00151d14 + DAT_00151974) = 0;
  DAT_001522bc = 0x38;
  DAT_00147f10 = 0xc;
  for (DAT_0014b498 = &DAT_00151af0; DAT_0014b498 < &DAT_00151b50;
      DAT_0014b498 = DAT_0014b498 + 0x20) {
    if ((*DAT_0014b498 != '\0') && (DAT_0014b498[0x13] != '\0')) {
      (&DAT_00151d0c)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] = 3;
      (&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] = 4;
      (&DAT_00151d0e)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] = DAT_0014b498[0x12];
      *(char *)((ulong)DAT_00151974 + (ulong)DAT_00147f10 + 0x151d0f) = DAT_0014b498[0x1c];
      uVar7 = (ulong)DAT_00151974;
      uVar6 = (ulong)DAT_00147f10;
      uVar5 = FUN_0011edd8(*(undefined4 *)(DAT_0014b498 + 0x14));
      *(undefined4 *)(&DAT_00151d10 + uVar7 + uVar6) = uVar5;
      uVar7 = (ulong)DAT_00151974;
      uVar6 = (ulong)DAT_00147f10;
      uVar5 = FUN_0011edd8(*(undefined4 *)(DAT_0014b498 + 0x18));
      *(undefined4 *)(&DAT_00151d14 + uVar7 + uVar6) = uVar5;
      *(undefined4 *)(&DAT_00151d18 + (ulong)DAT_00151974 + (ulong)DAT_00147f10) = 0;
      uVar7 = (ulong)DAT_00151974;
      uVar6 = (ulong)DAT_00147f10;
      uVar1 = *(undefined8 *)(DAT_0014b498 + 10);
      *(undefined8 *)(&DAT_00151d1c + uVar7 + uVar6) = *(undefined8 *)(DAT_0014b498 + 2);
      *(undefined8 *)(&DAT_00151d24 + uVar7 + uVar6) = uVar1;
      DAT_00147f10 = DAT_00147f10 + 0x20;
      DAT_001522bc = DAT_001522bc + 0x20;
    }
  }
  FUN_001069f8(&DAT_00151d0c + (ulong)DAT_00151974 + (ulong)DAT_00147f10,1);
  DAT_001522bc = DAT_001522bc + 8;
  DAT_00147f10 = DAT_00147f10 + 8;
  (&DAT_00151d0c)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] = 5;
  (&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] = 1;
  *(undefined2 *)(&DAT_00151d0e + (ulong)DAT_00151974 + (ulong)DAT_00147f10) = 0;
  uVar7 = (ulong)DAT_00151974;
  uVar6 = (ulong)DAT_00147f10;
  uVar5 = FUN_0011edd8(0x5dc);
  *(undefined4 *)(&DAT_00151d10 + uVar7 + uVar6) = uVar5;
  DAT_00147f10 = DAT_00147f10 + 8;
  sVar2 = DAT_001522bc + -0x20;
  DAT_001522bc = DAT_001522bc + 8;
  FUN_00122b68(&DAT_00151ce0,sVar2);
  *(undefined2 *)(&DAT_00151d0a + DAT_00151974) = 0;
  uVar6 = (ulong)DAT_00151974;
  uVar4 = FUN_0012033c();
  *(ushort *)(&DAT_00151d0a + uVar6) = ~uVar4;
  return;
}

