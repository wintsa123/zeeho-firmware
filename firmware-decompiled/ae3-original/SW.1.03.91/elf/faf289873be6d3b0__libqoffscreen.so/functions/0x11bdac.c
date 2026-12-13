// 功能：功能未能确认；可见对 FT_Get_Char_Index、FT_Set_Charmap 的调用。
// rea decompile_all
// name: FUN_0011bdac
// address: 0x11bdac
// body: available
// range: 0x11bdac-0x11bfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011bdac(long *param_1,ulong param_2,int param_3,long param_4,undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_8 = param_2 + (long)param_3 * 2;
  uVar5 = *(undefined8 *)param_1[0x16];
  local_18 = param_2;
  local_10 = param_2;
  if (((undefined8 *)param_1[0x16])[7] == 0) {
    lVar6 = 0;
    while (uVar1 = (undefined4)lVar6, local_10 < local_8) {
      uVar2 = FUN_00121074(&local_18,0xfffd);
      uVar4 = (ulong)uVar2;
      if (uVar2 < 0x200) {
        iVar3 = *(int *)(param_1[0x16] + uVar4 * 4 + 0x40);
      }
      else {
        iVar3 = 0;
      }
      *(int *)(*(long *)(param_4 + 8) + lVar6 * 4) = iVar3;
      if (iVar3 == 0) {
        while( true ) {
          iVar3 = FT_Get_Char_Index(uVar5,uVar4);
          uVar2 = (uint)uVar4;
          if ((iVar3 != 0) || (uVar2 != 0xa0 && uVar2 != 9)) break;
          uVar4 = 0x20;
        }
        *(int *)(*(long *)(param_4 + 8) + lVar6 * 4) = iVar3;
        if (uVar2 < 0x200) {
          *(int *)(param_1[0x16] + (uVar4 + 0x10) * 4) = iVar3;
        }
      }
      lVar6 = lVar6 + 1;
    }
  }
  else {
    lVar6 = 0;
    while (uVar1 = (undefined4)lVar6, local_10 < local_8) {
      uVar2 = FUN_00121074(&local_18,0xfffd);
      uVar4 = (ulong)uVar2;
      if (uVar2 < 0x200) {
        iVar3 = *(int *)(param_1[0x16] + uVar4 * 4 + 0x40);
      }
      else {
        iVar3 = 0;
      }
      *(int *)(*(long *)(param_4 + 8) + lVar6 * 4) = iVar3;
      if (iVar3 == 0) {
        iVar3 = FT_Get_Char_Index(uVar5,uVar4);
        if (iVar3 == 0) {
          if (uVar2 == 0xa0 || uVar2 == 9) {
            uVar4 = 0x20;
            uVar2 = 0x20;
            iVar3 = FT_Get_Char_Index(uVar5,0x20);
            if (iVar3 != 0) goto LAB_0011bea8;
          }
          uVar2 = (uint)uVar4;
          FT_Set_Charmap(uVar5,*(undefined8 *)(param_1[0x16] + 0x38));
          iVar3 = FT_Get_Char_Index(uVar5,uVar4);
          FT_Set_Charmap(uVar5,*(undefined8 *)(param_1[0x16] + 0x30));
        }
LAB_0011bea8:
        *(int *)(*(long *)(param_4 + 8) + lVar6 * 4) = iVar3;
        if (uVar2 < 0x200) {
          *(int *)(param_1[0x16] + (ulong)uVar2 * 4 + 0x40) = iVar3;
        }
      }
      lVar6 = lVar6 + 1;
    }
  }
  *param_5 = uVar1;
  *(undefined4 *)(param_4 + 0x28) = uVar1;
  if ((param_6 >> 2 & 1) == 0) {
    (**(code **)(*param_1 + 0x60))(param_1,param_4,param_6);
  }
  return 1;
}

