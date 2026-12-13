// 功能：功能未能确认；可见对 QHashData::firstNode、QEasingCurve 的调用。
// rea decompile_all
// name: FUN_0023be68
// address: 0x23be68
// body: available
// range: 0x23be68-0x23c2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023be68(int *param_1,int param_2)

{
  int *piVar1;
  void **ppvVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  int *piVar7;
  QHashData *pQVar8;
  QHashData *pQVar9;
  QHashData *pQVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  void *pvVar15;
  undefined8 uVar16;
  undefined8 *local_48;
  long local_40;
  QHashData *local_38;
  QHashData *local_30;
  long *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  do {
    pQVar9 = *(QHashData **)(param_1 + 2);
    piVar1 = param_1 + 2;
    local_30 = (QHashData *)QHashData::firstNode(pQVar9);
    iVar13 = param_2;
    while (local_30 != pQVar9) {
      iVar12 = *(int *)(*(long *)(*(long *)(local_30 + 0x18) +
                                  (long)*(int *)(*(long *)(local_30 + 0x18) + 8) * 8 + 0x10) + 4) -
               *(int *)(local_30 + 0x24);
      if (iVar12 < iVar13) {
        if (iVar12 == 0) {
          iVar13 = 0;
          break;
        }
        iVar13 = iVar12;
      }
      FUN_0023c4f0(&local_30);
    }
    param_2 = param_2 - iVar13;
    iVar12 = -1;
    local_48 = &QListData::shared_null;
    local_40 = FUN_0023c608(piVar1);
    while( true ) {
      lVar6 = FUN_0023c5e4(piVar1);
      lVar11 = local_40;
      if (local_40 == lVar6) break;
      plVar14 = *(long **)(local_40 + 0x10);
      ppvVar2 = (void **)(local_40 + 0x18);
      do {
        piVar7 = (int *)FUN_0023cec0(ppvVar2);
        if ((iVar13 != 0) || (piVar7[1] == 0)) {
          if ((*(int *)(lVar11 + 0x24) == 0) && ((*piVar7 != 0 && (*piVar7 != 6)))) {
            uVar16 = (**(code **)(*plVar14 + 0x10))(plVar14);
            *(undefined8 *)(lVar11 + 0x28) = uVar16;
          }
          iVar3 = iVar13 + *(int *)(lVar11 + 0x24);
          if (iVar3 != piVar7[1]) {
            *(int *)(lVar11 + 0x24) = iVar3;
            local_38 = (QHashData *)((ulong)local_38._1_7_ << 8);
            uVar16 = FUN_0023a9ac(*(undefined8 *)(lVar11 + 0x28),param_1,piVar7,iVar3,&local_38);
            if ((char)local_38 != '\0') {
              local_30 = (QHashData *)CONCAT44(local_30._4_4_,piVar7[6]);
              local_18 = 0;
              uStack_10 = 0;
              local_8 = 0;
              local_28 = plVar14;
              local_20 = uVar16;
              FUN_0023ccb4(&local_48,&local_30);
            }
            iVar4 = *(int *)(lVar11 + 0x20);
            iVar3 = iVar4;
            if (iVar13 < iVar4) {
              iVar3 = iVar13;
            }
            *(int *)(lVar11 + 0x20) = iVar4 - iVar3;
            break;
          }
          if (*piVar7 == 6) {
            local_18 = *(undefined8 *)(piVar7 + 8);
            uStack_10 = *(undefined8 *)(piVar7 + 10);
            local_8 = *(undefined8 *)(piVar7 + 0xc);
            local_30 = (QHashData *)CONCAT44(local_30._4_4_,piVar7[6]);
            local_28 = (long *)0x0;
            local_20 = 0;
LAB_0023bfd0:
            FUN_0023ccb4(&local_48,&local_30);
          }
          else {
            local_38 = (QHashData *)((ulong)local_38._1_7_ << 8);
            uVar16 = FUN_0023a9ac(*(undefined8 *)(lVar11 + 0x28),param_1,piVar7,iVar3,&local_38);
            if ((char)local_38 != '\0') {
              local_30 = (QHashData *)CONCAT44(local_30._4_4_,piVar7[6]);
              local_18 = 0;
              uStack_10 = 0;
              local_8 = 0;
              local_28 = plVar14;
              local_20 = uVar16;
              goto LAB_0023bfd0;
            }
          }
          iVar4 = *(int *)(lVar11 + 0x20);
          iVar3 = iVar4;
          if (iVar13 < iVar4) {
            iVar3 = iVar13;
          }
          *(int *)(lVar11 + 0x20) = iVar4 - iVar3;
          *(undefined4 *)(lVar11 + 0x24) = 0;
          FUN_0023ce8c(&local_38,ppvVar2);
          cVar5 = FUN_00229bf8(*ppvVar2);
          if (cVar5 != '\0') {
            lVar6 = FUN_00229d14(ppvVar2);
            lVar6 = (long)local_38 - lVar6;
            FUN_0023ce8c(&local_30,ppvVar2);
            local_38 = local_30 + (long)(int)(lVar6 >> 3) * 8;
          }
          pvVar15 = *(void **)local_38;
          if (pvVar15 != (void *)0x0) {
            QEasingCurve::~QEasingCurve((QEasingCurve *)((long)pvVar15 + 0x38));
            operator_delete(pvVar15);
          }
          QListData::erase(ppvVar2);
        }
        if (*(int *)(*(long *)(lVar11 + 0x18) + 0xc) == *(int *)(*(long *)(lVar11 + 0x18) + 8))
        goto LAB_0023c138;
        if (iVar13 != 0) goto LAB_0023c150;
        lVar6 = FUN_0023cec0(ppvVar2);
      } while (*(int *)(lVar6 + 4) == 0);
      if (*(int *)(*(long *)(lVar11 + 0x18) + 0xc) == *(int *)(*(long *)(lVar11 + 0x18) + 8)) {
LAB_0023c138:
        local_40 = FUN_0023c860(piVar1,local_40);
        plVar14[1] = 0;
      }
      else {
LAB_0023c150:
        piVar7 = (int *)FUN_0023cec0(ppvVar2);
        if (*piVar7 == 0) {
          if (iVar12 != 0) {
            lVar6 = FUN_0023cec0(ppvVar2);
            iVar3 = *(int *)(lVar6 + 4) - *(int *)(lVar11 + 0x24);
            if (iVar3 < iVar12 || iVar12 == -1) {
              iVar12 = iVar3;
            }
          }
        }
        else {
          iVar12 = 0;
        }
        FUN_0023c4c4(&local_40);
      }
    }
    iVar4 = *param_1;
    iVar3 = iVar4;
    if (iVar13 < iVar4) {
      iVar3 = iVar13;
    }
    *param_1 = iVar4 - iVar3;
    param_1[1] = param_1[1] - iVar13;
    FUN_0023cd8c(&local_48);
    pQVar9 = (QHashData *)FUN_00229d14(&local_48);
    FUN_0023cd8c(&local_48);
    pQVar8 = (QHashData *)FUN_00229d28(&local_48);
    if (pQVar8 != pQVar9) {
      iVar13 = (int)((long)pQVar8 - (long)pQVar9 >> 3);
      local_38 = pQVar9;
      local_30 = pQVar8;
      FUN_0023bcbc(&local_38,&local_30,(0x1f - (int)LZCOUNT(iVar13)) * 2);
      if (iVar13 < 0x11) {
        local_38 = pQVar9;
        local_30 = pQVar8;
        FUN_0023cf24(&local_38,&local_30,0);
      }
      else {
        pQVar10 = pQVar9 + 0x80;
        local_38 = pQVar9;
        local_30 = pQVar10;
        FUN_0023cf24(&local_38,&local_30,0);
        for (; pQVar8 != pQVar10; pQVar10 = pQVar10 + 8) {
          local_30 = pQVar10;
          FUN_0023bbb8(&local_30);
        }
      }
    }
    *(undefined8 ***)(param_1 + 0xc) = &local_48;
    for (lVar11 = 0; (int)lVar11 < *(int *)((long)local_48 + 0xc) - *(int *)(local_48 + 1);
        lVar11 = lVar11 + 1) {
      lVar6 = local_48[lVar11 + *(int *)(local_48 + 1) + 2];
      if (*(long **)(lVar6 + 8) == (long *)0x0) {
        (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x20));
      }
      else {
        (**(code **)(**(long **)(lVar6 + 8) + 0x18))(*(undefined8 *)(lVar6 + 0x10));
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    cVar5 = FUN_00217750();
    if (cVar5 == '\0') {
      FUN_0023a7ec(local_48);
    }
    if (param_2 == 0) {
      return iVar12;
    }
  } while( true );
}

