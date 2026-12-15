// 功能：功能未能确认；函数体调用了 FUN_00401d00、FUN_00437fd0。
// rea decompile_all
// name: FUN_00461c20
// address: 0x461c20
// body: available
// range: 0x461c20-0x461c6b inclusive
// range: 0x461c70-0x461dcb inclusive
// range: 0x461dd0-0x461ee3 inclusive
// range: 0x461ee8-0x46204f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00461c20(undefined8 param_1,long *param_2,code *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 local_1b0 [336];
  
  puVar6 = local_1b0;
  if ((param_2 == (long *)0x0) || (puVar12 = (undefined8 *)*param_2, puVar12 == (undefined8 *)0x0))
  {
    return (undefined8 *)0x0;
  }
  uVar10 = 0;
  uVar16 = 0x28;
  puVar3 = local_1b0;
  puVar13 = puVar12;
  while( true ) {
    uVar14 = uVar10 & 0xffffffff;
    iVar4 = (*param_3)(param_1,*puVar12);
    if (iVar4 == 0) break;
    puVar2 = puVar3;
    if ((int)uVar16 == (int)uVar10) {
      uVar1 = (int)uVar16 + 0x14;
      uVar16 = (ulong)uVar1;
      lVar5 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3) + 0x10);
      puVar2 = puVar3 + lVar5;
      puVar6 = (undefined1 *)FUN_00401d00((long)puVar3 + lVar5,puVar6,uVar10 << 3);
    }
    *(long **)(puVar6 + uVar10 * 8) = param_2;
    puVar13 = (undefined8 *)*param_2;
    param_2 = puVar13 + 2;
    if (iVar4 < 0) {
      lVar5 = puVar13[1];
      param_2 = puVar13 + 1;
    }
    else {
      lVar5 = puVar13[2];
    }
    if (lVar5 == 0) {
      return (undefined8 *)0x0;
    }
    uVar10 = uVar10 + 1;
    puVar12 = (undefined8 *)*param_2;
    puVar3 = puVar2;
  }
  puVar17 = (undefined8 *)*param_2;
  puVar12 = (undefined8 *)puVar17[1];
  puVar11 = (undefined8 *)puVar17[2];
  if (puVar12 == (undefined8 *)0x0 || puVar11 == (undefined8 *)0x0) {
    if (puVar12 == (undefined8 *)0x0) {
      puVar12 = puVar11;
    }
    puVar11 = puVar17;
    if ((int)uVar10 != 0) goto LAB_00461dac;
    *param_2 = (long)puVar12;
  }
  else {
    uVar10 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
    plVar8 = puVar17 + 2;
    while( true ) {
      iVar4 = (int)uVar14;
      uVar14 = (ulong)(iVar4 + 1);
      if ((int)uVar16 == iVar4) {
        uVar1 = (int)uVar16 + 0x14;
        uVar16 = (ulong)uVar1;
        lVar5 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3) + 0x10);
        puVar6 = (undefined1 *)FUN_00401d00((long)puVar3 + lVar5,puVar6,uVar10);
        puVar12 = (undefined8 *)puVar11[1];
        *(long **)(puVar6 + uVar10) = param_2;
        puVar3 = puVar3 + lVar5;
      }
      else {
        puVar12 = (undefined8 *)puVar11[1];
        *(long **)(puVar6 + uVar10) = param_2;
      }
      if (puVar12 == (undefined8 *)0x0) break;
      plVar15 = puVar11 + 1;
      uVar10 = uVar10 + 8;
      puVar11 = puVar12;
      param_2 = plVar8;
      plVar8 = plVar15;
    }
    puVar12 = (undefined8 *)puVar11[2];
