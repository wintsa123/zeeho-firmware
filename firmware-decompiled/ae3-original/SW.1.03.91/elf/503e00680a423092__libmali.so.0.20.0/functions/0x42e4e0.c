// 功能：功能未能确认；根据 *(undefined4 *)((long)plVar21 + 0x84) 分派处理分支。
// rea decompile_all
// name: FUN_0042e4e0
// address: 0x42e4e0
// body: available
// range: 0x42e4e0-0x42edd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0042e4e0(undefined8 *param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  byte bVar10;
  byte bVar11;
  ushort uVar12;
  ushort *puVar13;
  char *pcVar14;
  long *plVar15;
  long *plVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  long *plVar21;
  undefined8 *puVar22;
  
  plVar21 = *(long **)(param_2 + 0x1c);
  for (piVar17 = (int *)plVar21[4]; *piVar17 != 0x5f; piVar17 = *(int **)(piVar17 + 2)) {
    if (*(int **)(piVar17 + 2) == (int *)0x0) {
      if (*piVar17 == 10) {
        for (plVar15 = *(long **)(piVar17 + 8); plVar15 != (long *)0x0; plVar15 = (long *)*plVar15)
        {
          piVar17 = (int *)plVar15[1];
          while( true ) {
            if (*piVar17 == 0x5f) goto LAB_0042e51c;
            if (*(int **)(piVar17 + 2) == (int *)0x0) break;
            piVar17 = *(int **)(piVar17 + 2);
          }
          if (*piVar17 == 10) {
            for (plVar16 = *(long **)(piVar17 + 8); plVar16 != (long *)0x0;
                plVar16 = (long *)*plVar16) {
              cVar4 = FUN_00427240(plVar16[1],0x5f);
              if (cVar4 != '\0') goto LAB_0042e51c;
            }
          }
        }
      }
      goto LAB_0042e538;
    }
  }
LAB_0042e51c:
  iVar5 = FUN_0042cbe0(param_1,plVar21 + 4,0xffffffffffffffff,0,(int)plVar21[0x10]);
  if (iVar5 == 0) {
    return (ushort *)0x0;
  }
