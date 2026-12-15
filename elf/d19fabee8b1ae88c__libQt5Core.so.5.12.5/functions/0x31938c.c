// 功能：功能未能确认；可见将 5 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_0031938c
// address: 0x31938c
// body: available
// range: 0x31938c-0x31962f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0031938c(long param_1,uint *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte local_1;
  
  pbVar7 = *(byte **)(param_1 + 8);
  *param_2 = 0;
  pbVar1 = pbVar7 + 1;
  *(byte **)(param_1 + 8) = pbVar1;
  bVar3 = *pbVar7;
  if (bVar3 == 0x66) {
    if ((((*(long *)(param_1 + 0x10) - (long)pbVar1 < 5) ||
         (*(byte **)(param_1 + 8) = pbVar7 + 2, pbVar7[1] != 0x61)) ||
        (*(byte **)(param_1 + 8) = pbVar7 + 3, pbVar7[2] != 0x6c)) ||
       ((*(byte **)(param_1 + 8) = pbVar7 + 4, pbVar7[3] != 0x73 ||
        (*(byte **)(param_1 + 8) = pbVar7 + 5, pbVar7[4] != 0x65)))) {
      *(undefined4 *)(param_1 + 0x2c) = 5;
      return '\0';
    }
    *param_2 = 1;
    return '\x01';
  }
  if (bVar3 < 0x67) {
    if (bVar3 == 0x2c) {
      uVar6 = 5;
      goto LAB_0031957c;
    }
    if (bVar3 < 0x2d) {
      if (bVar3 != 0x22) goto LAB_003193d8;
      *param_2 = 3;
      param_3 = *(int *)(param_1 + 0x24) - param_3;
      if (param_3 < 0x7ffffff) {
        *param_2 = param_3 * 0x20 | 3;
        cVar5 = FUN_00318d08(param_1,&local_1);
        if (cVar5 == '\0') {
          return '\0';
        }
        *param_2 = *param_2 & 0xfffffff7 | (uint)local_1 << 3;
        return cVar5;
      }
    }
    else {
      if (bVar3 != 0x5b) {
        bVar4 = bVar3 == 0x5d;
LAB_003193f8:
        if (!bVar4) {
LAB_003193d8:
          *(byte **)(param_1 + 8) = pbVar7;
          cVar5 = FUN_00318a78(param_1,param_2);
          return cVar5;
        }
        uVar6 = 0xb;
        goto LAB_0031957c;
      }
      *param_2 = 4;
      param_3 = *(int *)(param_1 + 0x24) - param_3;
      if (param_3 < 0x7ffffff) {
        *param_2 = param_3 * 0x20 | 4;
        cVar5 = FUN_003196f0();
        return cVar5;
      }
    }
  }
  else {
    if (bVar3 == 0x74) {
      if (((3 < *(long *)(param_1 + 0x10) - (long)pbVar1) &&
          (*(byte **)(param_1 + 8) = pbVar7 + 2, pbVar7[1] == 0x72)) &&
         ((*(byte **)(param_1 + 8) = pbVar7 + 3, pbVar7[2] == 0x75 &&
          (*(byte **)(param_1 + 8) = pbVar7 + 4, pbVar7[3] == 0x65)))) {
        *param_2 = 0x21;
        return '\x01';
      }
LAB_00319428:
      *(undefined4 *)(param_1 + 0x2c) = 5;
      return '\0';
    }
    if (bVar3 < 0x75) {
      if (bVar3 != 0x6e) goto LAB_003193d8;
      if ((((3 < *(long *)(param_1 + 0x10) - (long)pbVar1) &&
           (*(byte **)(param_1 + 8) = pbVar7 + 2, pbVar7[1] == 0x75)) &&
          (*(byte **)(param_1 + 8) = pbVar7 + 3, pbVar7[2] == 0x6c)) &&
         (*(byte **)(param_1 + 8) = pbVar7 + 4, pbVar7[3] == 0x6c)) {
        *param_2 = 0;
        return '\x01';
      }
      goto LAB_00319428;
    }
    if (bVar3 != 0x7b) {
      bVar4 = bVar3 == 0x7d;
      goto LAB_003193f8;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    *param_2 = 5;
    iVar2 = iVar2 - param_3;
    if (iVar2 < 0x7ffffff) {
      *param_2 = iVar2 * 0x20 | 5;
      cVar5 = FUN_00319184();
      return cVar5;
    }
  }
  uVar6 = 0xd;
LAB_0031957c:
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  return '\0';
}

