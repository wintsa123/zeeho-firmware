// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00452ba0
// address: 0x452ba0
// body: available
// range: 0x452ba0-0x453003 inclusive
// range: 0x453008-0x45310b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00452ba0(long param_1,int *param_2,ulong param_3,int param_4,undefined4 param_5,
                  int param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  undefined8 local_70;
  undefined4 local_68;
  int local_44;
  long local_40;
  uint local_28;
  uint local_24;
  undefined8 local_20;
  undefined4 *local_18;
  ulong local_10;
  undefined8 local_8;
  
  iVar2 = param_2[1];
  plVar10 = *(long **)(param_1 + 0x70);
  local_28 = 0;
  uVar3 = *(undefined4 *)
           (*plVar10 + (-(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4));
  iVar16 = param_6 + *(int *)(param_1 + 0xa8);
  if (iVar2 <= iVar16) {
    uVar1 = iVar16 + 1 + iVar2;
    param_2[1] = uVar1;
    lVar13 = FUN_00438090(*(undefined8 *)(param_2 + 2),
                          -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (lVar13 == 0) {
      param_2[1] = iVar2;
      return 0xc;
    }
    *(long *)(param_2 + 2) = lVar13;
    FUN_00401980(lVar13 + (long)iVar2 * 8,0,
                 -(ulong)((uint)(param_2[1] - iVar2) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(uint)(param_2[1] - iVar2) << 3);
  }
  iVar16 = *param_2;
  if (iVar16 == 0) {
    local_70 = *(undefined8 *)(param_1 + 0x88);
    local_68 = *(undefined4 *)(param_1 + 0x38);
    uVar7 = *(undefined8 *)(param_2 + 2);
    *(int *)(param_1 + 0x38) = param_4;
    *(undefined8 *)(param_1 + 0x88) = uVar7;
    uVar5 = FUN_004506c8(param_1,param_4 + -1,*(undefined4 *)(param_1 + 0x78));
LAB_00452ee4:
    local_20 = 0x100000001;
    local_18 = (undefined4 *)FUN_00437870(4);
    if (local_18 == (undefined4 *)0x0) {
      return 0xc;
    }
    *local_18 = (int)param_3;
    local_28 = 0;
    local_28 = FUN_0044ec08(plVar10,&local_20,uVar3,param_7);
    iVar16 = param_4;
    if (local_28 == 0) {
LAB_00452c70:
      if (((local_20._4_4_ == 0) ||
          (local_28 = FUN_0044f578(param_1,&local_20,iVar16,uVar3,param_7), local_28 == 0)) &&
         ((lVar13 = FUN_0044ef80(&local_28,plVar10,&local_20,uVar5), lVar13 != 0 || (local_28 == 0))
         )) {
        lVar12 = (long)iVar16;
        *(long *)(*(long *)(param_1 + 0x88) + lVar12 * 8) = lVar13;
        goto LAB_00452cbc;
      }
    }
LAB_00452f38:
    FUN_00437fd0(local_18);
    uVar8 = (ulong)local_28;
  }
  else {
    local_70 = *(undefined8 *)(param_1 + 0x88);
    lVar13 = *(long *)(param_2 + 2);
    local_68 = *(undefined4 *)(param_1 + 0x38);
    *(long *)(param_1 + 0x88) = lVar13;
    *(int *)(param_1 + 0x38) = iVar16;
    uVar5 = FUN_004506c8(param_1,iVar16 + -1,*(undefined4 *)(param_1 + 0x78));
    if (iVar16 == param_4) goto LAB_00452ee4;
    lVar12 = (long)iVar16;
    lVar13 = *(long *)(lVar13 + lVar12 * 8);
    if (lVar13 != 0) {
      bVar4 = *(byte *)(lVar13 + 0x50);
      if ((bVar4 >> 6 & 1) == 0) {
        local_20 = 0;
        local_18 = (undefined4 *)0x0;
      }
      else {
        uVar8 = FUN_0044ed70(&local_20,lVar13 + 8);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        bVar4 = *(byte *)(lVar13 + 0x50);
        local_28 = 0;
      }
      if ((bVar4 >> 6 & 1) == 0) goto LAB_00452cbc;
      goto LAB_00452c70;
    }
    local_20 = 0;
    local_18 = (undefined4 *)0x0;
LAB_00452cbc:
    if ((iVar16 < param_6) && (-1 < *(int *)(param_1 + 0xa8))) {
      local_44 = 0;
      local_40 = (lVar12 + 1) * 8;
      iVar2 = iVar16;
      do {
        iVar16 = iVar2 + 1;
        lVar12 = *(long *)(*(long *)(param_1 + 0x88) + local_40);
        local_20 = local_20 & 0xffffffff;
        if (lVar12 == 0) {
          uVar1 = local_28;
          if (lVar13 != 0) goto LAB_00452d14;
        }
        else {
          local_28 = FUN_0044e810(&local_20,lVar12 + 8);
          if (local_28 != 0) goto LAB_00452f38;
          uVar1 = 0;
          if (lVar13 != 0) {
LAB_00452d14:
            local_28 = uVar1;
            local_10 = 0;
            local_8 = 0;
            local_24 = 0;
            plVar14 = *(long **)(param_1 + 0x70);
            if (0 < *(int *)(lVar13 + 0x1c)) {
              lVar12 = 0;
              iVar11 = 0;
              do {
                iVar6 = *(int *)(*(long *)(lVar13 + 0x20) + lVar12);
                lVar17 = (long)iVar6;
                lVar9 = *plVar14 + lVar17 * 0x10;
                if ((*(byte *)(lVar9 + 10) >> 4 & 1) != 0) {
                  iVar6 = FUN_00452118(*plVar14,plVar14 + 0x19,iVar6,param_1,iVar2);
                  if (iVar6 < 2) {
                    if (iVar6 == 0) {
                      lVar9 = *plVar14 + lVar17 * 0x10;
                      goto LAB_00452d60;
                    }
                    goto LAB_00452d74;
                  }
                  lVar15 = (long)(iVar6 + iVar2);
                  lVar9 = *(long *)(*(long *)(param_1 + 0x88) + lVar15 * 8);
                  uVar5 = *(undefined4 *)(plVar14[3] + lVar17 * 4);
                  local_10 = local_10 & 0xffffffff;
                  if ((lVar9 == 0) || (local_24 = FUN_0044e810(&local_10,lVar9 + 8), local_24 == 0))
                  {
                    iVar6 = FUN_0044ca00(&local_10,uVar5);
                    if (iVar6 < 0) goto LAB_00452f28;
                    lVar9 = *(long *)(param_1 + 0x88);
                    uVar7 = FUN_0044f270(&local_24,plVar14,&local_10);
                    *(undefined8 *)(lVar9 + lVar15 * 8) = uVar7;
                    if ((*(long *)(*(long *)(param_1 + 0x88) + lVar15 * 8) != 0) || (local_24 == 0))
                    goto LAB_00452d74;
                  }
                  FUN_00437fd0(local_8);
                  local_28 = local_24;
                  if (local_24 != 0) goto LAB_00452f38;
                  goto LAB_00452da8;
                }
LAB_00452d60:
                iVar6 = FUN_00450800(param_1,lVar9,iVar2);
                if (iVar6 != 0) {
LAB_00452d74:
                  iVar6 = FUN_0044ca00(&local_20,*(undefined4 *)(plVar14[3] + lVar17 * 4));
                  if (iVar6 < 0) {
LAB_00452f28:
                    FUN_00437fd0(local_8);
                    local_28 = 0xc;
                    goto LAB_00452f38;
                  }
                }
                iVar11 = iVar11 + 1;
                lVar12 = lVar12 + 4;
              } while (iVar11 < *(int *)(lVar13 + 0x1c));
            }
            FUN_00437fd0(local_8);
            local_28 = 0;
          }
LAB_00452da8:
          if ((local_20._4_4_ != 0) &&
             ((local_28 = FUN_0044ec08(plVar10,&local_20,uVar3,param_7), local_28 != 0 ||
              (local_28 = FUN_0044f578(param_1,&local_20,iVar16,uVar3,param_7), local_28 != 0))))
          goto LAB_00452f38;
        }
        uVar5 = FUN_004506c8(param_1,iVar2,*(undefined4 *)(param_1 + 0x78));
        lVar13 = FUN_0044ef80(&local_28,plVar10,&local_20,uVar5);
        if (lVar13 == 0) {
          if (local_28 != 0) goto LAB_00452f38;
          local_44 = local_44 + 1;
          *(undefined8 *)(*(long *)(param_1 + 0x88) + (long)iVar16 * 8) = 0;
        }
        else {
          local_44 = 0;
          *(long *)(*(long *)(param_1 + 0x88) + (long)iVar16 * 8) = lVar13;
        }
        if (param_6 <= iVar16) break;
        local_40 = local_40 + 8;
        iVar2 = iVar16;
      } while (local_44 <= *(int *)(param_1 + 0xa8));
    }
    FUN_00437fd0(local_18);
    lVar13 = *(long *)(*(long *)(param_1 + 0x88) + (long)param_6 * 8);
    if (lVar13 != 0) {
      *param_2 = iVar16;
      *(undefined8 *)(param_1 + 0x88) = local_70;
      *(undefined4 *)(param_1 + 0x38) = local_68;
      iVar16 = FUN_0044dc20(*(undefined4 *)(lVar13 + 0xc),lVar13 + 0x10,param_5);
      return (ulong)(iVar16 == 0);
    }
    *param_2 = iVar16;
    uVar8 = 1;
    *(undefined8 *)(param_1 + 0x88) = local_70;
    *(undefined4 *)(param_1 + 0x38) = local_68;
  }
  return uVar8;
}

