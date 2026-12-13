// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_00488be0
// address: 0x488be0
// body: available
// range: 0x488be0-0x488ca3 inclusive
// range: 0x488ca8-0x488cd3 inclusive
// range: 0x488cd8-0x488d73 inclusive
// range: 0x488d78-0x488d7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_00488be0(long param_1,undefined1 *param_2,ulong param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  }
  if (param_3 == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    puVar4 = param_2;
    do {
      while( true ) {
        lVar1 = *(long *)(param_1 + 8);
        uVar5 = *(long *)(param_1 + 0x10) - lVar1;
        if ((long)uVar5 < 1) break;
        if (param_3 <= uVar5) {
          uVar5 = param_3;
        }
        param_3 = param_3 - uVar5;
        lVar3 = FUN_0043af78(lVar1,param_4,uVar5);
        if (lVar3 != 0) {
          lVar6 = lVar3 - lVar1;
          if ((-1 < param_5) && (lVar3 = lVar3 + 1, param_5 != 0)) {
            lVar6 = lVar6 + 1;
          }
          FUN_00401d00(puVar4,lVar1,lVar6);
          *(long *)(param_1 + 8) = lVar3;
          return puVar4 + (lVar6 - (long)param_2);
        }
        FUN_00401d00(puVar4,lVar1,uVar5);
        puVar4 = puVar4 + uVar5;
        *(ulong *)(param_1 + 8) = *(long *)(param_1 + 8) + uVar5;
        if (param_3 == 0) goto LAB_00488c84;
      }
      param_3 = param_3 - 1;
      iVar2 = FUN_004318b0(param_1,param_4);
      if (iVar2 == -1) {
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 0xffffffff;
          return puVar4 + -(long)param_2;
        }
        break;
      }
      if (param_4 == iVar2) {
        if (param_5 < 1) {
          if (param_5 != 0) {
            FUN_00431fb0(param_1,param_4);
            return puVar4 + -(long)param_2;
          }
        }
        else {
          *puVar4 = (char)param_4;
          puVar4 = puVar4 + 1;
        }
        return puVar4 + -(long)param_2;
      }
      *puVar4 = (char)iVar2;
      puVar4 = puVar4 + 1;
    } while (param_3 != 0);
LAB_00488c84:
    puVar4 = puVar4 + -(long)param_2;
  }
  return puVar4;
}

