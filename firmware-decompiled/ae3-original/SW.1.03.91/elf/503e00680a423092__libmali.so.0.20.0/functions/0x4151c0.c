// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_004151c0
// address: 0x4151c0
// body: available
// range: 0x4151c0-0x415e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004151c0(undefined8 *param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  byte bVar18;
  undefined8 uVar19;
  ushort *puVar20;
  undefined1 auVar21 [16];
  long local_10;
  undefined8 uStack_8;
  
  uVar12 = *param_2;
  lVar15 = param_1[1];
  uVar1 = uVar12 & 0x1ff;
  if ((uVar12 & 0xe0) == 0x60) {
    if (uVar1 == 0x62) {
      lVar9 = *(long *)(param_2 + 0x18);
      lVar15 = FUN_00413e80(param_1,param_2,*(undefined8 *)(lVar9 + 0x20),lVar9 + 0x28,
                            *(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18),4,0);
      *(long *)(lVar9 + 0x20) = lVar15;
      if (lVar15 == 0) {
        return 0;
      }
      *(uint *)(param_1 + 0xd) = *(byte *)(*(long *)(param_2 + 0x18) + 0x69) >> 5 & 3;
      param_1[0xc] = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x20);
      for (plVar16 = *(long **)(*(long *)(param_2 + 0x18) + 0x88); plVar16 != (long *)0x0;
          plVar16 = (long *)*plVar16) {
        lVar15 = FUN_00413e80(param_1,param_2,plVar16[1],plVar16 + 3,plVar16[0xc],plVar16[0xd],2,1);
        plVar16[1] = lVar15;
        if (lVar15 == 0) {
          return 0;
        }
        if (plVar16[0x10] != 0) {
          *(long *)(plVar16[0x10] + 0x20) = lVar15;
          lVar15 = plVar16[0x10];
          uVar19 = plVar16[4];
          *(long *)(lVar15 + 0x28) = plVar16[3];
          *(undefined8 *)(lVar15 + 0x30) = uVar19;
          uVar19 = plVar16[6];
          *(long *)(lVar15 + 0x38) = plVar16[5];
          *(undefined8 *)(lVar15 + 0x40) = uVar19;
          uVar19 = plVar16[8];
          *(long *)(lVar15 + 0x48) = plVar16[7];
          *(undefined8 *)(lVar15 + 0x50) = uVar19;
          uVar19 = plVar16[10];
          *(long *)(lVar15 + 0x58) = plVar16[9];
          *(undefined8 *)(lVar15 + 0x60) = uVar19;
          *(long *)(lVar15 + 0x68) = plVar16[0xb];
        }
      }
    }
    else if (uVar1 == 99) {
      *(undefined4 *)(*(long *)(lVar15 + 8) + (ulong)*(uint *)(param_2 + 0x1c) * 4) =
           *(undefined4 *)(param_2 + 0x1e);
    }
    else if (uVar1 == 0x61) {
      uVar19 = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x20);
      *(undefined1 *)(param_1 + 10) = 0;
      lVar15 = *(long *)(param_2 + 0x18);
      piVar8 = *(int **)(lVar15 + 0x20);
      iVar4 = *piVar8;
      while (iVar4 == 0xc) {
        piVar8 = *(int **)(piVar8 + 2);
        iVar4 = *piVar8;
      }
      uVar13 = *(uint *)(lVar15 + 100) & 0xfff8000;
      if (((uVar13 != 0x8000000) && (uVar13 != 0x40000)) || (iVar4 != 0x2d)) {
        lVar9 = lVar15 + 0x28;
        uVar13 = *(uint *)(lVar15 + 100) & 0xfff8000;
        if ((uVar13 != 0x8000000) && (uVar13 != 0x40000)) goto LAB_0041539c;
        lVar15 = FUN_003d4880(param_1[0xb],*(undefined8 *)(lVar15 + 0x10),
                              *(undefined8 *)(lVar15 + 0x18));
        if (lVar15 == 0) {
          lVar15 = *(long *)(param_2 + 0x18);
          lVar9 = lVar15 + 0x28;
          goto LAB_0041539c;
        }
      }
      *(undefined1 *)(param_1 + 10) = 1;
      lVar15 = *(long *)(param_2 + 0x18);
      lVar9 = lVar15 + 0x28;
