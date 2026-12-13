// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_00156cc8
// address: 0x156cc8
// body: available
// range: 0x156cc8-0x156f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00156cc8(long param_1,int param_2,ulong *param_3,uint param_4,int param_5)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = (long)param_2;
  uVar2 = 0;
  do {
    lVar1 = param_1 + 0x40;
    if (param_4 == 0) {
      return uVar2;
    }
    iVar4 = (int)lVar5;
    switch(param_5) {
    case 9:
      for (; iVar4 == 0 && 8 < param_4; param_4 = param_4 - 9) {
        FUN_00155e30(param_1,param_3);
        puVar3 = param_3 + 8;
        param_3 = param_3 + 9;
        *(ulong *)(param_1 + 0x40) = *(ulong *)(param_1 + 0x40) ^ *puVar3;
        uVar2 = FUN_00155eb4(param_1);
      }
      break;
    case 0xd:
      for (; iVar4 == 0 && 0xc < param_4; param_4 = param_4 - 0xd) {
        FUN_00155e30(param_1,param_3);
        *(ulong *)(param_1 + 0x40) = *(ulong *)(param_1 + 0x40) ^ param_3[8];
        *(ulong *)(param_1 + 0x48) = *(ulong *)(param_1 + 0x48) ^ param_3[9];
        *(ulong *)(param_1 + 0x50) = *(ulong *)(param_1 + 0x50) ^ param_3[10];
        *(ulong *)(param_1 + 0x58) = *(ulong *)(param_1 + 0x58) ^ param_3[0xb];
        *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) ^ param_3[0xc];
        uVar2 = FUN_00155eb4(param_1);
        param_3 = param_3 + 0xd;
      }
      break;
    case 0x11:
      for (; iVar4 == 0 && 0x10 < param_4; param_4 = param_4 - 0x11) {
        FUN_00155e30(param_1,param_3);
        FUN_00155e30(lVar1,param_3 + 8);
        *(ulong *)(param_1 + 0x80) = *(ulong *)(param_1 + 0x80) ^ param_3[0x10];
        uVar2 = FUN_00155eb4(param_1);
        param_3 = param_3 + 0x11;
      }
      break;
    case 0x12:
      for (; iVar4 == 0 && 0x11 < param_4; param_4 = param_4 - 0x12) {
        FUN_00155e30(param_1,param_3);
        FUN_00155e30(lVar1,param_3 + 8);
        *(ulong *)(param_1 + 0x80) = *(ulong *)(param_1 + 0x80) ^ param_3[0x10];
        *(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 0x88) ^ param_3[0x11];
        uVar2 = FUN_00155eb4(param_1);
        param_3 = param_3 + 0x12;
      }
      break;
    case 0x15:
      for (; iVar4 == 0 && 0x14 < param_4; param_4 = param_4 - 0x15) {
        FUN_00155e30(param_1,param_3);
        FUN_00155e30(lVar1,param_3 + 8);
        *(ulong *)(param_1 + 0x80) = *(ulong *)(param_1 + 0x80) ^ param_3[0x10];
        *(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 0x88) ^ param_3[0x11];
        *(ulong *)(param_1 + 0x90) = *(ulong *)(param_1 + 0x90) ^ param_3[0x12];
        *(ulong *)(param_1 + 0x98) = *(ulong *)(param_1 + 0x98) ^ param_3[0x13];
        *(ulong *)(param_1 + 0xa0) = *(ulong *)(param_1 + 0xa0) ^ param_3[0x14];
        uVar2 = FUN_00155eb4(param_1);
        param_3 = param_3 + 0x15;
      }
    }
    do {
      if (param_4 == 0) {
        return uVar2;
      }
      param_4 = param_4 - 1;
      puVar3 = param_3 + 1;
      *(ulong *)(param_1 + lVar5 * 8) = *(ulong *)(param_1 + lVar5 * 8) ^ *param_3;
      lVar5 = lVar5 + 1;
      param_3 = puVar3;
    } while (param_5 != (int)lVar5);
    lVar5 = 0;
    uVar2 = FUN_00155eb4(param_1);
  } while( true );
}

