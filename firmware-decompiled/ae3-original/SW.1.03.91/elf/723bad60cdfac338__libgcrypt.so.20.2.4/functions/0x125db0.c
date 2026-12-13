// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_00125db0
// address: 0x125db0
// body: available
// range: 0x125db0-0x12602f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125e58 to 0x10bd40 <EXTERNAL>::gpg_err_code_from_syserror (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00125db0(undefined8 *param_1,int param_2,undefined4 param_3,void *param_4,ulong param_5,
                  undefined *param_6,long param_7,void *param_8,size_t param_9)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar1 = param_2 + 7U >> 3;
  uVar5 = (ulong)uVar1;
  *param_1 = 0;
  if (param_6 == (undefined *)0x0 || param_7 == 0) {
    param_6 = &DAT_00193a4d;
    param_7 = 0;
  }
  uVar3 = FUN_0011fe00(param_3);
  uVar8 = uVar3 & 0xffffffff;
  if (((uVar5 - 2) + (uVar3 & 0xffffffff) * -2 < param_5) || (uVar1 == 0)) {
    return 0x42;
  }
  lVar4 = FUN_0010f8a0(1,uVar5);
  if (lVar4 == 0) {
    uVar5 = gpg_err_code_from_syserror();
    return uVar5;
  }
  uVar3 = uVar8 + 1;
  FUN_0011f614(param_3,lVar4 + uVar3,param_6,param_7);
  __dest = (void *)(lVar4 + (uVar5 - param_5));
  *(undefined1 *)((long)__dest + -1) = 1;
  memcpy(__dest,param_4,param_5);
  if (param_8 == (void *)0x0) {
    FUN_0015e534(lVar4 + 1,uVar8,1);
  }
  else {
    if (uVar8 != param_9) {
      FUN_0010f0e4(lVar4);
      return 0x2d;
    }
    memcpy((void *)(lVar4 + 1),param_8,param_9);
  }
  lVar9 = (uVar5 - 1) - uVar8;
  lVar6 = FUN_0010efb8(lVar9);
  if (lVar6 == 0) {
LAB_00125f08:
    uVar5 = gpg_err_code_from_syserror();
    uVar5 = uVar5 & 0xffffffff;
  }
  else {
    uVar1 = FUN_001255d4(lVar6,lVar9,lVar4 + 1,uVar8,param_3);
    if (uVar1 == 0) {
      for (uVar7 = uVar3; uVar7 < uVar5; uVar7 = uVar7 + 1) {
        *(byte *)(lVar4 + uVar7) =
             *(byte *)(lVar6 + (uVar7 - uVar8) + -1) ^ *(byte *)(lVar4 + uVar7);
      }
      FUN_0010f0e4(lVar6);
      lVar6 = FUN_0010efb8(uVar8);
      if (lVar6 == 0) goto LAB_00125f08;
      uVar1 = FUN_001255d4(lVar6,uVar8,lVar4 + uVar3,lVar9,param_3);
      if (uVar1 == 0) {
        for (uVar8 = 1; uVar8 < uVar3; uVar8 = uVar8 + 1) {
          *(byte *)(lVar4 + uVar8) = *(byte *)(lVar6 + uVar8 + -1) ^ *(byte *)(lVar4 + uVar8);
        }
        FUN_0010f0e4(lVar6);
        uVar1 = FUN_00165974(param_1,5,lVar4,uVar5,0);
        uVar5 = (ulong)uVar1;
        if ((uVar1 == 0) && (iVar2 = FUN_0010fc48(1), iVar2 != 0)) {
          FUN_0010e1fc("OAEP encoded data",*param_1);
        }
        goto LAB_00125f10;
      }
    }
    uVar5 = (ulong)uVar1;
    FUN_0010f0e4(lVar6);
  }
LAB_00125f10:
  FUN_0010f0e4(lVar4);
  return uVar5;
}