LAB_0041539c:
      lVar9 = FUN_00413e80(param_1,param_2,uVar19,lVar9,*(undefined8 *)(lVar15 + 0x10),
                           *(undefined8 *)(lVar15 + 0x18),0,0);
      *(long *)(lVar15 + 0x20) = lVar9;
      if (lVar9 == 0) {
        return 0;
      }
      lVar15 = *(long *)(param_2 + 0x18);
      bVar18 = *(byte *)(lVar15 + 0x69) >> 5 & 3;
      if ((((*(uint *)(lVar15 + 100) & 0xfff8000) == 0x400000) && (*(char *)(lVar15 + 0x138) < '\0')
          ) || (((*(byte *)(lVar15 + 0x139) >> 4 & 1) != 0 && (*(int *)(lVar15 + 0xc) == 0)))) {
        bVar18 = 3;
        uVar19 = FUN_003f8920(param_1[6],*(undefined8 *)(lVar15 + 0x20));
        *(undefined8 *)(lVar15 + 0x20) = uVar19;
      }
      *(undefined1 *)(param_1 + 10) = 0;
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x20);
      cVar3 = thunk_FUN_003f9688();
      if (cVar3 != '\0') {
        uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),bVar18);
        iVar4 = FUN_0053bd20(*param_1,param_2,bVar18);
        if (iVar4 != 0) {
          return 0;
        }
        lVar15 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar7);
        *(long *)(param_2 + 4) = lVar15;
        if (lVar15 == 0) {
          return 0;
        }
      }
      iVar4 = FUN_00413aa0(param_1,param_2,bVar18);
      if (iVar4 == 0) {
        return 0;
      }
      if ((*(uint *)(*(long *)(param_2 + 0x18) + 100) & 0xfff8000) != 0x400000) {
        return 1;
      }
      iVar4 = FUN_00513ea0(param_1[0xe]);
      if (iVar4 == 0) {
        return 0;
      }
      return 1;
    }
    goto LAB_0041520c;
  }
  if ((uVar12 & 0xe0) != 0x20) {
    if ((uVar12 & 0x1ff) == 0x44) {
      *(undefined8 *)(param_2 + 4) = param_1[0xc];
      iVar4 = FUN_00413aa0(param_1,param_2,*(undefined4 *)(param_1 + 0xd));
      if (iVar4 == 0) {
        return 0;
      }
      return 1;
    }
    goto LAB_0041520c;
  }
  switch(uVar1) {
  case 0x21:
  case 0x22:
    bVar2 = *(int *)(param_2 + 0x18) == 3;
    if ((*(int *)(param_2 + 0x18) == 0x31) || (bVar2)) {
      puVar20 = (ushort *)**(undefined8 **)(param_2 + 0xc);
      iVar4 = *(int *)(puVar20 + 0x18);
      if (iVar4 != 0x31) goto LAB_0041570c;
      do {
        do {
          puVar20 = (ushort *)**(undefined8 **)(puVar20 + 0xc);
          iVar4 = *(int *)(puVar20 + 0x18);
        } while (iVar4 == 0x31);
LAB_0041570c:
      } while (iVar4 == 3);
      if ((*puVar20 & 0x1ff) == 0x26) {
        lVar15 = *(long *)(puVar20 + 0x1c);
        piVar8 = *(int **)(lVar15 + 0x20);
        iVar4 = *piVar8;
        while (iVar4 == 0xc) {
          piVar8 = *(int **)(piVar8 + 2);
          iVar4 = *piVar8;
        }
        uVar13 = *(uint *)(lVar15 + 100) & 0xfff8000;
        if (((uVar13 != 0x8000000) && (uVar13 != 0x40000)) || (iVar4 != 0x2d)) {
          if (bVar2) {
            if (((uVar13 != 0x400000) || (bVar18 = 3, -1 < *(char *)(lVar15 + 0x138))) &&
               (((*(byte *)(lVar15 + 0x139) >> 4 & 1) == 0 ||
                (bVar18 = 3, *(int *)(lVar15 + 0xc) != 0)))) goto LAB_00415728;
            goto LAB_00415734;
          }
          break;
        }
        cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
        if (cVar3 != '\0') {
          iVar4 = FUN_0053bd20(*param_1,param_2,3);
          if (iVar4 != 0) {
            return 0;
          }
          lVar15 = *(long *)(param_2 + 4);
          goto LAB_00415808;
        }
        goto LAB_004152bc;
      }
      if (bVar2) {
LAB_00415728:
        bVar18 = *(byte *)(*(long *)(param_2 + 0x1c) + 0x59) >> 5 & 3;
LAB_00415734:
        cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
        if (cVar3 != '\0') {
          uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),bVar18);
          iVar4 = FUN_0053bd20(*param_1,param_2,bVar18);
          if (iVar4 != 0) {
            return 0;
          }
          lVar15 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar7);
          *(long *)(param_2 + 4) = lVar15;
          goto joined_r0x004156bc;
        }
        goto LAB_004156c0;
      }
    }
    break;
  case 0x26:
    lVar15 = *(long *)(param_2 + 0x1c);
    if ((((*(uint *)(lVar15 + 100) & 0xfff8000) == 0x400000) && (*(char *)(lVar15 + 0x138) < '\0'))
       || (((*(byte *)(lVar15 + 0x139) >> 4 & 1) != 0 && (*(int *)(lVar15 + 0xc) == 0)))) {
      cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
      if (cVar3 == '\0') goto LAB_00415298;
      uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),3);
      iVar4 = FUN_0053bd20(*param_1,param_2,3);
      if (iVar4 != 0) {
        return 0;
      }
      piVar8 = (int *)FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar7);
      *(int **)(param_2 + 4) = piVar8;