LAB_0042e538:
  do {
    plVar15 = (long *)plVar21[0x11];
    if (*(int *)(param_2 + 10) == 0) {
      uVar20 = 0;
      uVar6 = 0;
LAB_0042e6f8:
      if ((uVar20 == uVar6) && (plVar15 == (long *)0x0)) {
        plVar15 = (long *)plVar21[0x11];
        uVar19 = 0;
        if (uVar6 != 0) goto LAB_0042e710;
        goto LAB_0042e750;
      }
    }
    else if (plVar15 != (long *)0x0) {
      uVar20 = 0;
      do {
        lVar18 = *(long *)(*(long *)(param_2 + 0xc) + (ulong)uVar20 * 8);
        cVar4 = FUN_003f8820(*(undefined8 *)(lVar18 + 8),plVar15[1],1);
        if (cVar4 == '\0') break;
        if (*(int *)((long)plVar21 + 0x84) == 0) {
          lVar18 = thunk_FUN_003f9368(*(undefined8 *)(lVar18 + 8));
          uVar6 = (uint)*(byte *)(lVar18 + 4) & (*(byte *)(plVar15[1] + 4) ^ 0xffffffff);
          if ((uVar6 >> 4 & 1) != 0) {
LAB_0042e634:
            FUN_00512fc0(param_1[2],0x5f,*(undefined4 *)(param_2 + 0x10),
                         "Function call discards \'readonly\' access qualifier.\n");
            return (ushort *)0x0;
          }
          if ((uVar6 >> 5 & 1) != 0) goto LAB_0042e604;
          if ((uVar6 >> 1 & 1) != 0) {
            FUN_00512fc0(param_1[2],0x5f,*(undefined4 *)(param_2 + 0x10),
                         "Function call discards \'volatile\' access qualifier.\n");
            return (ushort *)0x0;
          }
          if ((uVar6 >> 3 & 1) != 0) {
            FUN_00512fc0(param_1[2],0x5f,*(undefined4 *)(param_2 + 0x10),
                         "Function call discards \'coherent\' access qualifier.\n");
            return (ushort *)0x0;
          }
        }
        else {
          lVar18 = thunk_FUN_003f9368(*(undefined8 *)(lVar18 + 8));
          bVar10 = *(byte *)(lVar18 + 4);
          bVar11 = ~*(byte *)(plVar15[1] + 4);
          if ((bVar10 & 0x10 & bVar11) != 0) {
            cVar4 = thunk_FUN_003f9428();
            if ((cVar4 != '\0') || ((*(ushort *)((long)plVar15 + 0x5a) >> 8 & 1) != 0))
            goto LAB_0042e634;
            bVar10 = *(byte *)(lVar18 + 4);
            bVar11 = ~*(byte *)(plVar15[1] + 4);
          }
          if (((bVar10 & 0x20 & bVar11) != 0) &&
             ((cVar4 = thunk_FUN_003f9428(lVar18), cVar4 != '\0' ||
              ((*(ushort *)((long)plVar15 + 0x5a) >> 7 & 1) != 0)))) {
LAB_0042e604:
            FUN_00512fc0(param_1[2],0x5f,*(undefined4 *)(param_2 + 0x10),
                         "Function call discards \'writeonly\' access qualifier.\n");
            return (ushort *)0x0;
          }
        }
        uVar6 = *(uint *)(param_2 + 10);
        uVar20 = uVar20 + 1;
        plVar15 = (long *)*plVar15;
        if (uVar6 <= uVar20) goto LAB_0042e6f8;
      } while (plVar15 != (long *)0x0);
    }
    plVar21 = (long *)*plVar21;
  } while (plVar21 != (long *)0x0);
  goto LAB_0042e6b8;
  while( true ) {
    if ((*(ushort *)((long)plVar15 + 0x5a) >> 8 & 1) != 0) {
      if ((*(byte *)(plVar15[1] + 4) & 1) != 0) {
        lVar18 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10),
                              *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x18));
        if (lVar18 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        if ((*(ushort *)((long)plVar15 + 0x5a) & 0x180) == 0x100) {
          pcVar14 = "out";
        }
        else {
          pcVar14 = "inout";
        }
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                     "In function \'%s\', parameter %d has both \'const\' and \'%s\' qualifiers.\n",
                     lVar18,(int)uVar19 + 1,pcVar14);
        return (ushort *)0x0;
      }
      iVar5 = FUN_00428c80(param_1,*(undefined8 *)(*(long *)(param_2 + 0xc) + uVar19 * 8));
      if (iVar5 == 0) {
        return (ushort *)0x0;
      }
      uVar6 = *(uint *)(param_2 + 10);
    }
    uVar20 = (int)uVar19 + 1;
    uVar19 = (ulong)uVar20;
    plVar15 = (long *)*plVar15;
    if (uVar6 <= uVar20) break;
LAB_0042e710:
    if (plVar15 == (long *)0x0) break;
  }
LAB_0042e750:
  switch(*(undefined4 *)((long)plVar21 + 0x84)) {
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
    lVar18 = FUN_003e2ee0(**(undefined8 **)(param_2 + 0xc));
    uVar20 = *(uint *)(lVar18 + 100) & 0xfff8000;
    if ((uVar20 != 0x400000) && (uVar20 != 0x8000000)) {
      lVar18 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x18));
      if (lVar18 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                   "In function \'%s\' parameter 1 must be either a buffer or a shared variable.\n",
                   lVar18);
      return (ushort *)0x0;
    }
    if (uVar20 == 0x400000) {
      *(byte *)(lVar18 + 0x138) = *(byte *)(lVar18 + 0x138) | 0x80;
    }
    break;
  case 0xf1:
  case 0xf2:
    uVar20 = 0x30;
    pcVar14 = "\'in\' or \'out\'";
    puVar13 = (ushort *)**(undefined8 **)(param_2 + 0xc);
    goto LAB_0042e988;
  case 0xf3:
  case 0xf4:
  case 0xf5:
    cVar4 = FUN_003f5d00(**(undefined8 **)(param_2 + 0xc));
    if ((cVar4 == '\0') ||
       (cVar4 = FUN_003f5d00(*(undefined8 *)(*(long *)(param_2 + 0xc) + 8)), cVar4 == '\0')) {
      lVar18 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x18));
      if (lVar18 == 0) {
        return (ushort *)0x0;
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                   "Both parameters of function \'%s\' must be constant.\n",lVar18);
      return (ushort *)0x0;
    }
    break;
  case 0xf6:
  case 0xf7:
  case 0xf8:
    uVar20 = 0x10;
    pcVar14 = "\'in\'";
    puVar13 = (ushort *)**(undefined8 **)(param_2 + 0xc);