LAB_00461dac:
    lVar5 = **(long **)(puVar6 + (long)(int)uVar14 * 8 + -8);
    if (*(undefined8 **)(lVar5 + 0x10) == puVar11) {
      *(undefined8 **)(lVar5 + 0x10) = puVar12;
    }
    else {
      *(undefined8 **)(lVar5 + 8) = puVar12;
    }
  }
  if (puVar17 != puVar11) {
    *puVar17 = *puVar11;
  }
  if ((*(byte *)(puVar11 + 3) & 1) == 0) {
    puVar17 = puVar12;
    if ((int)uVar14 == 0) {
      if (puVar12 == (undefined8 *)0x0) goto LAB_00461eb8;
    }
    else {
      do {
        iVar4 = (int)uVar14;
        if ((puVar17 != (undefined8 *)0x0) && (puVar12 = puVar17, (*(byte *)(puVar17 + 3) & 1) != 0)
           ) break;
        lVar5 = (long)iVar4;
        plVar8 = *(long **)(puVar6 + lVar5 * 8 + -8);
        puVar12 = (undefined8 *)*plVar8;
        puVar7 = (undefined8 *)puVar12[1];
        if (puVar7 == puVar17) {
          puVar7 = (undefined8 *)puVar12[2];
          if ((*(byte *)(puVar7 + 3) & 1) != 0) {
            iVar4 = iVar4 + 1;
            *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) & 0xfe;
            *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) | 1;
            puVar12[2] = puVar7[1];
            puVar7[1] = puVar12;
            *plVar8 = (long)puVar7;
            plVar8 = puVar7 + 1;
            *(long **)(puVar6 + lVar5 * 8) = plVar8;
            puVar7 = (undefined8 *)puVar12[2];
          }
          lVar5 = puVar7[1];
          if ((lVar5 == 0) || ((*(byte *)(lVar5 + 0x18) & 1) == 0)) {
            lVar9 = puVar7[2];
            if ((lVar9 == 0) || ((*(byte *)(lVar9 + 0x18) & 1) == 0)) goto LAB_00461f90;
          }
          else {
            lVar9 = puVar7[2];
            if ((lVar9 == 0) || ((*(byte *)(lVar9 + 0x18) & 1) == 0)) {
              *(byte *)(lVar5 + 0x18) = *(byte *)(lVar5 + 0x18) & 0xfe | *(byte *)(puVar12 + 3) & 1;
              puVar12[2] = *(undefined8 *)(lVar5 + 8);
              puVar7[1] = *(undefined8 *)(lVar5 + 0x10);
              *(undefined8 **)(lVar5 + 8) = puVar12;
              *(undefined8 **)(lVar5 + 0x10) = puVar7;
              *plVar8 = lVar5;
              *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) & 0xfe;
              goto LAB_00461eb8;
            }
          }
          *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) & 0xfe | *(byte *)(puVar12 + 3) & 1;
          *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) & 0xfe;
          *(byte *)(lVar9 + 0x18) = *(byte *)(lVar9 + 0x18) & 0xfe;
          puVar12[2] = lVar5;
          puVar7[1] = puVar12;
          *plVar8 = (long)puVar7;
          goto LAB_00461eb8;
        }
        if ((*(byte *)(puVar7 + 3) & 1) != 0) {
          iVar4 = iVar4 + 1;
          *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) & 0xfe;
          *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) | 1;
          puVar12[1] = puVar7[2];
          puVar7[2] = puVar12;
          *plVar8 = (long)puVar7;
          plVar8 = puVar7 + 2;
          *(long **)(puVar6 + lVar5 * 8) = plVar8;
          puVar7 = (undefined8 *)puVar12[1];
        }
        lVar5 = puVar7[2];
        if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x18) & 1) != 0)) {
          lVar9 = puVar7[1];
          if ((lVar9 == 0) || ((*(byte *)(lVar9 + 0x18) & 1) == 0)) {
            *(byte *)(lVar5 + 0x18) = *(byte *)(lVar5 + 0x18) & 0xfe | *(byte *)(puVar12 + 3) & 1;
            puVar12[1] = *(undefined8 *)(lVar5 + 0x10);
            puVar7[2] = *(undefined8 *)(lVar5 + 8);
            *(undefined8 **)(lVar5 + 8) = puVar7;
            *(undefined8 **)(lVar5 + 0x10) = puVar12;
            *plVar8 = lVar5;
            *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) & 0xfe;
          }
          else {
LAB_00461ef8:
            *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) & 0xfe | *(byte *)(puVar12 + 3) & 1;
            *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) & 0xfe;
            *(byte *)(lVar9 + 0x18) = *(byte *)(lVar9 + 0x18) & 0xfe;
            puVar12[1] = lVar5;
            puVar7[2] = puVar12;
            *plVar8 = (long)puVar7;
          }
          goto LAB_00461eb8;
        }
        lVar9 = puVar7[1];
        if ((lVar9 != 0) && ((*(byte *)(lVar9 + 0x18) & 1) != 0)) goto LAB_00461ef8;
LAB_00461f90:
        uVar14 = (ulong)(iVar4 - 1U);
        *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) | 1;
        puVar17 = puVar12;
      } while (iVar4 - 1U != 0);
    }
    *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) & 0xfe;
  }
LAB_00461eb8:
  FUN_00437fd0(puVar11);
  return puVar13;
}

