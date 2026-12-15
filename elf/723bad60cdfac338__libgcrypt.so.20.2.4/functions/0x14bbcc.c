// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0014bbcc
// address: 0x14bbcc
// body: available
// range: 0x14bbcc-0x14bdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014bbcc(char *param_1,long param_2,long param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    iVar2 = strcmp(param_1,"p");
    if (iVar2 == 0) {
      FUN_00167ed8(*(undefined8 *)(param_3 + 0x10));
      uVar3 = FUN_00168128(param_2);
      *(undefined8 *)(param_3 + 0x10) = uVar3;
    }
    else {
      iVar2 = strcmp(param_1,"a");
      if (iVar2 != 0) {
        iVar2 = strcmp(param_1,"b");
        if (iVar2 == 0) {
          FUN_00167ed8(*(undefined8 *)(param_3 + 0x20));
          uVar3 = FUN_00168128(param_2);
          *(undefined8 *)(param_3 + 0x20) = uVar3;
          return 0;
        }
        iVar2 = strcmp(param_1,"n");
        if (iVar2 == 0) {
          FUN_00167ed8(*(undefined8 *)(param_3 + 0x30));
          uVar3 = FUN_00168128(param_2);
          *(undefined8 *)(param_3 + 0x30) = uVar3;
          return 0;
        }
        iVar2 = strcmp(param_1,"h");
        if (iVar2 == 0) {
          FUN_00167ed8(*(undefined8 *)(param_3 + 0x38));
          uVar3 = FUN_00168128(param_2);
          *(undefined8 *)(param_3 + 0x38) = uVar3;
          return 0;
        }
        if ((cVar1 != 'q') || ((param_1[1] & 0xbfU) != 0)) {
          iVar2 = strcmp(param_1,"d");
          if (iVar2 != 0) {
            return 0xa5;
          }
          FUN_00167ed8(*(undefined8 *)(param_3 + 0x48));
          lVar4 = FUN_00168128(param_2);
          *(long *)(param_3 + 0x48) = lVar4;
          if (lVar4 == 0) {
            return 0;
          }
          FUN_001690a4(*(undefined8 *)(param_3 + 0x40));
          *(undefined8 *)(param_3 + 0x40) = 0;
          return 0;
        }
        if (param_2 == 0) {
          iVar2 = 0;
        }
        else {
          if (*(long *)(param_3 + 0x40) == 0) {
            uVar3 = FUN_00169038();
            *(undefined8 *)(param_3 + 0x40) = uVar3;
          }
          if (*(int *)(param_3 + 4) == 1) {
            iVar2 = FUN_0014d208(param_2,param_3,*(undefined8 *)(param_3 + 0x40),0,0);
          }
          else {
            iVar2 = FUN_0014c1a8(*(undefined8 *)(param_3 + 0x40),param_2);
          }
        }
        if (iVar2 == 0 && param_2 != 0) {
          return 0;
        }
        FUN_001690a4(*(undefined8 *)(param_3 + 0x40));
        *(undefined8 *)(param_3 + 0x40) = 0;
        return iVar2;
      }
      FUN_00167ed8(*(undefined8 *)(param_3 + 0x18));
      uVar3 = FUN_00168128(param_2);
      *(undefined8 *)(param_3 + 0x18) = uVar3;
    }
    FUN_00169358(param_3);
  }
  return 0;
}

