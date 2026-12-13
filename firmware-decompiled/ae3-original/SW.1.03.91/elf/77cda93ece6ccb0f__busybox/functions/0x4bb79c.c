// 功能：功能未能确认；可见将 param_1 写入 piVar16 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_004bb79c
// address: 0x4bb79c
// body: available
// range: 0x4bb79c-0x4bb9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004bb79c(char *param_1,ulong param_2,undefined8 *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  long *plVar12;
  byte bVar13;
  ulong uVar14;
  undefined8 uVar15;
  int *piVar16;
  byte *pbVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  undefined8 uStack_58;
  long lStack_50;
  int iStack_48;
  undefined4 uStack_44;
  
  pcVar6 = (char *)FUN_004baffc();
  FUN_004b649c();
  piVar16 = DAT_00529358;
  uVar14 = -((param_2 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
  pcVar10 = param_1 + uVar14;
  if (*(long *)(param_1 + uVar14) == 0) {
    FUN_004b47a4(pcVar6);
    puVar7 = (undefined8 *)0x0;
    goto LAB_004bb898;
  }
  param_1 = *(char **)(DAT_00529358 + 0x30);
  piVar16[0x30] = 0;
  piVar16[0x31] = 0;
  FUN_004b7118(pcVar6);
  *(char **)(piVar16 + 0x30) = param_1;
  if (param_3 == (undefined8 *)0x0) {
    param_3 = (undefined8 *)FUN_004ba5b0(pcVar10,3);
  }
  FUN_004b649c(param_3);
  uVar15 = *param_3;
  lVar8 = FUN_00401f70(uVar15,0x2f);
  if (lVar8 == 0) {
    puVar7 = (undefined8 *)FUN_004b4954(uVar15);
    pcVar6 = (char *)*puVar7;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "command";
      param_1 = "ve";
      goto LAB_004bb8b4;
    }
    *param_3 = **(undefined8 **)(piVar16 + 0x20);
    *(undefined8 **)(piVar16 + 0x20) = param_3;
    iVar3 = FUN_004a3e60(param_3 + 1);
    piVar16[0x1f] = iVar3 + 1;
    piVar16[0x19] = -1;
    FUN_004b46cc();
    piVar16[0x33] = piVar16[0x33] + 1;
    uVar14 = FUN_004bb2b0(*(undefined8 *)(pcVar6 + 0x18));
LAB_004bb88c:
    puVar7 = (undefined8 *)(uVar14 & 0xffffffff);
    FUN_004a5d4c();
    param_3 = puVar7;
LAB_004bb898:
    FUN_004458b8(puVar7);
    do {
      pbVar17 = (byte *)param_3[1];
      if (pbVar17 == (byte *)0x0) break;
      param_3 = param_3 + 1;
      if ((*pbVar17 == 0x2d) && (pbVar17[1] != 0)) {
        pcVar6 = (char *)0x0;
        goto LAB_004bb8d4;
      }
LAB_004bb8b4:
      iVar3 = FUN_00400fc0(*param_3,pcVar6);
    } while (iVar3 == 0);
    pcVar6 = (char *)0x0;
    goto LAB_004bb954;
  }
  pcVar6 = (char *)0x0;
LAB_004bb994:
  FUN_004b66f0(pcVar6,*param_3,0);
  lVar8 = FUN_004b5e40(param_3);
  piVar16 = DAT_00529358;
  uStack_58 = 0;
  plVar11 = (long *)(DAT_00529358 + 0x26);
  DAT_00529358[0x60] = DAT_00529358[0x60] + 1;
  if (*(long *)(piVar16 + 0x28) != *plVar11) {
    FUN_00437fd0();
  }
  lVar9 = FUN_004b6a5c(&DAT_0050caa9);
  *(long *)(piVar16 + 0x26) = lVar9;
  if (lVar9 == 0) {
    *(undefined **)(piVar16 + 0x26) = &DAT_0050d9a1;
    *(undefined **)(piVar16 + 0x28) = &DAT_0050d9a1;
  }
  else {
    *(long *)(piVar16 + 0x28) = lVar9;
    pcVar10 = (char *)FUN_004a4e44();
    if (*pcVar10 != '\0') {
      uVar15 = *(undefined8 *)(piVar16 + 0x26);
      pcVar6 = (char *)FUN_004a4e6c();
      lVar18 = (long)((int)pcVar10 - (int)uVar15);
      lVar9 = FUN_00401240();
      uVar15 = FUN_004a593c(lVar18 + 1 + lVar9);
      *(undefined8 *)(piVar16 + 0x28) = uVar15;
      pcVar10 = (char *)FUN_0043b060(uVar15,*(undefined8 *)(piVar16 + 0x26),lVar18);
      for (; cVar2 = *pcVar6, cVar2 != '\0'; pcVar6 = pcVar6 + 1) {
        bVar13 = cVar2 - 9;
        if ((bVar13 == 0x17 || bVar13 < 4) || bVar13 == 4) {
          *pcVar10 = cVar2;
          pcVar10 = pcVar10 + 1;
        }
      }
      *pcVar10 = '\0';
    }
  }
  *(undefined4 *)(lVar8 + 0x10) = 0;
  *(undefined4 *)(lVar8 + 0x18) = 0xffffffff;
  lVar9 = *(long *)(lVar8 + 0x28);
  if (((*(int *)(lVar8 + 8) != 1) || (*(int *)(lVar8 + 0x30) == 3)) ||
     (iVar3 = *(int *)(lVar9 + 0xc), iVar3 == 1)) {
    plVar11 = (long *)0x0;
LAB_004bbe6c:
    lVar9 = 0;
    iVar3 = 0;
    *(undefined4 *)(lVar8 + 0xc) = 0;
    iVar21 = 0;
    while( true ) {
      if (*(int *)(lVar8 + 8) <= iVar3) {
        iVar3 = *(int *)(lVar8 + 0xc);
        piVar16[0x60] = piVar16[0x60] + -1;
        if (iVar3 == 0) {
          return 1;
        }
        return 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      iStack_48 = 0;
      uStack_44 = 1;
      piVar1 = (int *)(*(long *)(lVar8 + 0x28) + lVar9);
      if (iVar3 < *(int *)(lVar8 + 8)) {
        FUN_004a5ba4(&iStack_48);
      }
      lVar18 = *(long *)(piVar16 + 0x38);
      if (lVar18 != 0) {
        uVar15 = FUN_004a53d0(piVar1[2]);
        FUN_00401080(lVar18 + 7,uVar15);
      }
      iVar5 = FUN_004455e0();
      *piVar1 = iVar5;
      if (iVar5 == 0) break;
      DAT_00529360 = (code *)0x4ba060;
      FUN_00437fd0(plVar11);
      iVar5 = *piVar1;
      if (iVar5 < 0) {
        FUN_004a4cf4("fork");
      }
      else {
        *(int *)(lVar8 + 0xc) = *(int *)(lVar8 + 0xc) + 1;
        if (*(int *)(lVar8 + 0x18) < 0) {
          *(int *)(lVar8 + 0x18) = iVar5;
        }
      }
      if (1 < iVar3) {
        FUN_004024f0(iVar21);
      }
      if (iVar3 < *(int *)(lVar8 + 8)) {
        FUN_004024f0(uStack_44);
      }
      lVar9 = lVar9 + 0x38;
      plVar11 = (long *)0x0;
      iVar21 = iStack_48;
    }
    piVar16[0xb] = 0;
    DAT_00529360 = FUN_004b4c84;
    if ((piVar16[0xf] == 1) && (*piVar16 != 0)) {
      iVar3 = *(int *)(lVar8 + 0x18);
      if (iVar3 < 0) {
        iVar3 = FUN_00445f90();
      }
      iVar5 = FUN_00402380(0,iVar3);
      if (((iVar5 == 0) && (*(int *)(lVar8 + 0x30) != 3)) && (piVar16[0x11] != 0)) {
        FUN_0045ff68(*piVar16,iVar3);
      }
    }
    if ((*(int *)(lVar8 + 0xc) == 0) && (*(int *)(lVar8 + 0x30) == 3)) {
      FUN_004024f0(0);
      iVar3 = FUN_0045eb20("/dev/null",0);
      if (iVar3 != 0) {
        FUN_004a5ab4(&DAT_0050ebb7,0);
      }
    }
    else {
      FUN_004a5bec(iVar21,0);
    }
    FUN_004a5bec(uStack_44,1);
    if (1 < iStack_48) {
      FUN_004024f0();
    }
    iVar3 = FUN_004bb078(*(undefined8 *)(piVar1 + 0xc),0);
    if (iVar3 != 0) {
      uVar15 = 1;
      goto LAB_004bbfe0;
    }
    if (piVar1[3] != 3) goto LAB_004bbfe4;
    do {
      uVar15 = 0;
LAB_004bbfe0:
      while( true ) {
        FUN_004458b8(uVar15);
LAB_004bbfe4:
        if (*(long *)(piVar1 + 10) != 0) {
          FUN_004bb79c(*(long *)(piVar1 + 10),piVar1[1],plVar11);
        }
        if (*(long *)(piVar1 + 6) == 0) break;
        FUN_004b5810();
        uVar15 = FUN_004bb2b0(*(undefined8 *)(piVar1 + 6));
      }
    } while( true );
  }
  lVar18 = *(long *)(lVar9 + 0x18);
  *(undefined4 *)(lVar8 + 0xc) = 1;
  if (lVar18 == 0) {
    puVar7 = *(undefined8 **)(lVar9 + 0x28);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = &DAT_004cd720;
    }
    lVar18 = *(long *)(piVar16 + 0x38);
    if (lVar18 != 0) {
      uVar15 = FUN_004a53d0(*(undefined4 *)(lVar9 + 8));
      FUN_00401080(lVar18 + 7,uVar15);
    }
    if (puVar7[*(uint *)(lVar9 + 4)] == 0) {
      piVar16[0x1c] = 0;
    }
    else {
      if (*(int *)(lVar9 + 0xc) == 2) {
        uVar15 = 0x80;
      }
      else {
        uVar15 = 3;
      }
      plVar11 = (long *)FUN_004ba5b0(puVar7 + *(uint *)(lVar9 + 4),uVar15);
      if (*plVar11 != 0) {
        lStack_50 = 0;
        lVar18 = 0;
        uVar15 = *(undefined8 *)(piVar16 + 0x30);
        lVar19 = *plVar11;
        plVar12 = (long *)FUN_004b4954(lVar19);
        lVar22 = *plVar12;
        if (lVar22 == 0) {
          lVar18 = FUN_004b791c(lVar19);
        }
        if (lVar18 == 0 && lVar22 == 0) goto LAB_004bbe6c;
        if (((lVar18 == 0) || (*(long *)(lVar18 + 8) != 0x4b5eac)) || (plVar11[1] != 0)) {
          FUN_004b46cc();
          *(long **)(piVar16 + 0x30) = &lStack_50;
          uVar4 = FUN_004bb25c(lVar9,&uStack_58,plVar11);
          if (uVar4 == 0) {
            if (lVar22 == 0) {
              *(undefined8 *)(piVar16 + 0x30) = uVar15;
              FUN_004a5d4c();
              uVar4 = (**(code **)(lVar18 + 8))(plVar11);
              uVar4 = uVar4 & 0xff;
              FUN_004a5d4c();
            }
            else {
              FUN_004b49d4(&iStack_48,plVar11);
              iVar3 = piVar16[0x19];
              piVar16[0x19] = -1;
              FUN_004b46cc();
              piVar16[0x33] = piVar16[0x33] + 1;
              uVar4 = FUN_004bb2b0(*(undefined8 *)(lVar22 + 0x18));
              uVar4 = uVar4 & 0xff;
              piVar16[0x33] = piVar16[0x33] + -1;
              FUN_004b535c();
              piVar16[0x19] = iVar3;
              FUN_004b48e4(&iStack_48,plVar11);
              *(undefined8 *)(piVar16 + 0x30) = uVar15;
            }
          }
          FUN_004b6554(uStack_58);
        }
        else {
          FUN_004b46cc();
          *(long **)(piVar16 + 0x30) = &lStack_50;
          uVar4 = FUN_004bb25c(lVar9,0,plVar11);
          *(undefined8 *)(piVar16 + 0x30) = uVar15;
        }
        FUN_004b535c();
        plVar12 = (long *)lStack_50;
        while (plVar12 != (long *)0x0) {
          lVar9 = *plVar12;
          *plVar12 = *(undefined8 *)(piVar16 + 0x2c);
          iVar3 = *(int *)(plVar12 + 3);
          *(long **)(piVar16 + 0x2c) = plVar12;
          if (iVar3 != 0) {
            FUN_0041a908(plVar12[1]);
          }
          plVar12 = (long *)lVar9;
        }
        if ((lVar22 == 0) && (iVar3 = FUN_00419da8(piVar16 + 0x40,2), iVar3 != 0)) {
          uVar4 = 0x82;
        }
        FUN_00437fd0(plVar11);
        goto LAB_004bbe44;
      }
      FUN_00437fd0(plVar11);
      piVar16[0x1c] = piVar16[0x1b];
    }
    uVar4 = FUN_004bb078(*(undefined8 *)(lVar9 + 0x30),&uStack_58);
    FUN_004b6554(uStack_58);
    piVar16 = DAT_00529358;
    if (*(char *)((long)DAT_00529358 + 0x57) != '\0') {
      FUN_004a5550(0x2b);
    }
    uVar20 = 0;
    while (uVar20 < *(uint *)(lVar9 + 4)) {
      uVar15 = FUN_004ba64c(puVar7[uVar20],1);
      if (*(char *)((long)piVar16 + 0x57) != '\0') {
        FUN_00429598(PTR_DAT_00525940," %s",uVar15);
      }
      uVar20 = uVar20 + 1;
      iVar3 = FUN_004b6c34(uVar15,0);
      if (iVar3 != 0) {
        uVar4 = 1;
      }
    }
    if (*(char *)((long)piVar16 + 0x57) != '\0') {
      FUN_004a5550(10);
    }
    if (uVar4 == 0) {
      uVar4 = piVar16[0x1c];
    }
  }
  else {
    if (iVar3 == 3) {
      uVar15 = **(undefined8 **)(lVar9 + 0x28);
      plVar11 = (long *)FUN_004b4954(uVar15);
      lVar8 = *plVar11;
      if (lVar8 == 0) {
        lVar8 = FUN_004a5984(0x20);
        *plVar11 = lVar8;
      }
      else {
        lVar18 = *(long *)(lVar8 + 0x10);
        if (lVar18 == 0) {
          FUN_00437fd0(*(undefined8 *)(lVar8 + 8));
          if (*(long *)(lVar8 + 0x18) != 0) {
            FUN_004b48cc();
          }
        }
        else {
          **(undefined8 **)(lVar18 + 0x28) = *(undefined8 *)(lVar8 + 8);
          *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)(lVar8 + 0x18);
        }
      }
      piVar16 = DAT_00529358;
      *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar9 + 0x18);
      puVar7 = *(undefined8 **)(lVar9 + 0x28);
      *(undefined8 *)(lVar8 + 8) = uVar15;
      *(undefined8 *)(lVar9 + 0x18) = 0;
      *puVar7 = 0;
      iVar3 = piVar16[0x60];
      *(long *)(lVar8 + 0x10) = lVar9;
      *(long *)(lVar9 + 0x20) = lVar8;
      piVar16[0x60] = iVar3 + -1;
      return 0;
    }
    iVar3 = FUN_004bb078(*(undefined8 *)(lVar9 + 0x30),&uStack_58);
    uVar4 = 1;
    if (iVar3 == 0) {
      uVar4 = FUN_004bb2b0(*(undefined8 *)(lVar9 + 0x18));
      uVar4 = uVar4 & 0xff;
    }
    FUN_004b6554(uStack_58);
  }
