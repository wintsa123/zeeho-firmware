// 功能：功能未能确认；可见将 1 写入 puVar5 偏移 3 处的操作。
// rea decompile_all
// name: FUN_004b6c34
// address: 0x4b6c34
// body: available
// range: 0x4b6c34-0x4b6e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b6c34(undefined8 param_1,ulong param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  
  uVar8 = (uint)param_2;
  uVar11 = param_2 >> 3 & 0x1fffffff;
  puVar3 = (undefined1 *)FUN_00401f70(param_1,0x3d);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)FUN_004a50f4("BUG in setvar");
  }
  lVar6 = DAT_00529358;
  iVar9 = (int)puVar3 - (int)param_1;
  lVar12 = (long)(iVar9 + 1);
  puVar4 = *(undefined8 **)(DAT_00529358 + 0xb0);
  puVar10 = (undefined8 *)(DAT_00529358 + 0xb0);
  do {
    puVar5 = puVar4;
    uVar7 = uVar8;
    if (puVar5 == (undefined8 *)0x0) {
LAB_004b6da8:
      lVar6 = 0;
      uVar8 = uVar7;
LAB_004b6dac:
      puVar5 = (undefined8 *)FUN_004a5984(0x20);
      *(short *)((long)puVar5 + 0x14) = (short)uVar11;
      *puVar5 = *puVar10;
      *puVar10 = puVar5;
LAB_004b6dc8:
      puVar5[1] = param_1;
LAB_004b6dcc:
      if ((uVar8 >> 2 & 1) != 0) {
        *(undefined4 *)((long)puVar5 + 0x1c) = 1;
      }
      if ((uVar8 & 1) != 0) {
        *(undefined4 *)(puVar5 + 3) = 1;
      }
      if (*(int *)(puVar5 + 3) != 0) {
        if ((uVar8 >> 1 & 1) == 0) {
          uVar2 = FUN_0041a908(puVar5[1]);
          FUN_00437fd0(lVar6);
          return uVar2;
        }
        *(undefined4 *)(puVar5 + 3) = 0;
      }
      FUN_00437fd0(lVar6);
      FUN_004b6ba8(puVar5[1],iVar9);
      return 0;
    }
    iVar1 = FUN_0040141c(puVar5[1],param_1,lVar12);
    if (iVar1 == 0) {
      if (*(int *)((long)puVar5 + 0x1c) != 0) {
        FUN_004a516c("%s: readonly variable",param_1);
        FUN_00437fd0(param_1);
        return 0xffffffff;
      }
      if ((uVar8 >> 1 & 1) != 0) {
        *puVar3 = 0;
        FUN_0041adf8(param_1);
        *puVar3 = 0x3d;
      }
      if ((uint)uVar11 <= (uint)*(ushort *)((long)puVar5 + 0x14)) {
        lVar6 = puVar5[1];
        iVar1 = FUN_00400fc0(lVar6 + lVar12,puVar3 + 1);
        if (iVar1 != 0) {
          iVar1 = *(int *)(puVar5 + 2);
          if (iVar1 == 0) goto LAB_004b6dc8;
          uVar11 = FUN_00401324(param_1,(long)(iVar1 + 1));
          if ((ulong)(long)iVar1 < uVar11) {
            lVar6 = 0;
            *(undefined4 *)(puVar5 + 2) = 0;
            goto LAB_004b6dc8;
          }
          FUN_00401080(lVar6,param_1);
        }
        lVar6 = 0;
        FUN_00437fd0(param_1);
        goto LAB_004b6dcc;
      }
      uVar7 = uVar8 | 1;
      if (*(int *)(puVar5 + 3) == 0) {
        uVar7 = uVar8;
      }
      *puVar10 = *puVar5;
      puVar4 = *(undefined8 **)(lVar6 + 0xc0);
      if (puVar4 == (undefined8 *)0x0) {
        lVar6 = 0;
        if (*(int *)(puVar5 + 2) == 0) {
          lVar6 = puVar5[1];
        }
        FUN_00437fd0(puVar5);
        uVar8 = uVar7;
        goto LAB_004b6dac;
      }
      *puVar5 = *puVar4;
      *puVar4 = puVar5;
      goto LAB_004b6da8;
    }
    puVar4 = (undefined8 *)*puVar5;
    puVar10 = puVar5;
  } while( true );
}

