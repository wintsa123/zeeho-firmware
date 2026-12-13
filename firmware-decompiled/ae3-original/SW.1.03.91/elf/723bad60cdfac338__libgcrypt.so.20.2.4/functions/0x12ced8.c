// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0012ced8
// address: 0x12ced8
// body: available
// range: 0x12ced8-0x12d0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ced8(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined1 auStack_10 [16];
  
  lVar1 = param_1 + 0x240;
  if (param_5 == 0) {
    FUN_0012bcfc(lVar1);
    pcVar4 = *(code **)(param_1 + 0x440);
  }
  else {
    pcVar4 = *(code **)(param_1 + 0x438);
  }
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  if ((*(byte *)(param_1 + 0x424) >> 1 & 1) == 0) {
    if (param_5 == 0) {
      pcVar4 = *(code **)(param_1 + 0x430);
      lVar2 = param_1 + 0x80;
      uVar8 = 0;
      for (; iVar7 = (int)uVar8, param_4 != 0; param_4 = param_4 + -1) {
        lVar3 = *(long *)(param_1 + 0x220) + 1;
        *(long *)(param_1 + 0x220) = lVar3;
        uVar6 = (uint)lVar3;
        uVar6 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
        uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        FUN_0012cbbc(lVar2,param_1 + (long)(int)LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10) * 0x10 + 0xe0
                    );
        uVar5 = FUN_0012ccf4(auStack_10,param_3);
        param_3 = param_3 + 0x10;
        FUN_0012cbbc(uVar5,lVar2);
        uVar8 = (*pcVar4)(lVar1,auStack_10,auStack_10);
        uVar8 = uVar8 & 0xffffffff;
        FUN_0012cbbc(auStack_10,lVar2);
        FUN_0012cbbc(param_1 + 0x90,auStack_10);
        FUN_0012ccf4(param_2,auStack_10);
        param_2 = param_2 + 0x10;
      }
    }
    else {
      pcVar4 = *(code **)(param_1 + 0x428);
      lVar2 = param_1 + 0x80;
      uVar8 = 0;
      for (; iVar7 = (int)uVar8, param_4 != 0; param_4 = param_4 + -1) {
        lVar3 = *(long *)(param_1 + 0x220) + 1;
        *(long *)(param_1 + 0x220) = lVar3;
        uVar6 = (uint)lVar3;
        uVar6 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
        uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        FUN_0012cbbc(lVar2,param_1 + (long)(int)LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10) * 0x10 + 0xe0
                    );
        FUN_0012ccf4(auStack_10,param_3);
        param_3 = param_3 + 0x10;
        FUN_0012cbbc(param_1 + 0x90,auStack_10);
        FUN_0012cbbc(auStack_10,lVar2);
        uVar8 = (*pcVar4)(lVar1,auStack_10,auStack_10);
        uVar8 = uVar8 & 0xffffffff;
        FUN_0012cbbc(auStack_10,lVar2);
        FUN_0012ccf4(param_2,auStack_10);
        param_2 = param_2 + 0x10;
      }
    }
    if (iVar7 != 0) {
      FUN_0010e718(iVar7 + 0x20);
    }
  }
  else {
    FUN_0012f584(param_1,param_2,param_3,param_4,param_5);
  }
  return 0;
}