LAB_004bbe44:
  if (*(int *)(lVar8 + 0x34) != 0) {
    uVar4 = (uint)(uVar4 == 0);
  }
  piVar16[0x60] = piVar16[0x60] + -1;
  return uVar4;
LAB_004bb8d4:
  while( true ) {
    pbVar17 = pbVar17 + 1;
    bVar13 = *pbVar17;
    if ((bVar13 != 0x56) && (bVar13 != 0x76)) break;
    pcVar6 = (char *)(ulong)(uint)bVar13;
  }
  if (bVar13 == 0) {
    param_3 = param_3 + 1;
    pbVar17 = (byte *)*param_3;
    if ((*pbVar17 != 0x2d) || (pbVar17[1] == 0)) goto LAB_004bb924;
    goto LAB_004bb8d4;
  }
  FUN_004a50f4("%s: %s: invalid option",param_1 + 0x325,*param_3);
LAB_004bb924:
  if (((int)pcVar6 != 0) && (plVar11 = (long *)FUN_004b4954(pbVar17), *plVar11 != 0)) {
    FUN_004b66f0(pcVar6,pbVar17,"a function");
  }
LAB_004bb954:
  param_1 = (char *)*param_3;
  lVar8 = FUN_004b791c(param_1);
  if (lVar8 == 0) goto LAB_004bb994;
  FUN_004b66f0(pcVar6,param_1,"a shell builtin");
  FUN_004a5d4c();
  uVar14 = (**(code **)(lVar8 + 8))(param_3);
  goto LAB_004bb88c;
}

