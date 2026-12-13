// 功能：功能未能确认；检查条件 param_2 < 0。
// rea decompile_all
// name: FUN_0018ee38
// address: 0x18ee38
// body: available
// range: 0x18ee38-0x18efdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0018ee38(long *param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 local_c;
  undefined8 local_8;
  
  lVar3 = *param_1;
  lVar4 = *(long *)(lVar3 + 0x18);
  if ((*(uint *)(param_1 + 10) >> 2 & 1) == 0) {
    uVar5 = *(uint *)(param_1 + 10) & 4;
  }
  else {
    if (*(int *)(lVar4 + 0x58) == 0) {
      uVar5 = 0;
      if (*(long *)(lVar4 + 0x48) == 0) {
        for (lVar3 = 0; (int)lVar3 < *(int *)(lVar4 + 0x18); lVar3 = lVar3 + 1) {
          if (*(char *)(*(long *)(lVar4 + 0x28) + lVar3) == '\0') {
            *(undefined4 *)(param_1[2] + lVar3 * 4) = 0xffffffff;
          }
        }
      }
      else {
        for (uVar6 = 0; (int)uVar6 < *(int *)(lVar4 + 0x18); uVar6 = uVar6 + 1) {
          if (*(char *)(*(long *)(lVar4 + 0x28) + uVar6) == '\0') {
            lVar3 = param_1[2];
            *(undefined4 *)(lVar3 + uVar6 * 4) = 0;
            uVar1 = FUN_0018e6dc(param_1,uVar6 & 0xffffffff,&local_8,&local_c);
            if ((uVar1 != 0) ||
               (uVar1 = FUN_00118534(lVar4,8,local_8,local_c,lVar3 + uVar6 * 4,&LAB_00118c10),
               uVar1 != 0)) goto LAB_0018ee8c;
          }
        }
      }
    }
    else {
      uVar2 = FUN_00118b6c();
      uVar1 = FUN_0018e510(*(undefined8 *)(lVar3 + 0x28),uVar2,param_1[2]);
LAB_0018ee8c:
      uVar5 = uVar1;
    }
    *(uint *)(param_1 + 10) = *(uint *)(param_1 + 10) & 0xfffffffb;
  }
  if (param_2 < 0) {
    *param_3 = 0;
    for (lVar3 = 0; (int)lVar3 < *(int *)(lVar4 + 0x18); lVar3 = lVar3 + 1) {
      *param_3 = *param_3 + *(int *)(param_1[2] + lVar3 * 4);
    }
  }
  else if (param_2 < *(int *)(lVar4 + 0x18)) {
    *param_3 = *(int *)(param_1[2] + (long)param_2 * 4);
  }
  else {
    uVar5 = 0x19;
    *param_3 = 0;
  }
  return uVar5;
}