joined_r0x00415880:
      if (piVar8 == (int *)0x0) {
        return 0;
      }
    }
    else {
      bVar18 = *(byte *)(lVar15 + 0x69);
      cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
      bVar18 = bVar18 >> 5 & 3;
      if (cVar3 != '\0') {
        uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),bVar18);
        iVar4 = FUN_0053bd20(*param_1,param_2,bVar18);
        if (iVar4 != 0) {
          return 0;
        }
        piVar8 = (int *)FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar7);
        *(int **)(param_2 + 4) = piVar8;
        goto joined_r0x00415880;
      }
LAB_00415298:
      piVar8 = *(int **)(param_2 + 4);
    }
    if ((*piVar8 == 0x2d) && (iVar4 = FUN_0053bd20(*param_1,param_2,3), iVar4 != 0)) {
      return 0;
    }
LAB_004152bc:
    uVar12 = *param_2;
    break;
  case 0x27:
    lVar15 = *(long *)(param_2 + 4);
    if (*(int *)(lVar15 + 0x18) == 0) {
LAB_00415808:
      lVar15 = FUN_003f8920(param_1[6],lVar15,3);
      *(long *)(param_2 + 4) = lVar15;
      if (lVar15 == 0) {
        return 0;
      }
      uVar12 = *param_2;
    }
    break;
  case 0x28:
    lVar9 = *(long *)(param_2 + 0x1c);
    bVar18 = *(byte *)(lVar9 + 0x69) >> 5;
    uVar13 = bVar18 & 3;
    if ((bVar18 & 3) == 0) {
      uVar17 = thunk_FUN_003f9388(*(undefined8 *)(param_2 + 4));
      uVar13 = *(uint *)(*(long *)(lVar15 + 8) + (uVar17 & 0xffffffff) * 4);
    }
    cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
    if (cVar3 != '\0') {
      uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),uVar13);
      iVar4 = FUN_0053bd20(*param_1,param_2,uVar13);
      if (iVar4 != 0) {
        return 0;
      }
      lVar15 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar7);
      *(long *)(param_2 + 4) = lVar15;
      if (lVar15 == 0) {
        return 0;
      }
    }
    uVar13 = *(uint *)(param_2 + 10);
    plVar16 = *(long **)(lVar9 + 0x88);
    if (uVar13 != 0) {
      uVar17 = 0;
      do {
        if (plVar16 == (long *)0x0) break;
        puVar20 = *(ushort **)(*(long *)(param_2 + 0xc) + uVar17 * 8);
        if ((puVar20 != (ushort *)0x0) && ((*puVar20 & 0xe0) == 0x20)) {
          cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar20 + 4));
          if ((cVar3 == '\0') ||
             ((FUN_0053bac0(*param_1,puVar20,&local_10), local_10 != 0 && ((int)local_10 != 0)))) {
            uVar13 = *(uint *)(param_2 + 10);
          }
          else {
            bVar18 = *(byte *)((long)plVar16 + 0x59);
            cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar20 + 4));
            bVar18 = bVar18 >> 5 & 3;
            if (cVar3 != '\0') {
              uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(puVar20 + 4),bVar18);
              iVar4 = FUN_0053bd20(*param_1,puVar20,bVar18);
              if (iVar4 != 0) {
                return 0;
              }
              lVar15 = FUN_003f8920(param_1[6],*(undefined8 *)(puVar20 + 4),uVar7);
              *(long *)(puVar20 + 4) = lVar15;
              if (lVar15 == 0) {
                return 0;
              }
            }
            iVar4 = FUN_00413aa0(param_1,puVar20,bVar18);
            if (iVar4 == 0) {
              return 0;
            }
            uVar13 = *(uint *)(param_2 + 10);
          }
        }
        uVar14 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar14;
        plVar16 = (long *)*plVar16;
      } while (uVar14 < uVar13);
    }
    goto LAB_004157f0;
  case 0x2a:
    if (**(int **)(param_2 + 4) != 0xc) break;
    lVar15 = FUN_00425b20(param_1[4]);
    if (lVar15 == 0) {
      return 0;
    }
    auVar21 = FUN_00513de0();
    lVar15 = FUN_00413e80(param_1,param_2,*(undefined8 *)(param_2 + 4),0,auVar21._0_8_,auVar21._8_8_
                          ,0,0);
    *(long *)(param_2 + 4) = lVar15;
