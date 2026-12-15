// 功能：功能未能确认；函数体调用了 FUN_00124e34。
// rea decompile_all
// name: FUN_00125130
// address: 0x125130
// body: available
// range: 0x125130-0x1251ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125130(long param_1)

{
  ushort uVar1;
  short sVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  
  lVar3 = 0;
  uVar5 = 0x2b32;
  uVar6 = 0x4e65;
  uVar8 = 0x2b33;
  uVar9 = 0xffffd4cd;
  do {
    sVar2 = *(short *)(param_1 + lVar3);
    uVar4 = (uint)uVar5;
    if (sVar2 < 0) {
      if (sVar2 == -0x8000) {
        uVar7 = 0x7fff;
LAB_001251ac:
        sVar2 = FUN_00124e34(uVar7 >> 2 & 0xffff,0x6600);
        sVar2 = -sVar2;
        uVar9 = extraout_x8;
      }
      else {
        uVar1 = -sVar2;
        if (uVar4 < uVar1) {
          uVar7 = (ulong)(uint)(int)(short)uVar1;
          if ((uint)uVar6 < (uint)uVar1) goto LAB_001251ac;
          sVar2 = sVar2 + (short)uVar9;
        }
        else {
          sVar2 = sVar2 * 2;
        }
      }
    }
    else if ((int)sVar2 == uVar4 || (int)sVar2 < (int)uVar4) {
      sVar2 = (short)((int)sVar2 << 1);
    }
    else if ((int)(uint)uVar6 < (int)sVar2) {
      sVar2 = FUN_00124e34((ulong)(long)sVar2 >> 2 & 0xffff,0x6600);
      uVar9 = extraout_x8_00;
    }
    else {
      sVar2 = sVar2 + (short)uVar8;
    }
    *(short *)(param_1 + lVar3) = sVar2;
    lVar3 = lVar3 + 2;
    if (lVar3 == 0x10) {
      return;
    }
  } while( true );
}

