// 功能：功能未能确认；可见对 _mcount、sg_next 的调用。
// rea decompile_all
// name: FUN_00105e40
// address: 0x105e40
// body: available
// range: 0x105e40-0x1061b7 inclusive
// range: 0x1061bc-0x1061bf inclusive
// range: 0x1061c4-0x1061e3 inclusive
// range: 0x1061e8-0x1061ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00105e40(long param_1,long param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  uint local_14;
  int local_10;
  uint local_4;
  
  _mcount();
  puVar5 = (undefined4 *)FUN_00105cd0(*(undefined8 *)(param_1 + 0x280),param_4);
  if (puVar5 == (undefined4 *)0x0) {
    return 0;
  }
  plVar8 = *(long **)(param_3 + 8);
  *(undefined4 **)(param_3 + 8) = puVar5 + 0x10;
  *(long *)(puVar5 + 0x10) = param_3;
  *(long **)(puVar5 + 0x12) = plVar8;
  *plVar8 = (long)(puVar5 + 0x10);
  *(long *)(puVar5 + 0x14) = param_2;
  uVar10 = *(uint *)(param_2 + 0x58);
  uVar9 = (ulong)uVar10;
  iVar11 = *(int *)(param_2 + 0x88);
  uVar4 = uVar10 & 0x80;
  if (uVar10 >> 0x1e == 2) {
    FUN_00104508(puVar5,*(undefined8 *)(param_2 + 0x98),8,0xe80,8);
    puVar7 = (undefined4 *)FUN_00105cd0(*(undefined8 *)(param_1 + 0x280),param_4);
    if (puVar7 == (undefined4 *)0x0) {
LAB_00105ff0:
      FUN_00101eb8(param_1 + 0x280,param_3);
      return 0;
    }
    *(long *)(puVar7 + 0x14) = param_2;
    *puVar5 = (int)*(undefined8 *)(puVar7 + 0xe);
    plVar8 = *(long **)(param_3 + 8);
    *(undefined4 **)(param_3 + 8) = puVar7 + 0x10;
    *(long *)(puVar7 + 0x10) = param_3;
    *(long **)(puVar7 + 0x12) = plVar8;
    *plVar8 = (long)(puVar7 + 0x10);
    uVar10 = *(uint *)(param_2 + 0x58);
    uVar9 = (ulong)uVar10;
    if (iVar11 != 0) {
      uVar12 = 0x80000c80;
      goto LAB_00105ec8;
    }
    iVar13 = *(int *)(param_2 + 0x80);
    uVar10 = uVar10 & 0x80;
    uVar12 = 0x80000d80;
  }
  else {
    uVar12 = 0xc80;
    puVar7 = puVar5;
LAB_00105ec8:
    uVar10 = uVar10 & 0x80;
    iVar13 = *(int *)(param_2 + 0x80);
    if (0 < iVar11 && 0 < iVar13) {
      lVar15 = *(long *)(param_2 + 0x78);
      lVar14 = *(long *)(lVar15 + 0x10);
      iVar16 = *(int *)(lVar15 + 0x18);
      if (iVar11 < *(int *)(lVar15 + 0x18)) {
        iVar16 = iVar11;
      }
      goto joined_r0x00106040;
    }
  }
  lVar15 = 0;
  lVar14 = *(long *)(param_2 + 0x70);
  iVar16 = iVar11;