joined_r0x004156bc:
    if (lVar15 == 0) {
      return 0;
    }
LAB_004156c0:
    bVar2 = false;
    uVar12 = *param_2;
    goto LAB_004152c4;
  case 0x2b:
    lVar15 = *(long *)(param_2 + 4);
    lVar15 = FUN_00413e80(param_1,param_2,lVar15,0,*(undefined8 *)(lVar15 + 0x10),
                          *(undefined8 *)(lVar15 + 0x18),1,0);
    *(long *)(param_2 + 4) = lVar15;
    if (lVar15 == 0) {
      return 0;
    }
    uVar13 = *(uint *)(param_2 + 10);
    plVar16 = *(long **)(lVar15 + 0x20);
    if ((uVar13 != 0) && (plVar16 != (long *)0x0)) {
      uVar14 = 0;
      do {
        puVar20 = *(ushort **)(*(long *)(param_2 + 0xc) + (ulong)uVar14 * 8);
        if ((puVar20 != (ushort *)0x0) && ((*puVar20 & 0xe0) == 0x20)) {
          cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar20 + 4));
          if ((cVar3 == '\0') ||
             ((FUN_0053bac0(*param_1,puVar20,&local_10), local_10 != 0 && ((int)local_10 != 0)))) {
            uVar13 = *(uint *)(param_2 + 10);
          }
          else {
            bVar18 = *(byte *)((long)plVar16 + 0x59);
            cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar20 + 4));
            bVar18 = bVar18 >> 5 & 3;
            if (cVar3 != '\0') {
              uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(puVar20 + 4),bVar18);
              iVar4 = FUN_0053bd20(*param_1,puVar20,bVar18);
              if (iVar4 != 0) {
                return 0;
              }
              lVar15 = FUN_003f8920(param_1[6],*(undefined8 *)(puVar20 + 4),uVar7);
              *(long *)(puVar20 + 4) = lVar15;
              if (lVar15 == 0) {
                return 0;
              }
            }
            iVar4 = FUN_00413aa0(param_1,puVar20,bVar18);
            if (iVar4 == 0) {
              return 0;
            }
            uVar13 = *(uint *)(param_2 + 10);
          }
        }
        uVar14 = uVar14 + 1;
        plVar16 = (long *)*plVar16;
      } while ((uVar14 < uVar13) && (plVar16 != (long *)0x0));
    }
