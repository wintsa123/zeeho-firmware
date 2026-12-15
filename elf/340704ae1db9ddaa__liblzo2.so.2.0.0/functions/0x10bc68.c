// 功能：功能未能确认。
// rea decompile_all
// name: lzo1c_decompress_safe
// address: 0x10bc68
// body: available
// range: 0x10bc68-0x10c087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1c_decompress_safe(byte *param_1,long param_2,undefined4 *param_3,long *param_4)

{
  byte *pbVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  lVar10 = *param_4;
  pbVar1 = param_1 + param_2;
  puVar7 = param_3;
LAB_0010bc7c:
  if (pbVar1 <= param_1) {
LAB_0010bda8:
    *param_4 = (long)puVar7 - (long)param_3;
    return 0xfffffff9;
  }
  uVar8 = (ulong)*param_1;
  pbVar13 = param_1 + 1;
  if (0x1f < uVar8) goto LAB_0010be50;
  if (uVar8 == 0) {
    if (pbVar13 == pbVar1) goto LAB_0010c068;
    uVar8 = (ulong)param_1[1];
    param_1 = param_1 + 2;
    if (0xf7 < uVar8) {
      lVar4 = uVar8 - 0xf8;
      if (lVar4 == 0) {
        uVar8 = 0x118;
      }
      else {
        uVar8 = 0x100;
        do {
          uVar8 = uVar8 << 1;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
      if ((ulong)((long)pbVar1 - (long)param_1) < uVar8) goto LAB_0010c068;
      if ((ulong)((long)param_3 + (lVar10 - (long)puVar7)) < uVar8) goto LAB_0010bfe4;
      puVar11 = (undefined4 *)((long)puVar7 + uVar8);
      puVar6 = puVar7;
      pbVar13 = param_1;
      do {
        puVar7 = puVar6 + 2;
        *puVar6 = *(undefined4 *)pbVar13;
        param_1 = pbVar13 + 8;
        puVar6[1] = *(undefined4 *)(pbVar13 + 4);
        puVar6 = puVar7;
        pbVar13 = param_1;
      } while (puVar7 != puVar11);
      goto LAB_0010bc7c;
    }
    uVar8 = uVar8 + 0x20;
  }
  else {
    param_1 = pbVar13;
  }
  if ((ulong)((long)pbVar1 - (long)param_1) < uVar8) {
LAB_0010c068:
    *param_4 = (long)puVar7 - (long)param_3;
    return 0xfffffffc;
  }
  if ((ulong)((long)param_3 + (lVar10 - (long)puVar7)) < uVar8) {
LAB_0010bfe4:
    *param_4 = (long)puVar7 - (long)param_3;
    return 0xfffffffb;
  }
  if (uVar8 < 4) goto LAB_0010bdc0;
  uVar9 = uVar8 - 4 >> 2;
  puVar11 = puVar7;
  pbVar13 = param_1;
  do {
    puVar6 = puVar11 + 1;
    *puVar11 = *(undefined4 *)pbVar13;
    puVar11 = puVar6;
    pbVar13 = pbVar13 + 4;
  } while (puVar6 != puVar7 + uVar9 + 1);
  lVar4 = uVar9 + 1;
  uVar8 = uVar8 & 3;
  puVar7 = puVar7 + lVar4;
  param_1 = param_1 + lVar4 * 4;
  if (uVar8 != 0) {
    uVar9 = 0;
    do {
      *(byte *)((long)puVar7 + uVar9) = param_1[uVar9];
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
    param_1 = param_1 + uVar8;
    puVar7 = (undefined4 *)((long)puVar7 + uVar8);
  }
  while( true ) {
    pbVar13 = param_1 + 1;
    while( true ) {
      if (pbVar1 <= pbVar13 + -1) goto LAB_0010bda8;
      uVar8 = (ulong)pbVar13[-1];
      if (0x1f < uVar8) break;
      if ((ulong)((long)pbVar1 - (long)pbVar13) < 2) goto LAB_0010c068;
      if ((ulong)((long)param_3 + (lVar10 - (long)puVar7)) < 4) goto LAB_0010bfe4;
      uVar8 = ~(uVar8 | (ulong)*pbVar13 << 5);
      puVar11 = (undefined4 *)((long)puVar7 + uVar8);
      if (puVar11 < param_3 || puVar7 <= puVar11) goto LAB_0010c078;
      *(undefined1 *)puVar7 = *(undefined1 *)((long)puVar7 + uVar8);
      *(undefined1 *)((long)puVar7 + 1) = *(undefined1 *)((long)puVar11 + 1);
      *(undefined1 *)((long)puVar7 + 2) = *(undefined1 *)((long)puVar11 + 2);
      *(byte *)((long)puVar7 + 3) = pbVar13[1];
      pbVar13 = pbVar13 + 3;
      puVar7 = puVar7 + 1;
    }
LAB_0010be50:
    if (0x3f < uVar8) break;
    uVar8 = uVar8 & 0x1f;
    if (uVar8 == 0) {
      lVar4 = 0;
      pbVar12 = pbVar13;
      while( true ) {
        if (pbVar12 == pbVar1) goto LAB_0010c068;
        pbVar13 = pbVar12 + 1;
        if (*pbVar12 != 0) break;
        bVar2 = lVar4 == -0x1ff;
        lVar4 = lVar4 + 0xff;
        pbVar12 = pbVar13;
        if (bVar2) goto LAB_0010bfe4;
      }
      uVar8 = lVar4 + (ulong)(*pbVar12 + 0x1f);
    }
    if ((ulong)((long)pbVar1 - (long)pbVar13) < 2) goto LAB_0010c068;
    param_1 = pbVar13 + 2;
    lVar4 = -(((ulong)*pbVar13 & 0x3f) + (ulong)pbVar13[1] * 0x40);
    puVar11 = (undefined4 *)((long)puVar7 + lVar4);
    if (puVar7 == puVar11) {
      uVar3 = 0xfffffffc;
      if (param_1 < pbVar1) {
        uVar3 = 0xfffffff8;
      }
      *param_4 = (long)puVar7 - (long)param_3;
      if (pbVar1 == param_1) {
        uVar3 = 0;
      }
      return uVar3;
    }
    if (puVar11 < param_3 || puVar7 <= puVar11) goto LAB_0010c078;
    if ((ulong)((long)param_3 + (lVar10 - (long)puVar7)) < uVar8 + 3) goto LAB_0010bfe4;
    if ((uVar8 < 5) || (-4 < lVar4)) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar11;
      *(undefined1 *)((long)puVar7 + 1) = *(undefined1 *)((long)puVar11 + 1);
      *(undefined1 *)((long)puVar7 + 2) = *(undefined1 *)((long)puVar11 + 2);
      uVar9 = 0;
      do {
        *(undefined1 *)((long)puVar7 + uVar9 + 3) = *(undefined1 *)((long)puVar11 + uVar9 + 3);
        uVar9 = uVar9 + 1;
      } while (uVar8 != uVar9);
      puVar7 = (undefined4 *)((long)puVar7 + uVar8 + 3);
    }
    else {
      uVar9 = uVar8 - 5 >> 2;
      *puVar7 = *puVar11;
      lVar4 = 4;
      do {
        *(undefined4 *)((long)puVar7 + lVar4) = *(undefined4 *)((long)puVar11 + lVar4);
        lVar4 = lVar4 + 4;
      } while (lVar4 != (uVar9 + 2) * 4);
      lVar4 = uVar8 + uVar9 * -4;
      puVar7 = puVar7 + uVar9 + 2;
      if (lVar4 != 5) {
        lVar5 = 0;
        do {
          *(undefined1 *)((long)puVar7 + lVar5) =
               *(undefined1 *)((long)puVar11 + lVar5 + uVar9 * 4 + 8);
          lVar5 = lVar5 + 1;
        } while (lVar5 != lVar4 + -5);
        puVar7 = (undefined4 *)((long)puVar7 + lVar5);
      }
    }
    uVar8 = (ulong)(*pbVar13 >> 6);
    if (*pbVar13 >> 6 == 0) goto LAB_0010bc7c;
    if ((ulong)((long)pbVar1 - (long)param_1) < uVar8) goto LAB_0010c068;
    if ((ulong)((long)param_3 + (lVar10 - (long)puVar7)) < uVar8) goto LAB_0010bfe4;
LAB_0010bdc0:
    uVar9 = 0;
    do {
      *(byte *)((long)puVar7 + uVar9) = param_1[uVar9];
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar8);
    param_1 = param_1 + uVar9;
    puVar7 = (undefined4 *)((long)puVar7 + uVar9);
  }
  if (pbVar13 == pbVar1) goto LAB_0010c068;
  param_1 = pbVar13 + 1;
  puVar11 = (undefined4 *)((long)puVar7 + ~(uVar8 & 0x1f | (ulong)*pbVar13 << 5));
  if (puVar11 < param_3 || puVar7 <= puVar11) {
LAB_0010c078:
    *param_4 = (long)puVar7 - (long)param_3;
    return 0xfffffffa;
  }
  if ((ulong)((long)param_3 + (lVar10 - (long)puVar7)) < (uVar8 >> 5) + 1) goto LAB_0010bfe4;
  *(undefined1 *)puVar7 = *(undefined1 *)puVar11;
  *(undefined1 *)((long)puVar7 + 1) = *(undefined1 *)((long)puVar11 + 1);
  lVar4 = 0;
  do {
    lVar5 = lVar4;
    *(undefined1 *)((long)puVar7 + lVar5 + 2) = *(undefined1 *)((long)puVar11 + lVar5 + 2);
    lVar4 = lVar5 + 1;
  } while (lVar5 + 1 != (uVar8 >> 5) - 1);
  puVar7 = (undefined4 *)((long)puVar7 + lVar5 + 3);
  goto LAB_0010bc7c;
}

