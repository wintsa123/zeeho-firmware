// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004169d0
// address: 0x4169d0
// body: available
// range: 0x4169d0-0x416adb inclusive
// range: 0x416ae0-0x416b03 inclusive
// range: 0x416b08-0x416c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00416b64) */
/* WARNING: Removing unreachable block (ram,0x00416a08) */
/* WARNING: Removing unreachable block (ram,0x00416a54) */
/* WARNING: Removing unreachable block (ram,0x00416bac) */

long FUN_004169d0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar2 = FUN_00401240(param_1);
  lVar2 = FUN_004184e8(&DAT_005273d8,param_1,lVar2 + 1,0,param_2,0,0,0,0,param_3,0);
  if (lVar2 == 0) {
    lVar3 = FUN_00418310(param_2);
    if (((lVar3 == 0) || (param_2 = FUN_00439e78(), param_2 != 0)) &&
       (uVar1 = FUN_00418b48(param_2,&local_28,&uStack_20,&local_18,&uStack_10,&local_8),
       uVar1 != 0xffffffff)) {
      lVar2 = FUN_00401240(param_1);
      lVar2 = FUN_004184e8(&DAT_005273d8,param_1,lVar2 + 1,uVar1,local_28,local_18,uStack_10,local_8
                           ,uStack_20,param_3,1);
      if (lVar2 != 0) {
        if (*(int *)(lVar2 + 8) < 1) {
          FUN_00416c60(lVar2,param_4);
        }
        if ((*(long *)(lVar2 + 0x10) == 0) && (lVar4 = *(long *)(lVar2 + 0x20), lVar4 != 0)) {
          iVar5 = 0;
          do {
            if (*(int *)(lVar4 + 8) < 1) {
              FUN_00416c60(lVar4,param_4);
            }
            lVar4 = lVar2 + (long)iVar5 * 8;
            iVar5 = iVar5 + 1;
          } while ((*(long *)(*(long *)(lVar4 + 0x20) + 0x10) == 0) &&
                  (lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0));
        }
        if (lVar3 != 0) {
          FUN_00437fd0(param_2);
        }
      }
      if ((uVar1 & 1) != 0) {
        FUN_00437fd0(local_8);
      }
    }
    else {
      lVar2 = 0;
    }
  }
  else {
    if (*(int *)(lVar2 + 8) < 1) {
      FUN_00416c60(lVar2,param_4);
    }
    if ((*(long *)(lVar2 + 0x10) == 0) && (lVar3 = *(long *)(lVar2 + 0x20), lVar3 != 0)) {
      iVar5 = 0;
      do {
        if (*(int *)(lVar3 + 8) < 1) {
          FUN_00416c60(lVar3,param_4);
        }
        lVar3 = lVar2 + (long)iVar5 * 8;
        iVar5 = iVar5 + 1;
      } while ((*(long *)(*(long *)(lVar3 + 0x20) + 0x10) == 0) &&
              (lVar3 = *(long *)(lVar3 + 0x28), lVar3 != 0));
      return lVar2;
    }
  }
  return lVar2;
}

