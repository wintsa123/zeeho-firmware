// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00127ff8
// address: 0x127ff8
// body: available
// range: 0x127ff8-0x12820b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00127ff8(undefined8 *param_1,undefined8 *param_2)

{
  short sVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long extraout_x9;
  long extraout_x9_00;
  undefined8 *extraout_x10;
  undefined8 *extraout_x10_00;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  
  if (param_1[4] == 0) {
    param_1 = (undefined8 *)*param_1;
    uVar6 = *(undefined8 *)*param_1;
    if ((*(uint *)(param_2 + 5) >> 9 & 1) != 0) {
      for (lVar7 = param_1[10]; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x40)) {
        if ((*(char *)(lVar7 + 0x10) == *(char *)(param_2 + 2)) &&
           ((*(uint *)(lVar7 + 0x28) >> 9 & 1) != 0)) {
          iVar2 = FUN_00116448(lVar7,param_2);
          if (iVar2 == 0) {
            iVar2 = FUN_00116448(param_2,extraout_x9);
            lVar7 = extraout_x9_00;
            param_1 = extraout_x10_00;
            if (iVar2 == 0) goto LAB_00128144;
            *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)(extraout_x9_00 + 0x14);
            sVar1 = *(short *)(extraout_x9_00 + 0x16) + 1;
          }
          else {
            *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)(extraout_x9 + 0x14);
            sVar1 = *(short *)(extraout_x9 + 0x16) + -1;
            lVar7 = extraout_x9;
            param_1 = extraout_x10;
          }
          *(short *)((long)param_2 + 0x16) = sVar1;
        }
LAB_00128144:
      }
    }
    puVar3 = (undefined8 *)FUN_0011651c(param_1 + 10,param_2);
    if (puVar3 != (undefined8 *)0x0) {
      puVar5 = (undefined8 *)*puVar3;
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)FUN_00125068(uVar6,0x60);
        *puVar3 = puVar5;
        if (puVar5 == (undefined8 *)0x0) {
          return 7;
        }
        *(undefined4 *)(puVar5 + 5) = 0;
        *(undefined2 *)((long)puVar5 + 0x2c) = 0;
        puVar5[7] = puVar5 + 9;
        puVar5[8] = 0;
        *(undefined2 *)(puVar5 + 6) = 3;
      }
      else {
        plVar4 = puVar5 + 8;
        while (((*plVar4 != 0 &&
                (plVar4 = (long *)FUN_0011651c(plVar4,param_2), plVar4 != (long *)0x0)) &&
               (lVar7 = *plVar4, lVar7 != 0))) {
          *plVar4 = *(long *)(lVar7 + 0x40);
          FUN_0012749c(uVar6,lVar7);
          FUN_001269a0(uVar6,lVar7);
        }
      }
      FUN_00127424(uVar6,puVar5);
      iVar2 = FUN_00127f68(uVar6,puVar5,*(undefined2 *)((long)param_2 + 0x2c));
      if (iVar2 == 0) {
        uVar6 = param_2[1];
        *puVar5 = *param_2;
        puVar5[1] = uVar6;
        uVar6 = param_2[3];
        puVar5[2] = param_2[2];
        puVar5[3] = uVar6;
        uVar6 = param_2[5];
        puVar5[4] = param_2[4];
        puVar5[5] = uVar6;
        memcpy((void *)puVar5[7],(void *)param_2[7],(ulong)*(ushort *)((long)puVar5 + 0x2c) << 3);
        uVar6 = 0;
        if ((*(uint *)(param_2 + 5) >> 10 & 1) == 0) {
          if ((*(uint *)(param_2 + 5) >> 0xe & 1) != 0) {
            param_2[4] = 0;
          }
        }
        else {
          *(undefined1 *)((long)param_2 + 0x1c) = 0;
        }
      }
      else {
        puVar5[3] = 0;
        puVar5[4] = 0;
        uVar6 = 7;
      }
      if ((*(uint *)(puVar5 + 5) >> 10 & 1) != 0) {
        return uVar6;
      }
      if (puVar5[4] == 0) {
        return uVar6;
      }
      if (*(int *)(puVar5[4] + 0x58) == 0) {
        puVar5[4] = 0;
        return uVar6;
      }
      return uVar6;
    }
  }
  else if (*(short *)((long)param_2 + 0x2c) != 0) {
    FUN_00116274(param_1[4],*param_2,*(undefined2 *)((long)param_2 + 0x14),
                 *(undefined2 *)((long)param_2 + 0x16));
  }
  return 0;
}

