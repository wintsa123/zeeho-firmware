// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001af738
// address: 0x1af738
// body: available
// range: 0x1af738-0x1afccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001af738(long param_1,int *param_2,uint param_3,int param_4,undefined4 param_5,int param_6
                  ,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int local_44;
  long local_40;
  uint local_28;
  uint local_24;
  undefined8 local_20;
  uint *local_18;
  undefined1 local_10 [4];
  undefined4 uStack_c;
  void *local_8;
  
  plVar11 = *(long **)(param_1 + 0x70);
  iVar12 = param_2[1];
  pvVar15 = *(void **)(param_2 + 2);
  uVar3 = *(undefined4 *)
           (*plVar11 + (-(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | (ulong)param_3 << 4));
  iVar6 = param_6 + *(int *)(param_1 + 0xa8);
  local_28 = 0;
  if (iVar12 <= iVar6) {
    uVar1 = iVar6 + 1 + iVar12;
    param_2[1] = uVar1;
    pvVar15 = realloc(pvVar15,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (pvVar15 == (void *)0x0) {
      param_2[1] = iVar12;
      return 0xc;
    }
    *(void **)(param_2 + 2) = pvVar15;
    memset((void *)((long)pvVar15 + (long)iVar12 * 8),0,
           -(ulong)((uint)(param_2[1] - iVar12) >> 0x1f) & 0xfffffff800000000 |
           (ulong)(uint)(param_2[1] - iVar12) << 3);
    pvVar15 = *(void **)(param_2 + 2);
  }
  iVar6 = *param_2;
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar7 = *(undefined8 *)(param_1 + 0x88);
  if (iVar6 == 0) {
    *(int *)(param_1 + 0x38) = param_4;
    *(void **)(param_1 + 0x88) = pvVar15;
    uVar4 = FUN_001a9a70(param_1,param_4 + -1,*(undefined4 *)(param_1 + 0x78));
LAB_001afa34:
    local_20 = 0x100000001;
    local_18 = malloc(4);
    if (local_18 == (uint *)0x0) {
      return 0xc;
    }
    *local_18 = param_3;
    local_28 = 0;
    local_28 = FUN_001a7f68(plVar11,&local_20,uVar3,param_7);
    if (local_28 == 0) {
LAB_001afae4:
      if (((local_20._4_4_ == 0) ||
          (local_28 = FUN_001a8978(param_1,&local_20,param_4,uVar3,param_7), local_28 == 0)) &&
         ((lVar19 = FUN_001a8308(&local_28,plVar11,&local_20,uVar4), lVar19 != 0 || (local_28 == 0))
         )) {
        lVar16 = (long)param_4;
        *(long *)(*(long *)(param_1 + 0x88) + lVar16 * 8) = lVar19;
        goto LAB_001af800;
      }
    }
    free(local_18);
    uVar10 = (ulong)local_28;
  }
  else {
    *(int *)(param_1 + 0x38) = iVar6;
    *(void **)(param_1 + 0x88) = pvVar15;
    uVar4 = FUN_001a9a70(param_1,iVar6 + -1,*(undefined4 *)(param_1 + 0x78));
    if (iVar6 == param_4) goto LAB_001afa34;
    lVar16 = (long)iVar6;
    lVar19 = *(long *)((long)pvVar15 + lVar16 * 8);
    param_4 = iVar6;
    if ((lVar19 != 0) && ((*(byte *)(lVar19 + 0x50) >> 6 & 1) != 0)) {
      uVar10 = FUN_001a80e8(&local_20,lVar19 + 8);
      if ((int)uVar10 != 0) {
        return uVar10;
      }
      local_28 = 0;
      if ((*(byte *)(lVar19 + 0x50) >> 6 & 1) == 0) goto LAB_001af800;
      goto LAB_001afae4;
    }
    local_20 = 0;
    local_18 = (uint *)0x0;
LAB_001af800:
    if ((param_4 < param_6) && (-1 < *(int *)(param_1 + 0xa8))) {
      lVar8 = *(long *)(param_1 + 0x88);
      local_40 = (lVar16 + 1) * 8;
      local_44 = 0;
      iVar6 = param_4;
      do {
        local_20 = local_20 & 0xffffffff;
        if (*(long *)(lVar8 + local_40) == 0) {
          uVar1 = local_28;
          if (lVar19 != 0) {
LAB_001af870:
            local_28 = uVar1;
            local_24 = 0;
            uStack_c = 0;
            local_8 = (void *)0x0;
            plVar13 = *(long **)(param_1 + 0x70);
            if (*(int *)(lVar19 + 0x1c) < 1) {
              local_8 = (void *)0x0;
            }
            else {
              lVar16 = 0;
              iVar12 = 0;
              do {
                iVar5 = *(int *)(*(long *)(lVar19 + 0x20) + lVar16);
                lVar17 = (long)iVar5;
                lVar8 = *plVar13 + lVar17 * 0x10;
                if ((*(byte *)(lVar8 + 10) >> 4 & 1) != 0) {
                  iVar5 = FUN_001aec38(*plVar13,plVar13 + 0x19,iVar5,param_1,iVar6);
                  if (iVar5 < 2) {
                    if (iVar5 == 0) {
                      lVar8 = *plVar13 + lVar17 * 0x10;
                      goto LAB_001af8c0;
                    }
                    goto LAB_001af8d4;
                  }
                  lVar14 = (long)(iVar5 + iVar6);
                  uVar4 = *(undefined4 *)(plVar13[3] + lVar17 * 4);
                  lVar8 = *(long *)(*(long *)(param_1 + 0x88) + lVar14 * 8);
                  uStack_c = 0;
                  if ((lVar8 == 0) || (local_24 = FUN_001a7b38(local_10,lVar8 + 8), local_24 == 0))
                  {
                    iVar5 = FUN_001a5d80(local_10,uVar4);
                    if (iVar5 < 0) goto LAB_001afa8c;
                    lVar18 = *(long *)(param_1 + 0x88);
                    uVar9 = FUN_001a8630(&local_24,plVar13,local_10);
                    lVar8 = *(long *)(param_1 + 0x88);
                    *(undefined8 *)(lVar18 + lVar14 * 8) = uVar9;
                    if ((*(long *)(lVar8 + lVar14 * 8) != 0) || (local_24 == 0)) goto LAB_001af8d4;
                  }
                  free(local_8);
                  local_28 = local_24;
                  if (local_24 != 0) goto LAB_001afa9c;
                  goto LAB_001af908;
                }
LAB_001af8c0:
                iVar5 = FUN_001a9ba0(param_1,lVar8,iVar6);
                if (iVar5 != 0) {
LAB_001af8d4:
                  iVar5 = FUN_001a5d80(&local_20,*(undefined4 *)(plVar13[3] + lVar17 * 4));
                  if (iVar5 < 0) {
LAB_001afa8c:
                    free(local_8);
                    local_28 = 0xc;
                    goto LAB_001afa9c;
                  }
                }
                iVar12 = iVar12 + 1;
                lVar16 = lVar16 + 4;
              } while (iVar12 < *(int *)(lVar19 + 0x1c));
            }
            free(local_8);
            local_28 = 0;
            goto LAB_001af908;
          }
        }
        else {
          local_28 = FUN_001a7b38(&local_20,*(long *)(lVar8 + local_40) + 8);
          if (local_28 != 0) goto LAB_001afa9c;
          uVar1 = 0;
          if (lVar19 != 0) goto LAB_001af870;
LAB_001af908:
          if ((local_20._4_4_ != 0) &&
             ((local_28 = FUN_001a7f68(plVar11,&local_20,uVar3,param_7), local_28 != 0 ||
              (local_28 = FUN_001a8978(param_1,&local_20,iVar6 + 1,uVar3,param_7), local_28 != 0))))
          goto LAB_001afa9c;
        }
        param_4 = iVar6 + 1;
        uVar4 = FUN_001a9a70(param_1,iVar6,*(undefined4 *)(param_1 + 0x78));
        lVar19 = FUN_001a8308(&local_28,plVar11,&local_20,uVar4);
        if (lVar19 == 0) {
          if (local_28 != 0) {
LAB_001afa9c:
            free(local_18);
            return (ulong)local_28;
          }
          lVar8 = *(long *)(param_1 + 0x88);
          *(undefined8 *)(lVar8 + (long)param_4 * 8) = 0;
          local_44 = local_44 + 1;
        }
        else {
          lVar8 = *(long *)(param_1 + 0x88);
          local_44 = 0;
          *(long *)(lVar8 + (long)param_4 * 8) = lVar19;
        }
        if (param_6 <= param_4) break;
        local_40 = local_40 + 8;
        iVar6 = param_4;
      } while (local_44 <= *(int *)(param_1 + 0xa8));
    }
    free(local_18);
    lVar19 = *(long *)(*(long *)(param_1 + 0x88) + (long)param_6 * 8);
    if (lVar19 != 0) {
      *param_2 = param_4;
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      *(undefined8 *)(param_1 + 0x88) = uVar7;
      iVar6 = FUN_001a7308(*(undefined4 *)(lVar19 + 0xc),lVar19 + 0x10,param_5);
      return (ulong)(iVar6 == 0);
    }
    *param_2 = param_4;
    uVar10 = 1;
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    *(undefined8 *)(param_1 + 0x88) = uVar7;
  }
  return uVar10;
}

