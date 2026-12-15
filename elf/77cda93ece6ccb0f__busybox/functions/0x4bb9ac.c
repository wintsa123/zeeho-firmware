// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_004bb9ac
// address: 0x4bb9ac
// body: available
// range: 0x4bb9ac-0x4bc0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004bb9ac(long param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  byte bVar13;
  undefined8 uVar14;
  int *piVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  undefined8 local_28;
  long local_20;
  int local_18;
  undefined4 local_14;
  
  piVar15 = DAT_00529358;
  local_28 = 0;
  plVar9 = (long *)(DAT_00529358 + 0x26);
  DAT_00529358[0x60] = DAT_00529358[0x60] + 1;
  if (*(long *)(piVar15 + 0x28) != *plVar9) {
    FUN_00437fd0();
  }
  lVar6 = FUN_004b6a5c(&DAT_0050caa9);
  *(long *)(piVar15 + 0x26) = lVar6;
  if (lVar6 == 0) {
    *(undefined **)(piVar15 + 0x26) = &DAT_0050d9a1;
    *(undefined **)(piVar15 + 0x28) = &DAT_0050d9a1;
  }
  else {
    *(long *)(piVar15 + 0x28) = lVar6;
    pcVar7 = (char *)FUN_004a4e44();
    if (*pcVar7 != '\0') {
      uVar14 = *(undefined8 *)(piVar15 + 0x26);
      pcVar8 = (char *)FUN_004a4e6c();
      lVar16 = (long)((int)pcVar7 - (int)uVar14);
      lVar6 = FUN_00401240();
      uVar14 = FUN_004a593c(lVar16 + 1 + lVar6);
      *(undefined8 *)(piVar15 + 0x28) = uVar14;
      pcVar7 = (char *)FUN_0043b060(uVar14,*(undefined8 *)(piVar15 + 0x26),lVar16);
      for (; cVar2 = *pcVar8, cVar2 != '\0'; pcVar8 = pcVar8 + 1) {
        bVar13 = cVar2 - 9;
        if ((bVar13 == 0x17 || bVar13 < 4) || bVar13 == 4) {
          *pcVar7 = cVar2;
          pcVar7 = pcVar7 + 1;
        }
      }
      *pcVar7 = '\0';
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  lVar6 = *(long *)(param_1 + 0x28);
  if (((*(int *)(param_1 + 8) != 1) || (*(int *)(param_1 + 0x30) == 3)) ||
     (iVar3 = *(int *)(lVar6 + 0xc), iVar3 == 1)) {
    plVar9 = (long *)0x0;
LAB_004bbe6c:
    lVar6 = 0;
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar18 = 0;
    while( true ) {
      if (*(int *)(param_1 + 8) <= iVar3) {
        iVar3 = *(int *)(param_1 + 0xc);
        piVar15[0x60] = piVar15[0x60] + -1;
        if (iVar3 == 0) {
          return 1;
        }
        return 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      local_18 = 0;
      local_14 = 1;
      piVar1 = (int *)(*(long *)(param_1 + 0x28) + lVar6);
      if (iVar3 < *(int *)(param_1 + 8)) {
        FUN_004a5ba4(&local_18);
      }
      lVar16 = *(long *)(piVar15 + 0x38);
      if (lVar16 != 0) {
        uVar14 = FUN_004a53d0(piVar1[2]);
        FUN_00401080(lVar16 + 7,uVar14);
      }
      iVar5 = FUN_004455e0();
      *piVar1 = iVar5;
      if (iVar5 == 0) break;
      DAT_00529360 = (code *)0x4ba060;
      FUN_00437fd0(plVar9);
      iVar5 = *piVar1;
      if (iVar5 < 0) {
        FUN_004a4cf4("fork");
      }
      else {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        if (*(int *)(param_1 + 0x18) < 0) {
          *(int *)(param_1 + 0x18) = iVar5;
        }
      }
      if (1 < iVar3) {
        FUN_004024f0(iVar18);
      }
      if (iVar3 < *(int *)(param_1 + 8)) {
        FUN_004024f0(local_14);
      }
      lVar6 = lVar6 + 0x38;
      plVar9 = (long *)0x0;
      iVar18 = local_18;
    }
    piVar15[0xb] = 0;
    DAT_00529360 = FUN_004b4c84;
    if ((piVar15[0xf] == 1) && (*piVar15 != 0)) {
      iVar3 = *(int *)(param_1 + 0x18);
      if (iVar3 < 0) {
        iVar3 = FUN_00445f90();
      }
      iVar5 = FUN_00402380(0,iVar3);
      if (((iVar5 == 0) && (*(int *)(param_1 + 0x30) != 3)) && (piVar15[0x11] != 0)) {
        FUN_0045ff68(*piVar15,iVar3);
      }
    }
    if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x30) == 3)) {
      FUN_004024f0(0);
      iVar3 = FUN_0045eb20("/dev/null",0);
      if (iVar3 != 0) {
        FUN_004a5ab4(&DAT_0050ebb7,0);
      }
    }
    else {
      FUN_004a5bec(iVar18,0);
    }
    FUN_004a5bec(local_14,1);
    if (1 < local_18) {
      FUN_004024f0();
    }
    iVar3 = FUN_004bb078(*(undefined8 *)(piVar1 + 0xc),0);
    if (iVar3 != 0) {
      uVar14 = 1;
      goto LAB_004bbfe0;
    }
    if (piVar1[3] != 3) goto LAB_004bbfe4;
    do {
      uVar14 = 0;
LAB_004bbfe0:
      while( true ) {
        FUN_004458b8(uVar14);
LAB_004bbfe4:
        if (*(long *)(piVar1 + 10) != 0) {
          FUN_004bb79c(*(long *)(piVar1 + 10),piVar1[1],plVar9);
        }
        if (*(long *)(piVar1 + 6) == 0) break;
        FUN_004b5810();
        uVar14 = FUN_004bb2b0(*(undefined8 *)(piVar1 + 6));
      }
    } while( true );
  }
  lVar16 = *(long *)(lVar6 + 0x18);
  *(undefined4 *)(param_1 + 0xc) = 1;
  if (lVar16 == 0) {
    puVar11 = *(undefined8 **)(lVar6 + 0x28);
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = &DAT_004cd720;
    }
    lVar16 = *(long *)(piVar15 + 0x38);
    if (lVar16 != 0) {
      uVar14 = FUN_004a53d0(*(undefined4 *)(lVar6 + 8));
      FUN_00401080(lVar16 + 7,uVar14);
    }
    if (puVar11[*(uint *)(lVar6 + 4)] == 0) {
      piVar15[0x1c] = 0;
    }
    else {
      if (*(int *)(lVar6 + 0xc) == 2) {
        uVar14 = 0x80;
      }
      else {
        uVar14 = 3;
      }
      plVar9 = (long *)FUN_004ba5b0(puVar11 + *(uint *)(lVar6 + 4),uVar14);
      if (*plVar9 != 0) {
        local_20 = 0;
        lVar16 = 0;
        uVar14 = *(undefined8 *)(piVar15 + 0x30);
        lVar10 = *plVar9;
        plVar12 = (long *)FUN_004b4954(lVar10);
        lVar19 = *plVar12;
        if (lVar19 == 0) {
          lVar16 = FUN_004b791c(lVar10);
        }
        if (lVar16 == 0 && lVar19 == 0) goto LAB_004bbe6c;
        if (((lVar16 == 0) || (*(long *)(lVar16 + 8) != 0x4b5eac)) || (plVar9[1] != 0)) {
          FUN_004b46cc();
          *(long **)(piVar15 + 0x30) = &local_20;
          uVar4 = FUN_004bb25c(lVar6,&local_28,plVar9);
          if (uVar4 == 0) {
            if (lVar19 == 0) {
              *(undefined8 *)(piVar15 + 0x30) = uVar14;
              FUN_004a5d4c();
              uVar4 = (**(code **)(lVar16 + 8))(plVar9);
              uVar4 = uVar4 & 0xff;
              FUN_004a5d4c();
            }
            else {
              FUN_004b49d4(&local_18,plVar9);
              iVar3 = piVar15[0x19];
              piVar15[0x19] = -1;
              FUN_004b46cc();
              piVar15[0x33] = piVar15[0x33] + 1;
              uVar4 = FUN_004bb2b0(*(undefined8 *)(lVar19 + 0x18));
              uVar4 = uVar4 & 0xff;
              piVar15[0x33] = piVar15[0x33] + -1;
              FUN_004b535c();
              piVar15[0x19] = iVar3;
              FUN_004b48e4(&local_18,plVar9);
              *(undefined8 *)(piVar15 + 0x30) = uVar14;
            }
          }
          FUN_004b6554(local_28);
        }
        else {
          FUN_004b46cc();
          *(long **)(piVar15 + 0x30) = &local_20;
          uVar4 = FUN_004bb25c(lVar6,0,plVar9);
          *(undefined8 *)(piVar15 + 0x30) = uVar14;
        }
        FUN_004b535c();
        plVar12 = (long *)local_20;
        while (plVar12 != (long *)0x0) {
          lVar6 = *plVar12;
          *plVar12 = *(undefined8 *)(piVar15 + 0x2c);
          iVar3 = *(int *)(plVar12 + 3);
          *(long **)(piVar15 + 0x2c) = plVar12;
          if (iVar3 != 0) {
            FUN_0041a908(plVar12[1]);
          }
          plVar12 = (long *)lVar6;
        }
        if ((lVar19 == 0) && (iVar3 = FUN_00419da8(piVar15 + 0x40,2), iVar3 != 0)) {
          uVar4 = 0x82;
        }
        FUN_00437fd0(plVar9);
        goto LAB_004bbe44;
      }
      FUN_00437fd0(plVar9);
      piVar15[0x1c] = piVar15[0x1b];
    }
    uVar4 = FUN_004bb078(*(undefined8 *)(lVar6 + 0x30),&local_28);
    FUN_004b6554(local_28);
    piVar15 = DAT_00529358;
    if (*(char *)((long)DAT_00529358 + 0x57) != '\0') {
      FUN_004a5550(0x2b);
    }
    uVar17 = 0;
    while (uVar17 < *(uint *)(lVar6 + 4)) {
      uVar14 = FUN_004ba64c(puVar11[uVar17],1);
      if (*(char *)((long)piVar15 + 0x57) != '\0') {
        FUN_00429598(PTR_DAT_00525940," %s",uVar14);
      }
      uVar17 = uVar17 + 1;
      iVar3 = FUN_004b6c34(uVar14,0);
      if (iVar3 != 0) {
        uVar4 = 1;
      }
    }
    if (*(char *)((long)piVar15 + 0x57) != '\0') {
      FUN_004a5550(10);
    }
    if (uVar4 == 0) {
      uVar4 = piVar15[0x1c];
    }
  }
  else {
    if (iVar3 == 3) {
      uVar14 = **(undefined8 **)(lVar6 + 0x28);
      plVar9 = (long *)FUN_004b4954(uVar14);
      lVar16 = *plVar9;
      if (lVar16 == 0) {
        lVar16 = FUN_004a5984(0x20);
        *plVar9 = lVar16;
      }
      else {
        lVar10 = *(long *)(lVar16 + 0x10);
        if (lVar10 == 0) {
          FUN_00437fd0(*(undefined8 *)(lVar16 + 8));
          if (*(long *)(lVar16 + 0x18) != 0) {
            FUN_004b48cc();
          }
        }
        else {
          **(undefined8 **)(lVar10 + 0x28) = *(undefined8 *)(lVar16 + 8);
          *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar16 + 0x18);
        }
      }
      piVar15 = DAT_00529358;
      *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar6 + 0x18);
      puVar11 = *(undefined8 **)(lVar6 + 0x28);
      *(undefined8 *)(lVar16 + 8) = uVar14;
      *(undefined8 *)(lVar6 + 0x18) = 0;
      *puVar11 = 0;
      iVar3 = piVar15[0x60];
      *(long *)(lVar16 + 0x10) = lVar6;
      *(long *)(lVar6 + 0x20) = lVar16;
      piVar15[0x60] = iVar3 + -1;
      return 0;
    }
    iVar3 = FUN_004bb078(*(undefined8 *)(lVar6 + 0x30),&local_28);
    uVar4 = 1;
    if (iVar3 == 0) {
      uVar4 = FUN_004bb2b0(*(undefined8 *)(lVar6 + 0x18));
      uVar4 = uVar4 & 0xff;
    }
    FUN_004b6554(local_28);
  }
LAB_004bbe44:
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar4 = (uint)(uVar4 == 0);
  }
  piVar15[0x60] = piVar15[0x60] + -1;
  return uVar4;
}

