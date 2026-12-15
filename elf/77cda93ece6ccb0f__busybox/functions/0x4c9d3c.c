// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c9d3c
// address: 0x4c9d3c
// body: available
// range: 0x4c9d3c-0x4c9f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_004c9d3c(undefined8 param_1,uint param_2,code *param_3,code *param_4,undefined8 param_5,
            int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (param_3 == (code *)0x0) {
    param_3 = FUN_004c9d34;
  }
  if (param_4 == (code *)0x0) {
    param_4 = FUN_004c9d34;
  }
  uVar1 = 2;
  if (param_6 == 0) {
    uVar1 = 6;
  }
  if ((uVar1 & param_2) == 0) {
    pcVar6 = FUN_0045e790;
  }
  else {
    pcVar6 = FUN_0045e770;
  }
  iVar2 = (*pcVar6)(param_1,auStack_80);
  if (iVar2 < 0) {
    if ((((param_2 >> 6 & 1) == 0) || (*DAT_00529350 != 2)) ||
       (iVar2 = FUN_0045e790(param_1,auStack_80), iVar2 != 0)) {
LAB_004c9dc4:
      if ((param_2 >> 5 & 1) == 0) {
        FUN_004a4e20(param_1);
      }
      return 0;
    }
  }
  else if ((local_70 & 0xf000) == 0x4000) {
    if ((param_2 & 1) == 0) {
      uVar3 = (*param_4)(param_1,auStack_80,param_5,param_6);
      return uVar3;
    }
    if ((param_2 >> 3 & 1) == 0) {
      iVar2 = (*param_4)(param_1,auStack_80,param_5,param_6);
      if (iVar2 == 0) goto LAB_004c9dc4;
      if (iVar2 == 2) {
        return 1;
      }
    }
    lVar4 = FUN_00443c50(param_1);
    if (lVar4 != 0) {
      uVar3 = 1;
      while (lVar5 = FUN_00443ca8(lVar4), lVar5 != 0) {
        lVar5 = FUN_004cba94(param_1,lVar5 + 0x13);
        if (lVar5 != 0) {
          iVar2 = FUN_004c9d3c(lVar5,param_2,param_3,param_4,param_5,param_6 + 1);
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          FUN_00437fd0(lVar5);
        }
      }
      FUN_00443c60(lVar4);
      if ((param_2 & 8) == 0) {
        return uVar3;
      }
      iVar2 = (*param_4)(param_1,auStack_80,param_5,param_6);
      if (iVar2 != 0) {
        return uVar3;
      }
    }
    goto LAB_004c9dc4;
  }
  uVar3 = (*param_3)(param_1,auStack_80,param_5,param_6);
  return uVar3;
}

