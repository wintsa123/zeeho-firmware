// 功能：功能未能确认；检查 uVar7 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: lzo1b_decompress
// address: 0x10746c
// body: available
// range: 0x10746c-0x107747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1b_decompress(ushort *param_1,long param_2,undefined4 *param_3,long *param_4)

{
  ushort *puVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long lVar8;
  ushort *puVar10;
  ushort *puVar9;
  undefined4 *puVar11;
  
  puVar1 = (ushort *)((long)param_1 + param_2);
  puVar6 = param_3;
LAB_00107478:
  while( true ) {
    uVar7 = (ulong)(byte)*param_1;
    puVar9 = (ushort *)((long)param_1 + 1);
    if (0x1f < uVar7) break;
    if (uVar7 != 0) {
      uVar4 = 0;
      if (3 < uVar7) goto LAB_001074f0;
      do {
        *(byte *)((long)puVar6 + uVar4) = *(byte *)((long)param_1 + uVar4 + 1);
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar7);
      puVar9 = (ushort *)((long)puVar9 + uVar4);
      puVar6 = (undefined4 *)((long)puVar6 + uVar4);
LAB_00107550:
      while( true ) {
        uVar7 = (ulong)(byte)*puVar9;
        if (0x1f < uVar7) break;
        uVar7 = ~((ulong)*(byte *)((long)puVar9 + 1) << 5 | uVar7);
        *(undefined1 *)puVar6 = *(undefined1 *)((long)puVar6 + uVar7);
        *(undefined1 *)((long)puVar6 + 1) = *(undefined1 *)((long)puVar6 + uVar7 + 1);
        *(undefined1 *)((long)puVar6 + 2) = *(undefined1 *)((long)puVar6 + uVar7 + 2);
        *(byte *)((long)puVar6 + 3) = (byte)puVar9[1];
        puVar6 = puVar6 + 1;
        puVar9 = (ushort *)((long)puVar9 + 3);
      }
      puVar9 = (ushort *)((long)puVar9 + 1);
      break;
    }
    uVar7 = (ulong)*(byte *)((long)param_1 + 1);
    puVar9 = param_1 + 1;
    if (uVar7 < 0xf8) {
      uVar7 = uVar7 + 0x20;
LAB_001074f0:
      uVar4 = uVar7 - 4 >> 2;
      puVar11 = puVar6;
      puVar10 = puVar9;
      do {
        puVar5 = puVar11 + 1;
        *puVar11 = *(undefined4 *)puVar10;
        puVar11 = puVar5;
        puVar10 = puVar10 + 2;
      } while (puVar6 + uVar4 + 1 != puVar5);
      lVar8 = uVar4 + 1;
      puVar6 = puVar6 + lVar8;
      puVar9 = puVar9 + lVar8 * 2;
      if ((uVar7 & 3) != 0) {
        uVar4 = 0;
        do {
          *(byte *)((long)puVar6 + uVar4) = *(byte *)((long)puVar9 + uVar4);
          uVar4 = uVar4 + 1;
        } while (uVar4 != (uVar7 & 3));
        puVar6 = (undefined4 *)((long)puVar6 + uVar4);
        puVar9 = (ushort *)((long)puVar9 + uVar4);
      }
      goto LAB_00107550;
    }
    lVar8 = uVar7 - 0xf8;
    if (lVar8 == 0) {
      lVar3 = 0x118;
    }
    else {
      lVar3 = 0x100;
      do {
        lVar3 = lVar3 << 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    puVar11 = (undefined4 *)((long)puVar6 + lVar3);
    puVar5 = puVar6;
    do {
      puVar6 = puVar5 + 2;
      *puVar5 = *(undefined4 *)puVar9;
      param_1 = puVar9 + 4;
      puVar5[1] = *(undefined4 *)(puVar9 + 2);
      puVar5 = puVar6;
      puVar9 = param_1;
    } while (puVar6 != puVar11);
  }
  uVar4 = uVar7 & 0x1f;
  if (uVar7 < 0x40) {
    lVar8 = 0;
    puVar10 = puVar9;
    if (uVar4 == 0) {
      while( true ) {
        puVar9 = (ushort *)((long)puVar10 + 1);
        if ((byte)*puVar10 != 0) break;
        lVar8 = lVar8 + 0xff;
        puVar10 = puVar9;
      }
      uVar4 = lVar8 + (ulong)((byte)*puVar10 + 0x1f);
    }
    param_1 = puVar9 + 1;
    puVar11 = (undefined4 *)((long)puVar6 + -(ulong)*puVar9);
    if (puVar6 == puVar11) {
      uVar2 = 0xfffffffc;
      if (param_1 < puVar1) {
        uVar2 = 0xfffffff8;
      }
      *param_4 = (long)puVar6 - (long)param_3;
      if (puVar1 == param_1) {
        uVar2 = 0;
      }
      return uVar2;
    }
    if ((4 < uVar4) && ((long)-(ulong)*puVar9 < -3)) {
      uVar7 = uVar4 - 5 >> 2;
      *puVar6 = *puVar11;
      lVar8 = 4;
      do {
        *(undefined4 *)((long)puVar6 + lVar8) = *(undefined4 *)((long)puVar11 + lVar8);
        lVar8 = lVar8 + 4;
      } while ((uVar7 + 2) * 4 != lVar8);
      lVar8 = uVar4 + uVar7 * -4;
      puVar6 = puVar6 + uVar7 + 2;
      if (lVar8 != 5) {
        lVar3 = 0;
        do {
          *(undefined1 *)((long)puVar6 + lVar3) =
               *(undefined1 *)((long)puVar11 + lVar3 + uVar7 * 4 + 8);
          lVar3 = lVar3 + 1;
        } while (lVar3 != lVar8 + -5);
        puVar6 = (undefined4 *)((long)puVar6 + lVar3);
      }
      goto LAB_00107478;
    }
    *(undefined1 *)puVar6 = *(undefined1 *)puVar11;
    *(undefined1 *)((long)puVar6 + 1) = *(undefined1 *)((long)puVar11 + 1);
    lVar8 = (long)puVar6 + 3;
    *(undefined1 *)((long)puVar6 + 2) = *(undefined1 *)((long)puVar11 + 2);
    uVar7 = 0;
    do {
      *(undefined1 *)(lVar8 + uVar7) = *(undefined1 *)((long)puVar11 + uVar7 + 3);
      uVar7 = uVar7 + 1;
    } while (uVar4 != uVar7);
  }
  else {
    param_1 = (ushort *)((long)puVar9 + 1);
    lVar8 = (uVar7 >> 5) - 1;
    uVar7 = ~(uVar4 | (ulong)(byte)*puVar9 << 5);
    uVar4 = (long)puVar6 + 2;
    *(undefined1 *)puVar6 = *(undefined1 *)((long)puVar6 + uVar7);
    *(undefined1 *)((long)puVar6 + 1) = *(undefined1 *)((long)puVar6 + uVar7 + 1);
    lVar3 = 0;
    do {
      *(undefined1 *)(uVar4 + lVar3) = *(undefined1 *)((long)puVar6 + lVar3 + uVar7 + 2);
      lVar3 = lVar3 + 1;
    } while (lVar8 != lVar3);
  }
  puVar6 = (undefined4 *)(lVar8 + uVar4);
  goto LAB_00107478;
}