LAB_0042e988:
    uVar12 = *puVar13 & 0x1ff;
    if (uVar12 == 0x22) {
      if (*(int *)(puVar13 + 0x18) != 0x31) goto LAB_0042e9a0;
      uVar12 = *(ushort *)**(undefined8 **)(puVar13 + 0xc) & 0x1ff;
    }
    if (uVar12 != 0x26) {
LAB_0042e9a0:
      lVar18 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x18));
      if (lVar18 == 0) {
        return (ushort *)0x0;
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                   "Parameter 1 in function \'%s\' must be a variable or array element qualified with %s.\n"
                   ,lVar18,pcVar14);
      return (ushort *)0x0;
    }
    lVar18 = FUN_003e2ee0();
    if (((uVar20 & *(uint *)(lVar18 + 100) >> 0xf & 0x1fff) == 0) ||
       (iVar5 = FUN_00513ca0(*(undefined8 *)(lVar18 + 0x10),*(undefined8 *)(lVar18 + 0x18),
                             &DAT_0108f9d0,3), iVar5 == 0)) {
      lVar18 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x18));
      if (lVar18 == 0) {
        return (ushort *)0x0;
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                   "Parameter 1 in function \'%s\' must be a user defined variable or array element qualified with %s.\n"
                   ,lVar18,pcVar14);
      return (ushort *)0x0;
    }
    break;
  case 0x102:
    cVar4 = FUN_003f5d00(**(undefined8 **)(param_2 + 0xc));
    if (cVar4 == '\0') {
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                   "Render target mask parameter of function \'%s\' must be constant.\n",
                   *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10));
      return (ushort *)0x0;
    }
  }
  *(long **)(param_2 + 0x1c) = plVar21;
  lVar18 = FUN_003f7680(*param_1,plVar21[4]);
  *(long *)(param_2 + 4) = lVar18;
  if (lVar18 == 0) goto LAB_0042e898;
  bVar10 = *(byte *)((long)plVar21 + 0x139) & 0xf;
  if (1 < (byte)(bVar10 - 3)) {
    *param_2 = *param_2 & 0xfe00 | 0x28;
    iVar5 = FUN_00513ea0(param_1 + 8,param_2);
    if (iVar5 == 0) {
      return (ushort *)0x0;
    }
    return param_2;
  }
  uVar12 = 0x30;
  if (bVar10 != 4) {
    uVar12 = 0x29;
  }
  uVar20 = *(uint *)(param_2 + 10);
  *param_2 = *param_2 & 0xfe00 | uVar12;
  iVar5 = *(int *)((long)plVar21 + 0x84);
  *(int *)(param_2 + 0x18) = iVar5;
  uVar6 = *(uint *)(plVar21 + 0x12);
  if (uVar20 < uVar6) {
    lVar18 = FUN_003f50c0(*param_1,1);
    if (lVar18 == 0) goto LAB_0042e898;
    FUN_003f5c00(lVar18,param_2);
    lVar8 = FUN_003f7480(param_1[3],1);
    *(long *)(lVar18 + 8) = lVar8;
    if (lVar8 == 0) goto LAB_0042e898;
    puVar22 = *(undefined8 **)(lVar18 + 0x38);
    iVar5 = 0;
    uVar9 = FUN_0041ed80(0);
    *puVar22 = uVar9;
    if (uVar6 != uVar20) {
      do {
        iVar7 = FUN_003f4c20(param_1[2],param_2,lVar18,*param_1);
        if (iVar7 == 0) goto LAB_0042e898;
        iVar5 = iVar5 + 1;
      } while (iVar5 != uVar6 - uVar20);
    }
    iVar5 = *(int *)(param_2 + 0x18);
  }
  piVar17 = &DAT_0135253c;
  do {
    if (*piVar17 == iVar5) {
      cVar4 = FUN_003fe7c0(param_1[6],"Extension \'%s\' used, function call to \'%s\'\n",
                           piVar17[0xe],*(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10),0,
                           *(undefined4 *)(param_2 + 0x10));
      if (cVar4 != '\0') {
        iVar5 = *(int *)(param_2 + 0x18);
        break;
      }
      iVar5 = *(int *)(param_2 + 0x18);
    }
    piVar17 = piVar17 + 0x10;
  } while (piVar17 != (int *)((long)&PTR_s_gl_MaxComputeWorkGroupSize_01355eb8 + 4));
  if (*(int *)(param_2 + 10) == 0) {
    bVar3 = false;
LAB_0042ebac:
    bVar2 = false;
  }
  else {
    bVar2 = true;
    bVar3 = **(int **)(**(long **)(param_2 + 0xc) + 8) == 1;
    if ((*(int **)(**(long **)(param_2 + 0xc) + 8))[7] != 0) goto LAB_0042ebac;
  }
  uVar12 = *param_2 & 0x1ff;
  if (iVar5 == 0x79) {
    if (bVar3) {
      uVar12 = 0x22;
      iVar5 = 0x21;
    }
    else {
      uVar12 = 0x22;
      iVar5 = 0x19;
      if (!bVar2) {
        iVar5 = 0x1d;
      }
    }
  }
  else if (iVar5 == 0x7a) {
    if (bVar3) {
      iVar5 = 0x22;
      uVar12 = 0x22;
    }
    else {
      uVar12 = 0x22;
      iVar5 = 0x1a;
      if (!bVar2) {
        iVar5 = 0x1e;
      }
    }
  }
  else if (iVar5 == 0x7b) {
    if (bVar3) {
      uVar12 = 0x22;
      iVar5 = 0x26;
    }
    else {
      uVar12 = 0x22;
      iVar5 = 0x1c;
      if (!bVar2) {
        iVar5 = 0x20;
      }
    }
  }
  else if (iVar5 == 0x7c) {
    if (bVar3) {
      uVar12 = 0x22;
      iVar5 = 0x25;
    }
    else {
      uVar12 = 0x22;
      iVar5 = 0x1b;
      if (!bVar2) {
        iVar5 = 0x1f;
      }
    }
  }
  else if (iVar5 == 0x7d) {
    uVar12 = 0x22;
    iVar5 = 0x23;
    if (!bVar3) {
      iVar5 = 0x17;
    }
  }
  else if (iVar5 == 0x7e) {
    uVar12 = 0x22;
    iVar5 = 0x24;
    if (!bVar3) {
      iVar5 = 0x18;
    }
  }
  else if (iVar5 == 0x7f) {
    uVar12 = 0x21;
    iVar5 = 5;
  }
  else if (iVar5 == 0xe6) {
    puVar13 = (ushort *)**(undefined8 **)(param_2 + 0xc);
    uVar1 = *puVar13;
    while ((uVar1 & 0x1ff) != 0x26) {
      puVar13 = (ushort *)**(undefined8 **)(puVar13 + 0xc);
      uVar1 = *puVar13;
    }
    cVar4 = '\x04';
    if ((*(ushort *)(*(long *)(puVar13 + 0x1c) + 0x68) & 0x3c0) == 0x40) {
      cVar4 = '\x01';
    }
    if (*(char *)(*(long *)((*(undefined8 **)(param_2 + 0xc))[2] + 8) + 0x14) != cVar4) {
LAB_0042e6b8:
      lVar18 = FUN_00513ce0(*(undefined8 *)param_1[2],
                            *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x18));
      if (lVar18 != 0) {
        FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                     "No matching overload for function \'%s\' found\n",lVar18);
        return (ushort *)0x0;
      }
LAB_0042e898:
      FUN_00512fa0(param_1[2]);
      return (ushort *)0x0;
    }
  }
  *(int *)(param_2 + 0x18) = iVar5;
  *param_2 = *param_2 & 0xfe00 | uVar12;
  return param_2;
}

