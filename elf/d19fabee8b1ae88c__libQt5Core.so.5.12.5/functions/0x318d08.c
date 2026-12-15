// 功能：功能未能确认；函数体调用了 FUN_00319ad4、FUN_00318810。
// rea decompile_all
// name: FUN_00318d08
// address: 0x318d08
// body: available
// range: 0x318d08-0x31901f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00318d08(long param_1,char *param_2)

{
  ulong uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint local_14;
  uint **local_10;
  uint *local_8;
  
  iVar7 = *(int *)(param_1 + 0x24);
  lVar9 = *(long *)(param_1 + 8);
  *param_2 = '\x01';
  iVar5 = FUN_00319ad4(param_1,2);
  if (iVar5 < 0) {
    return 0;
  }
  while( true ) {
    pcVar2 = *(char **)(param_1 + 8);
    pcVar3 = *(char **)(param_1 + 0x10);
    if (pcVar3 <= pcVar2) break;
    local_8 = (uint *)((ulong)local_8 & 0xffffffff00000000);
    if (*pcVar2 == '\"') break;
    if (*pcVar2 == '\\') {
      cVar4 = FUN_00318810(param_1 + 8,pcVar3,&local_8);
      if (cVar4 == '\0') {
        uVar6 = 8;
        goto LAB_00318d98;
      }
    }
    else {
      *(char **)(param_1 + 8) = pcVar2 + 1;
      local_10 = &local_8;
      iVar8 = FUN_00300b60(*pcVar2,&local_10,param_1 + 8,pcVar3);
      if (iVar8 < 0) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
        uVar6 = 9;
        goto LAB_00318d98;
      }
    }
    if ((0xff < (uint)local_8) || (0x7fff < *(long *)(param_1 + 8) - lVar9)) {
      *param_2 = '\0';
      break;
    }
    iVar8 = FUN_00319ad4(param_1,1);
    if (iVar8 < 0) {
      return 0;
    }
    *(char *)(*(long *)(param_1 + 0x18) + (long)iVar8) = (char)local_8;
  }
  uVar1 = *(long *)(param_1 + 8) + 1;
  *(ulong *)(param_1 + 8) = uVar1;
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    if (*param_2 != '\0') {
      iVar8 = *(int *)(param_1 + 0x24);
      *(short *)(*(long *)(param_1 + 0x18) + (long)iVar5) = ((short)iVar8 + -2) - (short)iVar7;
      iVar7 = FUN_00319ad4(param_1,-iVar8 & 3);
      if (iVar7 < 0) {
        return 0;
      }
      for (lVar9 = 0; (iVar7 + (int)lVar9 & 3U) != 0; lVar9 = lVar9 + 1) {
        *(undefined1 *)(*(long *)(param_1 + 0x18) + lVar9 + (long)iVar7) = 0;
      }
      return 1;
    }
    *(long *)(param_1 + 8) = lVar9;
    *(int *)(param_1 + 0x24) = iVar7 + 4;
    while( true ) {
      pcVar2 = *(char **)(param_1 + 8);
      pcVar3 = *(char **)(param_1 + 0x10);
      if (pcVar3 <= pcVar2) break;
      local_14 = 0;
      if (*pcVar2 == '\"') break;
      if (*pcVar2 == '\\') {
        cVar4 = FUN_00318810(param_1 + 8,pcVar3,&local_14);
        if (cVar4 == '\0') {
          uVar6 = 8;
LAB_00318f0c:
          *(undefined4 *)(param_1 + 0x2c) = uVar6;
          return 0;
        }
      }
      else {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        local_8 = &local_14;
        iVar8 = FUN_00300b60(*pcVar2,&local_8,param_1 + 8,pcVar3);
        if (iVar8 < 0) {
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
          uVar6 = 9;
          goto LAB_00318f0c;
        }
      }
      if (local_14 < 0x10000) {
        iVar8 = FUN_00319ad4(param_1,2);
        if (iVar8 < 0) {
          return 0;
        }
        *(short *)(*(long *)(param_1 + 0x18) + (long)iVar8) = (short)local_14;
      }
      else {
        iVar8 = FUN_00319ad4(param_1,4);
        if (iVar8 < 0) {
          return 0;
        }
        lVar9 = *(long *)(param_1 + 0x18);
        *(short *)(lVar9 + iVar8) = (short)(local_14 >> 10) + -0x2840;
        *(ushort *)(lVar9 + iVar8 + 2) = ((ushort)local_14 & 0x3ff) + 0xdc00;
      }
    }
    *(char **)(param_1 + 8) = pcVar2 + 1;
    if (pcVar2 + 1 < pcVar3) {
      iVar8 = *(int *)(param_1 + 0x24);
      *(int *)(*(long *)(param_1 + 0x18) + (long)iVar5) = (int)((long)(iVar8 - iVar7) - 4U >> 1);
      iVar7 = FUN_00319ad4(param_1,-iVar8 & 3);
      if (iVar7 < 0) {
        return 0;
      }
      for (lVar9 = 0; (iVar7 + (int)lVar9 & 3U) != 0; lVar9 = lVar9 + 1) {
        *(undefined1 *)(*(long *)(param_1 + 0x18) + lVar9 + (long)iVar7) = 0;
      }
      return 1;
    }
  }
  uVar6 = 10;
LAB_00318d98:
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  return 0;
}