LAB_004157f0:
    bVar2 = true;
    uVar12 = *param_2;
    goto LAB_004152c4;
  }
  bVar2 = false;
LAB_004152c4:
  uVar12 = uVar12 & 0x1ff;
  if (uVar12 != 0x29) {
    if (uVar12 == 0x30) {
      if (*(int *)(param_2 + 0x18) == 0x90) {
        cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
        if (cVar3 != '\0') {
          uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),3);
          iVar4 = FUN_0053bd20(*param_1,param_2,3);
          if (iVar4 != 0) {
            return 0;
          }
          lVar15 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar7);
          *(long *)(param_2 + 4) = lVar15;
          if (lVar15 == 0) {
            return 0;
          }
        }
        iVar4 = FUN_00413aa0(param_1,param_2,3);
      }
      else {
switchD_0041595c_caseD_b7:
        iVar4 = FUN_00413c40(param_1,param_2);
      }
      if (iVar4 == 0) {
        return 0;
      }
    }
    else if (uVar12 != 0x28) goto switchD_0041595c_caseD_b7;
    if (!bVar2) {
      return 1;
    }
    goto LAB_0041520c;
  }
  uStack_8 = 0;
  local_10 = 0;
  switch(*(undefined4 *)(param_2 + 0x18)) {
  case 0xad:
  case 0xaf:
  case 0xb3:
  case 0xb5:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xf4:
    uVar19 = 3;
    uVar7 = 3;
    break;
  case 0xb1:
    uVar19 = 3;
    uVar7 = 3;
    local_10 = 2;
    break;
  case 0xb2:
    uVar19 = 2;
    uVar7 = 2;
    local_10 = 3;
    break;
  default:
    goto switchD_0041595c_caseD_b7;
  case 0xce:
  case 0xcf:
    uVar19 = 1;
    uVar7 = 1;
    break;
  case 0xd0:
    uVar19 = 1;
    uVar7 = 1;
    local_10 = 3;
    break;
  case 0xd1:
  case 0xd2:
    uVar19 = 3;
    uVar7 = 3;
    local_10 = 0x300000003;
    break;
  case 0xd3:
  case 0xd4:
    uVar19 = 3;
    local_10 = 0x300000003;
    uVar7 = 3;
    uStack_8 = 1;
    break;
  case 0xd5:
  case 0xd6:
    uStack_8 = 0x300000003;
    local_10 = 0x300000003;
    iVar4 = FUN_00413aa0(param_1,param_2,3);
    if (iVar4 == 0) {
      return 0;
    }
    goto LAB_0041599c;
  case 0xef:
    uVar19 = 3;
    uVar7 = 3;
    local_10 = 0x300000003;
    uStack_8 = 3;
    break;
  case 0xf3:
  case 0xf5:
    uVar19 = 2;
    uVar7 = 2;
    break;
  case 0xfb:
  case 0xfe:
    local_10 = 0x300000000;
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xae:
  case 0xb0:
  case 0xb4:
  case 0xb6:
  case 0xcd:
  case 0xfc:
  case 0xfd:
  case 0xff:
  case 0x100:
  case 0x101:
  case 0x103:
    uVar19 = 3;
    uVar7 = 3;
    local_10 = CONCAT44(local_10._4_4_,3);
    break;
  case 0x104:
    local_10 = 0x300000003;
    goto LAB_0041599c;
  }
  cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
  if (cVar3 != '\0') {
    uVar6 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),uVar7);
    iVar4 = FUN_0053bd20(*param_1,param_2,uVar19);
    if (iVar4 != 0) {
      return 0;
    }
    lVar15 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar6);
    *(long *)(param_2 + 4) = lVar15;
    if (lVar15 == 0) {
      return 0;
    }
  }
  iVar4 = FUN_00413aa0(param_1,param_2,uVar7);
  if (iVar4 == 0) {
    return 0;
  }