joined_r0x00106040:
  if (uVar4 == 0) {
    if (uVar10 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x1061c0);
      (*pcVar2)();
    }
    lVar6 = *(long *)(*(long *)(param_2 + 0x48) + (uVar9 >> 0xf & 0xf) * 8 + 0x3f8);
  }
  else {
    uVar12 = uVar12 | 0x100;
    if (uVar10 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x1061b8);
      (*pcVar2)();
    }
    lVar6 = *(long *)(*(long *)(param_2 + 0x48) + (uVar9 >> 0xf & 0xf) * 8 + 0x378);
  }
  if (lVar6 == 0) {
    local_4 = 0;
    local_14 = 0;
    local_10 = -1;
  }
  else {
    local_14 = *(ushort *)(lVar6 + 4) & 0x7ff;
    local_10 = local_14 - 1;
    local_4 = local_14;
  }
  do {
    iVar3 = FUN_00104508(puVar7,lVar14,(long)iVar16,uVar12,local_4);
    iVar11 = iVar11 - iVar3;
    iVar16 = iVar16 - iVar3;
    uVar10 = uVar12 ^ 0x80000000;
    if ((iVar3 + local_10 & local_4) != 0) {
      uVar10 = uVar12;
    }
    if (uVar4 != 0) {
      puVar7[1] = *(undefined4 *)(**(long **)(param_1 + 0xe8) + 0x14);
    }
    lVar14 = lVar14 + iVar3;
    if (iVar16 < 1) {
      iVar13 = iVar13 + -1;
      if (iVar13 < 1 || iVar11 < 1) {
        uVar4 = *(uint *)(param_2 + 100);
        if (((uVar4 & 1) == 0) || (uVar12 = *(uint *)(param_2 + 0x58), uVar12 >> 0x1e == 2)) {
          puVar7[1] = 1;
          uVar1 = *(uint *)(param_2 + 0x88);
          puVar5 = puVar7;
          if (uVar1 != 0) {
            uVar12 = *(uint *)(param_2 + 0x58);
            if (uVar12 >> 0x1e != 2) {
              uVar4 = *(uint *)(param_2 + 100);
              goto joined_r0x0010609c;
            }
            uVar10 = uVar10 ^ 0x100 | 0x80000000;
            goto LAB_001060b4;
          }
        }
        else {
          uVar1 = *(uint *)(param_2 + 0x88);
          if (uVar1 == 0) goto LAB_001060f8;
joined_r0x0010609c:
          if (((uVar12 >> 7 & 1) != 0) || ((uVar4 >> 6 & 1) == 0)) goto LAB_001060f8;
          uVar12 = 0;
          if (local_14 != 0) {
            uVar12 = uVar1 / local_14;
          }
          if (uVar1 != uVar12 * local_14) goto LAB_001060f8;
LAB_001060b4:
          puVar5 = (undefined4 *)FUN_00105cd0(*(undefined8 *)(param_1 + 0x280),param_4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_00105ff0;
          *(long *)(puVar5 + 0x14) = param_2;
          *puVar7 = (int)*(undefined8 *)(puVar5 + 0xe);
          plVar8 = *(long **)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = puVar5 + 0x10;
          *(long *)(puVar5 + 0x10) = param_3;
          *(long **)(puVar5 + 0x12) = plVar8;
          *plVar8 = (long)(puVar5 + 0x10);
          puVar5[2] = uVar10;
          puVar5[3] = 0;
          puVar5[8] = 0;
          *(undefined8 *)(puVar5 + 0x16) = 0;
        }
        uVar4 = *(uint *)(param_2 + 100);
        puVar7 = puVar5;
LAB_001060f8:
        if ((uVar4 >> 7 & 1) == 0) {
          puVar7[2] = puVar7[2] | 0x8000;
          return param_3;
        }
        return param_3;
      }
      lVar15 = sg_next(lVar15);
      lVar14 = *(long *)(lVar15 + 0x10);
      iVar16 = *(int *)(lVar15 + 0x18);
      if (iVar11 < *(int *)(lVar15 + 0x18)) {
        iVar16 = iVar11;
      }
    }
    puVar5 = (undefined4 *)FUN_00105cd0(*(undefined8 *)(param_1 + 0x280),param_4);
    if (puVar5 == (undefined4 *)0x0) goto LAB_00105ff0;
    *(long *)(puVar5 + 0x14) = param_2;
    *puVar7 = (int)*(undefined8 *)(puVar5 + 0xe);
    plVar8 = *(long **)(param_3 + 8);
    *(undefined4 **)(param_3 + 8) = puVar5 + 0x10;
    *(long *)(puVar5 + 0x10) = param_3;
    *(long **)(puVar5 + 0x12) = plVar8;
    *plVar8 = (long)(puVar5 + 0x10);
    puVar7 = puVar5;
    uVar12 = uVar10;
  } while( true );
}

