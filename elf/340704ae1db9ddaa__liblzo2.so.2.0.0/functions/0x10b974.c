// 功能：功能未能确认。
// rea decompile_all
// name: lzo1c_decompress
// address: 0x10b974
// body: available
// range: 0x10b974-0x10bc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1c_decompress(byte *param_1,long param_2,undefined4 *param_3,long *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  
  pbVar3 = param_1;
  puVar8 = param_3;
LAB_0010b980:
  do {
    uVar2 = (ulong)*pbVar3;
    pbVar9 = pbVar3 + 1;
    if (0x1f < uVar2) goto LAB_0010ba6c;
    if (uVar2 == 0) {
      uVar2 = (ulong)pbVar3[1];
      pbVar9 = pbVar3 + 2;
      if (0xf7 < uVar2) {
        lVar7 = uVar2 - 0xf8;
        if (lVar7 == 0) {
          lVar4 = 0x118;
        }
        else {
          lVar4 = 0x100;
          do {
            lVar4 = lVar4 << 1;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
        puVar10 = (undefined4 *)((long)puVar8 + lVar4);
        puVar6 = puVar8;
        do {
          puVar8 = puVar6 + 2;
          *puVar6 = *(undefined4 *)pbVar9;
          pbVar3 = pbVar9 + 8;
          puVar6[1] = *(undefined4 *)(pbVar9 + 4);
          puVar6 = puVar8;
          pbVar9 = pbVar3;
        } while (puVar8 != puVar10);
        goto LAB_0010b980;
      }
      uVar2 = uVar2 + 0x20;
    }
    else if (uVar2 < 4) goto LAB_0010bad4;
    uVar5 = uVar2 - 4 >> 2;
    puVar10 = puVar8;
    pbVar3 = pbVar9;
    do {
      puVar6 = puVar10 + 1;
      *puVar10 = *(undefined4 *)pbVar3;
      puVar10 = puVar6;
      pbVar3 = pbVar3 + 4;
    } while (puVar6 != puVar8 + uVar5 + 1);
    lVar7 = uVar5 + 1;
    uVar5 = uVar2 & 3;
    puVar8 = puVar8 + lVar7;
    pbVar9 = pbVar9 + lVar7 * 4;
    if (uVar5 == 0) goto LAB_0010ba58;
    uVar2 = 0;
    do {
      *(byte *)((long)puVar8 + uVar2) = pbVar9[uVar2];
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar5);
    pbVar9 = pbVar9 + uVar2;
    while( true ) {
      puVar8 = (undefined4 *)((long)puVar8 + uVar2);
LAB_0010ba58:
      while( true ) {
        uVar2 = (ulong)*pbVar9;
        if (0x1f < uVar2) break;
        uVar2 = ~((ulong)pbVar9[1] << 5 | uVar2);
        *(undefined1 *)puVar8 = *(undefined1 *)((long)puVar8 + uVar2);
        *(undefined1 *)((long)puVar8 + 1) = *(undefined1 *)((long)puVar8 + uVar2 + 1);
        *(undefined1 *)((long)puVar8 + 2) = *(undefined1 *)((long)puVar8 + uVar2 + 2);
        *(byte *)((long)puVar8 + 3) = pbVar9[2];
        puVar8 = puVar8 + 1;
        pbVar9 = pbVar9 + 3;
      }
      pbVar9 = pbVar9 + 1;
LAB_0010ba6c:
      uVar5 = uVar2 & 0x1f;
      if (0x3f < uVar2) break;
      lVar7 = 0;
      pbVar3 = pbVar9;
      if (uVar5 == 0) {
        while( true ) {
          pbVar9 = pbVar3 + 1;
          if (*pbVar3 != 0) break;
          lVar7 = lVar7 + 0xff;
          pbVar3 = pbVar9;
        }
        uVar5 = lVar7 + (ulong)(*pbVar3 + 0x1f);
      }
      pbVar3 = pbVar9 + 2;
      lVar7 = -(((ulong)*pbVar9 & 0x3f) + (ulong)pbVar9[1] * 0x40);
      puVar10 = (undefined4 *)((long)puVar8 + lVar7);
      if (puVar8 == puVar10) {
        uVar1 = 0xfffffffc;
        if (pbVar3 < param_1 + param_2) {
          uVar1 = 0xfffffff8;
        }
        if (param_1 + param_2 == pbVar3) {
          uVar1 = 0;
        }
        *param_4 = (long)puVar8 - (long)param_3;
        return uVar1;
      }
      if ((uVar5 < 5) || (-4 < lVar7)) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar10;
        *(undefined1 *)((long)puVar8 + 1) = *(undefined1 *)((long)puVar10 + 1);
        *(undefined1 *)((long)puVar8 + 2) = *(undefined1 *)((long)puVar10 + 2);
        uVar2 = 0;
        do {
          *(undefined1 *)((long)puVar8 + uVar2 + 3) = *(undefined1 *)((long)puVar10 + uVar2 + 3);
          uVar2 = uVar2 + 1;
        } while (uVar5 != uVar2);
        puVar8 = (undefined4 *)((long)puVar8 + uVar5 + 3);
      }
      else {
        uVar2 = uVar5 - 5 >> 2;
        *puVar8 = *puVar10;
        lVar7 = 4;
        do {
          *(undefined4 *)((long)puVar8 + lVar7) = *(undefined4 *)((long)puVar10 + lVar7);
          lVar7 = lVar7 + 4;
        } while ((uVar2 + 2) * 4 != lVar7);
        lVar7 = uVar5 + uVar2 * -4;
        puVar8 = puVar8 + uVar2 + 2;
        if (lVar7 != 5) {
          lVar4 = 0;
          do {
            *(undefined1 *)((long)puVar8 + lVar4) =
                 *(undefined1 *)((long)puVar10 + lVar4 + uVar2 * 4 + 8);
            lVar4 = lVar4 + 1;
          } while (lVar4 != lVar7 + -5);
          puVar8 = (undefined4 *)((long)puVar8 + lVar4);
        }
      }
      uVar2 = (ulong)(*pbVar9 >> 6);
      if (*pbVar9 >> 6 == 0) goto LAB_0010b980;
      pbVar9 = pbVar3;
LAB_0010bad4:
      uVar5 = 0;
      do {
        *(byte *)((long)puVar8 + uVar5) = pbVar9[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar2 != uVar5);
      pbVar9 = pbVar9 + uVar2;
    }
    pbVar3 = pbVar9 + 1;
    uVar5 = ~(uVar5 | (ulong)*pbVar9 << 5);
    *(undefined1 *)puVar8 = *(undefined1 *)((long)puVar8 + uVar5);
    *(undefined1 *)((long)puVar8 + 1) = *(undefined1 *)((long)puVar8 + uVar5 + 1);
    lVar7 = 0;
    do {
      *(undefined1 *)((long)puVar8 + lVar7 + 2) = *(undefined1 *)((long)puVar8 + lVar7 + uVar5 + 2);
      lVar7 = lVar7 + 1;
    } while ((uVar2 >> 5) - 1 != lVar7);
    puVar8 = (undefined4 *)((long)puVar8 + (uVar2 >> 5) + 1);
  } while( true );
}