LAB_0041599c:
  lVar15 = 0;
  do {
    iVar4 = *(int *)((long)&local_10 + lVar15);
    if (iVar4 != 0) {
      lVar9 = *(long *)(*(long *)(param_2 + 0xc) + lVar15 * 2);
      iVar11 = 3;
      if (iVar4 != 3) {
        iVar11 = 2;
      }
      iVar5 = thunk_FUN_003f8808(*(undefined8 *)(lVar9 + 8));
      if (iVar5 != iVar11) {
        uVar19 = *(undefined8 *)(lVar9 + 8);
        iVar5 = thunk_FUN_003f9388(uVar19);
        if ((iVar5 == **(int **)(lVar9 + 8)) || (**(int **)(lVar9 + 8) != 0xb)) {
          lVar10 = FUN_003f54a0(param_1[4],0x4a,lVar9,uVar19);
          if (lVar10 == 0) {
            return 0;
          }
        }
        else {
          lVar10 = FUN_003f51a0(param_1[4],1);
          if (lVar10 == 0) {
            return 0;
          }
          **(long **)(lVar10 + 0x18) = lVar9;
        }
        lVar9 = FUN_003f8920(param_1[6],*(undefined8 *)(lVar9 + 8),iVar11);
        *(long *)(lVar10 + 8) = lVar9;
        if (lVar9 == 0) {
          return 0;
        }
        *(long *)(*(long *)(param_2 + 0xc) + lVar15 * 2) = lVar10;
        cVar3 = thunk_FUN_003f9688(*(undefined8 *)(lVar10 + 8));
        if (cVar3 != '\0') {
          uVar7 = FUN_003f4560(param_1[8],*(undefined8 *)(lVar10 + 8),iVar4);
          iVar4 = FUN_0053bd20(*param_1,lVar10,iVar4);
          if (iVar4 != 0) {
            return 0;
          }
          lVar9 = FUN_003f8920(param_1[6],*(undefined8 *)(lVar10 + 8),uVar7);
          *(long *)(lVar10 + 8) = lVar9;
          if (lVar9 == 0) {
            return 0;
          }
        }
      }
    }
    lVar15 = lVar15 + 4;
  } while (lVar15 != 0x10);
  if (bVar2) {
LAB_0041520c:
    uVar13 = *(uint *)(param_2 + 10);
    if (uVar13 != 0) {
      uVar14 = 0;
      do {
        if (*(long *)(*(long *)(param_2 + 0xc) + (ulong)uVar14 * 8) != 0) {
          iVar4 = FUN_004144e0(param_1);
          if (iVar4 == 0) {
            return 0;
          }
          uVar13 = *(uint *)(param_2 + 10);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar13);
    }
  }
  return 1;
}

