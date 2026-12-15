// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0042a07c
// address: 0x42a07c
// body: available
// range: 0x42a07c-0x42a07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0042a07c(undefined8 *param_1,ushort *param_2)

{
  ushort *puVar1;
  long *plVar2;
  long *plVar3;
  ushort uVar4;
  undefined4 uVar5;
  ushort uVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  undefined4 *puVar20;
  ushort *puVar21;
  long lVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uVar28;
  char *pcVar29;
  long *plVar30;
  long *plVar31;
  undefined8 *puVar32;
  ulong uVar33;
  int *piVar34;
  undefined8 uVar35;
  byte *pbVar36;
  undefined8 uVar37;
  long *plVar38;
  long *plVar39;
  int *piStack_20;
  char *pcStack_18;
  long lStack_8;
  
  uVar6 = *param_2;
  uVar10 = uVar6 & 0x1ff;
  uVar4 = uVar6 & 0xe0;
  if (uVar4 == 0x40) {
    switch(uVar10) {
    case 0x43:
      if (*(int *)param_1[4] != 2) {
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                     "\'discard\' can only be used in fragment shaders.\n");
        return (ushort *)0x0;
      }
      break;
    case 0x44:
      lVar16 = **(long **)(param_2 + 0xc);
      *(undefined1 *)(param_1 + 0x19) = 1;
      piVar34 = *(int **)(param_2 + 4);
      for (piVar13 = piVar34; *piVar13 != 0x5f; piVar13 = *(int **)(piVar13 + 2)) {
        if (*(int **)(piVar13 + 2) == (int *)0x0) {
          if ((*piVar13 == 10) && (plVar31 = *(long **)(piVar13 + 8), plVar31 != (long *)0x0)) {
            do {
              piVar13 = (int *)plVar31[1];
              while( true ) {
                if (*piVar13 == 0x5f) goto LAB_0042ac1c;
                if (*(int **)(piVar13 + 2) == (int *)0x0) break;
                piVar13 = *(int **)(piVar13 + 2);
              }
              if (*piVar13 == 10) {
                for (plVar39 = *(long **)(piVar13 + 8); plVar39 != (long *)0x0;
                    plVar39 = (long *)*plVar39) {
                  cVar9 = FUN_00427240(plVar39[1],0x5f);
                  if (cVar9 != '\0') goto LAB_0042ac1c;
                }
              }
              plVar31 = (long *)*plVar31;
            } while (plVar31 != (long *)0x0);
          }
          goto LAB_0042ac3c;
        }
      }
LAB_0042ac1c:
      iVar11 = FUN_0042cbe0(param_1,param_2 + 4,0xffffffffffffffff,0,*(undefined4 *)(param_2 + 0x10)
                           );
      if (iVar11 == 0) {
        return (ushort *)0x0;
      }
      piVar34 = *(int **)(param_2 + 4);
LAB_0042ac3c:
      if (lVar16 == 0) {
        if (*piVar34 != 0x5e) {
          FUN_00512fc0(param_1[2],0x36,*(undefined4 *)(param_2 + 0x10),
                       "Function is declared with a return value but return statement has no argument.\n"
                      );
          return (ushort *)0x0;
        }
      }
      else {
        if (*piVar34 == 0x5e) {
          FUN_00512fc0(param_1[2],0x37,*(undefined4 *)(param_2 + 0x10),
                       "Function is declared void but return statement has an argument.\n");
          return (ushort *)0x0;
        }
        cVar9 = FUN_003f8820(piVar34,*(undefined8 *)(lVar16 + 8),1);
        if (cVar9 == '\0') {
          lVar16 = FUN_00425b20(*param_1,*(undefined8 *)(lVar16 + 8));
          lVar17 = FUN_00425b20(*param_1,*(undefined8 *)(param_2 + 4));
          if ((lVar17 == 0) || (lVar16 == 0)) {
            FUN_00512fa0(param_1[2]);
          }
          FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                       "Type mismatch, cannot convert from \'%s\' to \'%s\'\n",lVar16,lVar17);
          return (ushort *)0x0;
        }
      }
      break;
    case 0x45:
      lVar16 = FUN_003f7480(param_1[3],3,1);
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
        return (ushort *)0x0;
      }
      *(long *)(param_2 + 4) = lVar16;
      cVar9 = FUN_003f8820(lVar16,*(undefined8 *)(**(long **)(param_2 + 0xc) + 8),1);
      if (cVar9 == '\0') {
        FUN_00512fc0(param_1[2],0x14,*(undefined4 *)(param_2 + 0x10),
                     "if() condition must be of boolean type.\n");
        return (ushort *)0x0;
      }
      break;
    case 0x46:
    case 0x48:
      lVar16 = FUN_003f7480(param_1[3],3,1);
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
        return (ushort *)0x0;
      }
      *(long *)(param_2 + 4) = lVar16;
      if ((*param_2 & 0x1ff) == 0x46) {
        lVar17 = **(long **)(param_2 + 0xc);
      }
      else {
        lVar17 = (*(long **)(param_2 + 0xc))[1];
      }
      cVar9 = FUN_003f8820(lVar16,*(undefined8 *)(lVar17 + 8),1);
      if (cVar9 == '\0') {
        FUN_00512fc0(param_1[2],0x14,*(undefined4 *)(param_2 + 0x10),
                     "while() condition must be of boolean type.\n");
        return (ushort *)0x0;
      }
      break;
    case 0x49:
      lVar16 = FUN_003f7480(param_1[3],3,1);
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
        return (ushort *)0x0;
      }
      *(long *)(param_2 + 4) = lVar16;
      cVar9 = FUN_003f8820(lVar16,*(undefined8 *)(*(long *)(*(long *)(param_2 + 0xc) + 8) + 8),1);
      if (cVar9 == '\0') {
        FUN_00512fc0(param_1[2],0x14,*(undefined4 *)(param_2 + 0x10),
                     "for() condition must be of boolean type.\n");
        return (ushort *)0x0;
      }
      break;
    case 0x4b:
      piVar13 = *(int **)(**(long **)(param_2 + 0xc) + 8);
      *(int **)(param_2 + 4) = piVar13;
      if (piVar13 == (int *)0x0) {
        return (ushort *)0x0;
      }
      if ((*piVar13 != 2) || ((char)piVar13[5] != '\x01')) {
        FUN_00512fc0(param_1[2],0x49,*(undefined4 *)(param_2 + 0x10),
                     "switch() condition must be a scalar integer.\n");
        return (ushort *)0x0;
      }
      break;
    case 0x4c:
      puVar21 = (ushort *)**(undefined8 **)(param_2 + 0xc);
      piVar13 = *(int **)(puVar21 + 4);
      *(int **)(param_2 + 4) = piVar13;
      if (piVar13 == (int *)0x0) {
        return (ushort *)0x0;
      }
      if ((*puVar21 & 0x1ff) != 0x27) {
        FUN_00512fc0(param_1[2],0x1d,*(undefined4 *)(puVar21 + 0x10),
                     "case label must be a constant integer expression.\n");
        return (ushort *)0x0;
      }
      if ((*piVar13 != 2) || ((char)piVar13[5] != '\x01')) {
        FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                     "case label must be a scalar integer.\n");
        return (ushort *)0x0;
      }
      lVar16 = *(long *)(param_1[0x18] + 8);
      cVar9 = FUN_003f8820(piVar13,*(undefined8 *)(lVar16 + 8));
      if (cVar9 == '\0') {
        if ((**(int **)(lVar16 + 8) != 2) || ((char)(*(int **)(lVar16 + 8))[5] != '\x01')) {
          FUN_00512fc0(param_1[2],0x49,*(undefined4 *)(lVar16 + 0x20),
                       "switch() condition must be a scalar integer.\n");
          return (ushort *)0x0;
        }
        lVar16 = FUN_00425b20(*param_1);
        lVar17 = FUN_00425b20(*param_1,*(undefined8 *)(param_2 + 4));
        if ((lVar17 == 0) || (lVar16 == 0)) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                     "Switch condition and case label must be of same type, cannot convert from \'%s\' to \'%s\'\n"
                     ,lVar16,lVar17);
        return (ushort *)0x0;
      }
      uVar35 = **(undefined8 **)(puVar21 + 0x1c);
      FUN_0053bac0(*(undefined8 *)(param_1[0x18] + 0x10),uVar35,&lStack_8);
      if (lStack_8 != 0) {
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(puVar21 + 0x10),"Duplicate case label\n");
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(lStack_8 + 0x20),"previously used here\n");
        return (ushort *)0x0;
      }
      iVar11 = FUN_0053bd20(*(undefined8 *)(param_1[0x18] + 0x10),uVar35,puVar21);
      if (iVar11 == 0) {
        return param_2;
      }
      goto LAB_0042b704;
    }
  }
  else if (uVar4 == 0x60) {
    switch(uVar10) {
    case 0x61:
      lVar16 = FUN_0042ce80(param_1,param_2);
      if (lVar16 == 0) {
        return (ushort *)0x0;
      }
      break;
    case 0x62:
      plVar31 = *(long **)(param_2 + 0x18);
      uVar12 = *(uint *)(param_1[6] + 0x10);
      if (uVar12 == 1) {
        piVar34 = (int *)plVar31[4];
        piVar13 = piVar34;
LAB_0042b2fc:
        if (*piVar13 != 0x5f) {
          if (*(int **)(piVar13 + 2) != (int *)0x0) goto code_r0x0042b2f8;
          if (*piVar13 == 10) {
            for (plVar39 = *(long **)(piVar13 + 8); plVar39 != (long *)0x0;
                plVar39 = (long *)*plVar39) {
              piVar13 = (int *)plVar39[1];
              while( true ) {
                if (*piVar13 == 0x5f) goto LAB_0042b308;
                if (*(int **)(piVar13 + 2) == (int *)0x0) break;
                piVar13 = *(int **)(piVar13 + 2);
              }
              if (*piVar13 == 10) {
                for (plVar38 = *(long **)(piVar13 + 8); plVar38 != (long *)0x0;
                    plVar38 = (long *)*plVar38) {
                  cVar9 = FUN_00427240(plVar38[1],0x5f);
                  if (cVar9 != '\0') goto LAB_0042b308;
                }
              }
            }
          }
          cVar9 = FUN_00427240(piVar34,0xc);
          if (cVar9 == '\0') goto LAB_0042a350;
        }
LAB_0042b308:
        FUN_00512fc0(param_1[2],0x39,*(undefined4 *)(param_2 + 0x10),"Function returns an array.\n")
        ;
        return (ushort *)0x0;
      }
LAB_0042a350:
      uVar27 = *(uint *)((long)plVar31 + 100) & 0xfff8000;
      if (uVar27 == 0x80000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Input qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (uVar27 == 0x10000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Attribute qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (uVar27 == 0x40000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Uniform qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (uVar27 == 0x8000000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Buffer qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (uVar27 == 0x20000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Varying qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (uVar27 == 0x100000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Output qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (uVar27 == 0x8000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Const qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (uVar27 == 0x400000) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "\'shared\' qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if ((*(byte *)(plVar31 + 0xd) & 0x3f) != 0) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Memory access qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if ((*(uint *)(plVar31 + 0xd) & 0x18000) != 0) {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "Interpolation qualifier used on return type\n");
        return (ushort *)0x0;
      }
      if (*(char *)((long)plVar31 + 0x6b) < '\0') {
        FUN_00512fc0(param_1[2],0x3a,*(undefined4 *)(param_2 + 0x10),
                     "\'precise\' qualifier used on return type\n");
        return (ushort *)0x0;
      }
      plVar39 = (long *)plVar31[0x11];
      if (plVar39 != (long *)0x0) {
        piStack_20 = &DAT_011ba360;
        pcStack_18 = "Extension \'%s\' used, unnamed parameter has type \'%s\'";
        do {
          iVar11 = FUN_0042cbe0(param_1,plVar39 + 1,0xffffffffffffffff,0,
                                *(undefined4 *)((long)plVar39 + 0x74));
          if (iVar11 == 0) {
            return (ushort *)0x0;
          }
          if (plVar39[0x10] != 0) {
            *(long *)(plVar39[0x10] + 0x20) = plVar39[1];
          }
          if ((*(ushort *)((long)plVar39 + 0x5a) >> 8 & 1) != 0) {
            cVar9 = FUN_00427e00(plVar39[1],0);
            if (cVar9 != '\0') {
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                           "Samplers cannot have out or inout parameter qualifier.\n");
              return (ushort *)0x0;
            }
            piVar13 = (int *)plVar39[1];
            iVar11 = *piVar13;
            if ((iVar11 == 0x5f) || (iVar11 == 0xc)) {
              do {
                do {
                  piVar13 = *(int **)(piVar13 + 2);
                  iVar11 = *piVar13;
                } while (iVar11 == 0x5f);
              } while (iVar11 == 0xc);
            }
            if (iVar11 == 0x30) {
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                           "Type atomic_uint cannot have out or inout parameter qualifier.\n");
              return (ushort *)0x0;
            }
            cVar9 = FUN_00427b00();
            if (cVar9 != '\0') {
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                           "Images cannot have out or inout parameter qualifier.\n");
              return (ushort *)0x0;
            }
          }
          uVar12 = *(uint *)((long)plVar39 + 0x54) & 0xfff8000;
          if (uVar12 == 0x10000) {
            FUN_00512fc0(param_1[2],0x3d,*(undefined4 *)(param_2 + 0x10),
                         "Attribute qualifier used on function parameter\n");
            return (ushort *)0x0;
          }
          if (uVar12 == 0x20000) {
            FUN_00512fc0(param_1[2],0x3d,*(undefined4 *)(param_2 + 0x10),
                         "Varying qualifier used on function parameter\n");
            return (ushort *)0x0;
          }
          if (uVar12 == 0x40000) {
            FUN_00512fc0(param_1[2],0x3d,*(undefined4 *)(param_2 + 0x10),
                         "Uniform qualifier used on function parameter\n");
            return (ushort *)0x0;
          }
          if (uVar12 == 0x8000000) {
            FUN_00512fc0(param_1[2],0x3d,*(undefined4 *)(param_2 + 0x10),
                         "Buffer qualifier used on function parameter\n");
            return (ushort *)0x0;
          }
          lVar16 = plVar39[0xc];
          iVar11 = *(int *)plVar39[1];
          if ((lVar16 == 0) || ((int)plVar39[0xd] < 0)) {
            lVar16 = 0;
            pcVar29 = pcStack_18;
          }
          else {
            pcVar29 = "Extension \'%s\' used, parameter \'%s\' has type \'%s\'";
          }
          piVar13 = piStack_20;
          do {
            while ((iVar11 == *piVar13 &&
                   (lVar17 = *(long *)(param_1[5] + 0x38) + (ulong)(uint)piVar13[1] * 0x20,
                   *(int *)(lVar17 + 0x18) == 3))) {
              uVar5 = *(undefined4 *)(lVar17 + 0x14);
              uVar15 = param_1[6];
              piVar13 = piVar13 + 2;
              uVar35 = FUN_003f9620(iVar11);
              FUN_003fe7c0(uVar15,pcVar29,uVar5,lVar16,uVar35,*(undefined4 *)(param_2 + 0x10));
              if (piVar13 == (int *)&UNK_011ba478) goto LAB_0042a4d4;
            }
            piVar13 = piVar13 + 2;
          } while (piVar13 != (int *)&UNK_011ba478);
LAB_0042a4d4:
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
        plVar31 = *(long **)(param_2 + 0x18);
        uVar12 = *(uint *)(param_1[6] + 0x10);
      }
      for (piVar13 = (int *)plVar31[4]; *piVar13 != 0x5f; piVar13 = *(int **)(piVar13 + 2)) {
        if (*(int **)(piVar13 + 2) == (int *)0x0) {
          if (*piVar13 == 10) {
            for (plVar39 = *(long **)(piVar13 + 8); plVar39 != (long *)0x0;
                plVar39 = (long *)*plVar39) {
              piVar13 = (int *)plVar39[1];
              while( true ) {
                if (*piVar13 == 0x5f) goto LAB_0042a510;
                if (*(int **)(piVar13 + 2) == (int *)0x0) break;
                piVar13 = *(int **)(piVar13 + 2);
              }
              if (*piVar13 == 10) {
                for (plVar38 = *(long **)(piVar13 + 8); plVar38 != (long *)0x0;
                    plVar38 = (long *)*plVar38) {
                  cVar9 = FUN_00427240(plVar38[1],0x5f);
                  if (cVar9 != '\0') goto LAB_0042a510;
                }
              }
            }
          }
          goto LAB_0042a52c;
        }
      }
LAB_0042a510:
      iVar11 = FUN_0042cbe0(param_1,plVar31 + 4,0xffffffffffffffff,0,*(undefined4 *)(param_2 + 0x10)
                           );
      if (iVar11 == 0) {
        return (ushort *)0x0;
      }
LAB_0042a52c:
      for (plVar39 = (long *)*plVar31; plVar39 != (long *)0x0; plVar39 = (long *)*plVar39) {
        plVar30 = (long *)plVar31[0x11];
        plVar38 = (long *)plVar39[0x11];
        if (plVar38 == (long *)0x0) {
          if (plVar30 != (long *)0x0) goto LAB_0042a5b0;
LAB_0042b5c0:
          cVar9 = FUN_003f8820(plVar31[4],plVar39[4],1);
          if (cVar9 == '\0') {
            lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],plVar31[2],plVar31[3]);
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
            FUN_00512fc0(param_1[2],0x28,*(undefined4 *)(param_2 + 0x10),
                         "Function \'%s\' redeclared with different return type\n");
            return (ushort *)0x0;
          }
          if (plVar31[0xe] == 0) {
            if (plVar39[0xe] != 0) {
              iVar11 = FUN_0053bd20(param_1 + 0x10,plVar31,plVar39);
              goto joined_r0x0042bf7c;
            }
            if (1 >= uVar12) {
              lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],plVar31[2],plVar31[3]);
              if (lVar16 == 0) {
                FUN_00512fa0(param_1[2]);
                return (ushort *)0x0;
              }
              FUN_00512fc0(param_1[2],0x28,*(undefined4 *)(param_2 + 0x10),
                           "Function \'%s\' redeclared\n");
              return (ushort *)0x0;
            }
          }
          else {
            if ((plVar39[0xe] != 0) || ((byte)((*(byte *)((long)plVar39 + 0x139) & 0xf) - 3) < 2)) {
              lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],plVar31[2],plVar31[3]);
              if (lVar16 == 0) {
                FUN_00512fa0(param_1[2]);
                return (ushort *)0x0;
              }
              FUN_00512fc0(param_1[2],0x28,*(undefined4 *)(param_2 + 0x10),
                           "Function \'%s\' redefined\n");
              return (ushort *)0x0;
            }
            iVar11 = FUN_0053bd20(param_1 + 0x10,plVar39,plVar31);
joined_r0x0042bf7c:
            if (iVar11 != 0) {
              return (ushort *)0x0;
            }
          }
        }
        else {
          if (plVar30 != (long *)0x0) {
            bVar8 = true;
            while( true ) {
              cVar9 = FUN_003f8820(plVar30[1],plVar38[1],1);
              plVar2 = plVar30 + 1;
              plVar3 = plVar38 + 1;
              puVar21 = (ushort *)((long)plVar38 + 0x5a);
              puVar1 = (ushort *)((long)plVar30 + 0x5a);
              plVar30 = (long *)*plVar30;
              plVar38 = (long *)*plVar38;
              if (((*puVar21 ^ *puVar1) & 0x180) != 0) {
                bVar8 = false;
              }
              if (*(char *)(*plVar2 + 4) != *(char *)(*plVar3 + 4)) {
                bVar8 = false;
              }
              if (plVar38 == (long *)0x0) break;
              if ((plVar30 == (long *)0x0) || (cVar9 == '\0')) goto LAB_0042a5b0;
            }
            if ((plVar30 == (long *)0x0) && (cVar9 != '\0')) {
              if (!bVar8) {
                if ((plVar39[0xe] == 0) && (plVar31[0xe] != 0)) {
                  lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],plVar31[2],plVar31[3]);
                  if (lVar16 == 0) {
                    FUN_00512fa0(param_1[2]);
                    return (ushort *)0x0;
                  }
                  FUN_00512fc0(param_1[2],0x3b,*(undefined4 *)(param_2 + 0x10),
                               "Parameter qualifiers of function definition do not match parameter qualifiers of function declaration for function \'%s\'.\n"
                              );
                  return (ushort *)0x0;
                }
                lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],plVar31[2],plVar31[3]);
                if (lVar16 == 0) {
                  FUN_00512fa0(param_1[2]);
                  return (ushort *)0x0;
                }
                FUN_00512fc0(param_1[2],0x28,*(undefined4 *)(param_2 + 0x10),
                             "Function \'%s\' redeclared with different parameter qualifier(s)\n");
                return (ushort *)0x0;
              }
              goto LAB_0042b5c0;
            }
          }
LAB_0042a5b0:
          if ((1 < uVar12) && ((byte)((*(byte *)((long)plVar39 + 0x139) & 0xf) - 3) < 2)) {
            lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],plVar31[2],plVar31[3]);
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
            FUN_00512fc0(param_1[2],0x46,*(undefined4 *)(param_2 + 0x10),
                         "Overloading built-in function \'%s\' not allowed\n");
            return (ushort *)0x0;
          }
        }
      }
      break;
    case 99:
      piVar13 = &DAT_011ba360;
      iVar11 = *(int *)(param_2 + 0x1c);
      do {
        if ((iVar11 == *piVar13) &&
           (lVar16 = *(long *)(param_1[5] + 0x38) + (ulong)(uint)piVar13[1] * 0x20,
           *(int *)(lVar16 + 0x18) == 3)) {
          FUN_003fe7c0(param_1[6],"Extension \'%s\' used, default precision set\n",
                       *(undefined4 *)(lVar16 + 0x14),0,0,*(undefined4 *)(param_2 + 0x10));
        }
        piVar13 = piVar13 + 2;
      } while (piVar13 != (int *)&UNK_011ba478);
      break;
    case 100:
      uVar12 = *(uint *)param_1[4];
      if ((uVar12 & 0xfffffffb) != 2) {
        if (uVar12 == 1) {
          FUN_003fe7c0(param_1[6],"Extension \'%s\' used, \'num_views\' layout declaration set\n",
                       0x2d,0,0,*(undefined4 *)(param_2 + 0x10));
        }
        else if (uVar12 == 7) {
          if (*(int *)(param_2 + 0x38) != 0xffff) {
            FUN_003fe7c0(param_1[6],"Extension \'%s\' used, layout declaration set\n",0x1d,0,0,
                         *(undefined4 *)(param_2 + 0x10));
            if (0x20 < *(uint *)(param_2 + 0x38)) {
              FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x10),
                           "\'invocations\' qualifier value (%u) exceeds the maximum supported size (%u).\n"
                           ,*(uint *)(param_2 + 0x38),0x20);
              return (ushort *)0x0;
            }
          }
          if (*(int *)(param_2 + 0x3a) != 0) {
            *(undefined1 *)((long)param_1 + 0x2e9) = 1;
          }
        }
        else {
          lVar16 = FUN_005140c0(param_1[0x5c],PTR_s_gl_MaxComputeWorkGroupSize_01355eb8,DAT_01355ec0
                               );
          lVar17 = *(long *)(param_2 + 0x24);
          if ((lVar17 != -1) &&
             (lVar22 = FUN_0041ee00(*(undefined8 *)(lVar16 + 0x20),
                                    **(undefined8 **)(*(long *)(lVar16 + 0x70) + 0x38)),
             lVar22 < lVar17)) {
            uVar15 = param_1[2];
            uVar5 = *(undefined4 *)(param_2 + 0x10);
            uVar37 = *(undefined8 *)(param_2 + 0x24);
            uVar35 = FUN_0041ee00(*(undefined8 *)(lVar16 + 0x20),
                                  **(undefined8 **)(*(long *)(lVar16 + 0x70) + 0x38));
            FUN_00512fc0(uVar15,0x4b,uVar5,
                         "\'%s\' qualifier value (%ld) exceeds the maximum supported size (%lld).\n"
                         ,"local_size_x",uVar37,uVar35);
          }
          lVar17 = *(long *)(param_2 + 0x28);
          if ((lVar17 != -1) &&
             (lVar22 = FUN_0041ee00(*(undefined8 *)(lVar16 + 0x20),
                                    *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x70) + 0x38) + 8))
             , lVar22 < lVar17)) {
            uVar15 = param_1[2];
            uVar5 = *(undefined4 *)(param_2 + 0x10);
            uVar37 = *(undefined8 *)(param_2 + 0x28);
            uVar35 = FUN_0041ee00(*(undefined8 *)(lVar16 + 0x20),
                                  *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x70) + 0x38) + 8));
            FUN_00512fc0(uVar15,0x4b,uVar5,
                         "\'%s\' qualifier value (%ld) exceeds the maximum supported size (%lld).\n"
                         ,"local_size_y",uVar37,uVar35);
          }
          lVar17 = *(long *)(param_2 + 0x2c);
          if ((lVar17 != -1) &&
             (lVar22 = FUN_0041ee00(*(undefined8 *)(lVar16 + 0x20),
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar16 + 0x70) + 0x38) + 0x10)),
             lVar22 < lVar17)) {
            uVar5 = *(undefined4 *)(param_2 + 0x10);
            uVar15 = param_1[2];
            uVar37 = *(undefined8 *)(param_2 + 0x2c);
            uVar35 = FUN_0041ee00(*(undefined8 *)(lVar16 + 0x20),
                                  *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x70) + 0x38) + 0x10)
                                 );
            FUN_00512fc0(uVar15,0x4b,uVar5,
                         "\'%s\' qualifier value (%ld) exceeds the maximum supported size (%lld).\n"
                         ,"local_size_z",uVar37,uVar35);
          }
          lVar16 = FUN_005140c0(param_1[0x5c],PTR_s_gl_WorkGroupSize_01352528,DAT_01352530);
          lVar17 = FUN_003f50c0(*param_1,3);
          *(long *)(lVar16 + 0x70) = lVar17;
          if (lVar17 == 0) {
            return (ushort *)0x0;
          }
          lVar22 = *(long *)(param_2 + 0x24);
          puVar32 = *(undefined8 **)(lVar17 + 0x38);
          if (lVar22 == -1) {
            lVar22 = 1;
          }
          uVar35 = FUN_0041eda0(lVar22);
          *puVar32 = uVar35;
          lVar17 = *(long *)(param_2 + 0x28);
          lVar22 = *(long *)(*(long *)(lVar16 + 0x70) + 0x38);
          if (lVar17 == -1) {
            lVar17 = 1;
          }
          uVar35 = FUN_0041eda0(lVar17);
          *(undefined8 *)(lVar22 + 8) = uVar35;
          lVar17 = *(long *)(param_2 + 0x2c);
          lVar22 = *(long *)(*(long *)(lVar16 + 0x70) + 0x38);
          if (lVar17 == -1) {
            lVar17 = 1;
          }
          uVar35 = FUN_0041eda0(lVar17);
          *(undefined8 *)(lVar22 + 0x10) = uVar35;
          *(undefined8 *)(*(long *)(lVar16 + 0x70) + 8) = *(undefined8 *)(lVar16 + 0x20);
        }
      }
      break;
    case 0x65:
      if (((uVar6 & 0x1ff) == 0x65) && (*(int *)(param_2 + 0x34) != 0)) {
        FUN_003fe7c0(param_1[6],"Extension \'%s\' used, layout declaration set\n",0x1c,0,0,
                     *(undefined4 *)(param_2 + 0x10));
      }
      if (*(int *)(param_2 + 0x36) != 0) {
        *(undefined1 *)(param_1 + 0x5d) = 1;
        return param_2;
      }
      break;
    default:
      goto switchD_0042a10c_default;
    }
  }
  else if (uVar4 == 0x20) {
    uVar27 = *(uint *)(param_2 + 10);
    uVar12 = 0;
    if (uVar27 != 0) {
      do {
        while (((puVar21 = *(ushort **)(*(long *)(param_2 + 0xc) + (ulong)uVar12 * 8),
                puVar21 != (ushort *)0x0 && ((*puVar21 & 0xe0) == 0x20)) &&
               (**(int **)(puVar21 + 4) == 0x5f))) {
          iVar11 = FUN_0042cbe0(param_1,puVar21 + 4,0xffffffffffffffff,0,
                                *(undefined4 *)(puVar21 + 0x10));
          if (iVar11 == 0) {
            return (ushort *)0x0;
          }
          uVar27 = *(uint *)(param_2 + 10);
          uVar12 = uVar12 + 1;
          if (uVar27 <= uVar12) goto LAB_0042a184;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar27);
LAB_0042a184:
      uVar12 = uVar27;
      uVar10 = *param_2 & 0x1ff;
    }
    uVar5 = *(undefined4 *)(param_2 + 0x18);
    uVar28 = uVar5;
    switch(uVar10) {
    case 0x21:
      lVar16 = **(long **)(param_2 + 0xc);
      piVar13 = *(int **)(lVar16 + 8);
      switch(uVar5) {
      case 1:
        iVar11 = *piVar13;
        if (iVar11 == 0xc) {
          lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],*(undefined8 *)(param_2 + 0x1c),
                                *(undefined8 *)(param_2 + 0x20));
          if (lVar16 == 0) {
            FUN_00512fa0(param_1[2]);
            return (ushort *)0x0;
          }
          FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                       "Request for member \"%s\" of an array\n");
          return (ushort *)0x0;
        }
        if (iVar11 == 0x2d) {
          if (*(char *)((long)piVar13 + 0x29) == '\0') {
            FUN_00512fc0(param_1[2],0x2b,*(undefined4 *)(param_2 + 0x10),
                         "Cannot use field selector to access member of unnamed block\n");
            return (ushort *)0x0;
          }
        }
        else if (iVar11 != 10) {
          if ((2 < iVar11 - 1U) || (*(byte *)(piVar13 + 5) < 2)) {
            FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                         "Member reference or swizzle attempted on non-structure and non-vector\n");
            return (ushort *)0x0;
          }
          uVar12 = *(uint *)(param_2 + 0x20);
          puVar21 = param_2 + 0x1c;
          pbVar36 = *(byte **)(param_2 + 0x1c);
          uVar33 = *(ulong *)(param_2 + 0x20);
          if (4 < (int)uVar12) {
            lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],pbVar36,
                                  uVar33 & 0xffffffff00000000 | (ulong)uVar12);
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
            FUN_00512fc0(param_1[2],0x2b,*(undefined4 *)(param_2 + 0x10),
                         "Vector swizzle \"%s\" is bigger than 4.\n");
            return (ushort *)0x0;
          }
          FUN_004cd4c0(puVar21);
          if (uVar12 == 0) {
LAB_0042be94:
            lVar16 = FUN_00513ce0(*(undefined8 *)param_1[2],pbVar36,
                                  uVar33 & 0xffffffff00000000 | (ulong)uVar12);
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
            FUN_00512fc0(param_1[2],0x2a,*(undefined4 *)(param_2 + 0x10),
                         "Vector swizzle \"%s\" mixes components from different sets\n");
            return (ushort *)0x0;
          }
          iVar11 = 0;
          iVar25 = 0;
          iVar23 = 0;
          pbVar24 = pbVar36;
          do {
            switch(*pbVar24 - 0x61) {
            case 0:
            case 1:
            case 6:
            case 0x11:
              iVar25 = 1;
              break;
            default:
              FUN_00512fc0(param_1[2],0x2b,*(undefined4 *)(param_2 + 0x10),
                           "Swizzle field selector \'%c\' unknown\n");
              return (ushort *)0x0;
            case 0xf:
            case 0x10:
            case 0x12:
            case 0x13:
              iVar11 = 1;
              break;
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
              iVar23 = 1;
            }
            switch(*pbVar24 - 0x61) {
            case 0:
            case 0x10:
            case 0x16:
              *(undefined1 *)puVar21 = 3;
              break;
            case 1:
            case 0xf:
            case 0x19:
              *(undefined1 *)puVar21 = 2;
              break;
            case 6:
            case 0x13:
            case 0x18:
              *(undefined1 *)puVar21 = 1;
              break;
            case 0x11:
            case 0x12:
            case 0x17:
              *(undefined1 *)puVar21 = 0;
            }
            if ((uint)*(byte *)(piVar13 + 5) <= (uint)(int)(char)*puVar21) {
              FUN_00512fc0(param_1[2],0x2b,*(undefined4 *)(param_2 + 0x10),
                           "Swizzle field selector out of range\n");
              return (ushort *)0x0;
            }
            puVar21 = (ushort *)((long)puVar21 + 1);
            pbVar24 = pbVar24 + 1;
          } while (puVar21 != (ushort *)((long)param_2 + (ulong)(uVar12 - 1) + 0x39));
          if (iVar25 + iVar23 + iVar11 != 1) goto LAB_0042be94;
          lVar16 = FUN_003f90c0(param_1[3],piVar13,uVar12);
          *(long *)(param_2 + 4) = lVar16;
          if (lVar16 == 0) {
            FUN_00512fa0(param_1[2]);
            return (ushort *)0x0;
          }
          param_2[0x18] = 4;
          param_2[0x19] = 0;
          break;
        }
        plVar31 = *(long **)(piVar13 + 8);
        while( true ) {
          if (plVar31 == (long *)0x0) {
            lVar16 = FUN_003f5c40(lVar16);
            if (lVar16 == 0) {
              return (ushort *)0x0;
            }
            lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),
                                  *(undefined8 *)(lVar16 + 0x18));
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
            lVar17 = FUN_00513ce0(*param_1,*(undefined8 *)(param_2 + 0x1c),
                                  *(undefined8 *)(param_2 + 0x20));
            if (lVar17 == 0) {
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
            FUN_00512fc0(param_1[2],0x2b,*(undefined4 *)(param_2 + 0x10),
                         "Struct \"%s\" has no member named \"%s\".\n",lVar16);
            return (ushort *)0x0;
          }
          cVar9 = FUN_00513c40(*(undefined8 *)(param_2 + 0x1c),*(undefined8 *)(param_2 + 0x20),
                               plVar31[0xc],plVar31[0xd]);
          if (cVar9 != '\0') break;
          plVar31 = (long *)*plVar31;
        }
        puVar20 = (undefined4 *)plVar31[1];
        if (*(char *)((long)puVar20 + 5) != '\0') {
          cVar9 = FUN_003f9500(*puVar20);
          if (cVar9 == '\0') {
            puVar20 = (undefined4 *)FUN_003f7640(*param_1,plVar31[1]);
            if (puVar20 == (undefined4 *)0x0) {
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
            *(undefined1 *)((long)puVar20 + 5) = 0;
          }
          else {
            puVar20 = (undefined4 *)plVar31[1];
          }
        }
        *(undefined4 **)(param_2 + 4) = puVar20;
        *(long **)(param_2 + 0x1c) = plVar31;
        param_2[0x18] = 3;
        param_2[0x19] = 0;
        *(undefined1 *)(plVar31 + 0x11) = 1;
        if (((*(byte *)((long)param_2 + 1) >> 1 & 1) != 0) &&
           ((*(byte *)(plVar31 + 0xb) >> 5 & 1) != 0)) {
          FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                       "Cannot read from a writeonly variable\n");
          return (ushort *)0x0;
        }
        break;
      case 2:
        if (1 < uVar12) {
          FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                       ".length() operator used with arguments\n");
          return (ushort *)0x0;
        }
        if (*piVar13 != 0xc) {
          FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                       ".length() operator can be used only on an array object.\n");
          return (ushort *)0x0;
        }
        if (*(int *)param_1[4] == 5) {
          if (*(char *)(param_1 + 0x5d) == '\0') {
            FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                         ".length() operator cannot be used before a \'vertices\' layout declaration\n"
                        );
            return (ushort *)0x0;
          }
        }
        else if ((*(int *)param_1[4] == 7) && (*(char *)((long)param_1 + 0x2e9) == '\0')) {
          FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                       ".length() operator cannot be used before input primitive mode layout declaration\n"
                      );
          return (ushort *)0x0;
        }
        lVar16 = FUN_003f7260(param_1[3],2,1,3,0);
        *(long *)(param_2 + 4) = lVar16;
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
          return (ushort *)0x0;
        }
        if (piVar13[4] != 0) {
          puVar21 = (ushort *)FUN_003f50c0(*param_1,1);
          if (puVar21 == (ushort *)0x0) {
            FUN_00512fa0(param_1[2]);
            return (ushort *)0x0;
          }
          FUN_003f5c00(puVar21,param_2);
          puVar32 = *(undefined8 **)(puVar21 + 0x1c);
          uVar35 = FUN_0041eda0(piVar13[4]);
          *puVar32 = uVar35;
          return puVar21;
        }
        break;
      case 5:
        lVar16 = FUN_003f7480(param_1[3],3,1);
        *(long *)(param_2 + 4) = lVar16;
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
          return (ushort *)0x0;
        }
        cVar9 = FUN_003f8820(lVar16,piVar13,1);
        if (cVar9 == '\0') {
          FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                       "Operand to ! must have boolean type.\n");
          return (ushort *)0x0;
        }
        break;
      case 6:
      case 7:
      case 8:
      case 9:
        iVar11 = FUN_00428c80(param_1,lVar16);
        if (iVar11 == 0) {
          return (ushort *)0x0;
        }
      case 10:
      case 0xb:
        if ((*piVar13 - 1U < 2) || (*piVar13 == 0xb)) {
          *(int **)(param_2 + 4) = piVar13;
          return param_2;
        }
        FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                     "Arithmetic unary operations only work with integer and floating-point values.\n"
                    );
        return (ushort *)0x0;
      case 0x39:
        if (*piVar13 != 2) {
          FUN_00512fc0(param_1[2],0x15,*(undefined4 *)(param_2 + 0x10),
                       "The one\'s complement operator operands must be of signed/unsigned integer types.\n"
                      );
          return (ushort *)0x0;
        }
        lVar16 = FUN_003f7680(*param_1,piVar13);
        *(long *)(param_2 + 4) = lVar16;
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
          return (ushort *)0x0;
        }
      }
      break;
    case 0x22:
      goto switchD_0042a1b4_caseD_22;
    case 0x23:
      puVar21 = (ushort *)**(undefined8 **)(param_2 + 0xc);
      piVar34 = *(int **)(puVar21 + 4);
      piVar13 = *(int **)((*(undefined8 **)(param_2 + 0xc))[1] + 8);
      iVar11 = FUN_00428c80(param_1,puVar21);
      if (iVar11 == 0) {
        return (ushort *)0x0;
      }
      if (*(int *)(param_1[6] + 0x10) == 1) {
        piVar18 = piVar34;
LAB_0042b534:
        if (*piVar18 != 0x5f) {
          if (*(int **)(piVar18 + 2) != (int *)0x0) goto code_r0x0042b530;
          if (*piVar18 == 10) {
            for (plVar31 = *(long **)(piVar18 + 8); plVar31 != (long *)0x0;
                plVar31 = (long *)*plVar31) {
              piVar18 = (int *)plVar31[1];
              while( true ) {
                if (*piVar18 == 0x5f) goto LAB_0042b540;
                if (*(int **)(piVar18 + 2) == (int *)0x0) break;
                piVar18 = *(int **)(piVar18 + 2);
              }
              if (*piVar18 == 10) {
                for (plVar39 = *(long **)(piVar18 + 8); plVar39 != (long *)0x0;
                    plVar39 = (long *)*plVar39) {
                  cVar9 = FUN_00427240(plVar39[1],0x5f);
                  if (cVar9 != '\0') goto LAB_0042b540;
                }
              }
            }
          }
          cVar9 = FUN_00427240(piVar34,0xc);
          if (cVar9 == '\0') goto LAB_0042a8f0;
        }
LAB_0042b540:
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Cannot assign to arrays or structs with arrays\n");
        return (ushort *)0x0;
      }
LAB_0042a8f0:
      cVar9 = FUN_00427e00(piVar34,0);
      if (cVar9 != '\0') {
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Cannot modify sampler variable\n");
        return (ushort *)0x0;
      }
      cVar9 = FUN_00427b00(piVar34);
      if (cVar9 != '\0') {
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Cannot modify image variable\n");
        return (ushort *)0x0;
      }
      iVar11 = *piVar34;
      piVar18 = piVar34;
      if ((*(int *)param_1[4] == 5) && (iVar11 == 0xc)) {
        bVar8 = true;
        if ((*puVar21 & 0x1ff) == 0x26) {
          lVar16 = *(long *)(puVar21 + 0x1c);
          if (*(int **)(lVar16 + 0x20) != (int *)0x0) {
            iVar11 = **(int **)(lVar16 + 0x20);
            bVar8 = iVar11 == 0xc || iVar11 == 0x5f;
            if (iVar11 == 0xc || iVar11 == 0x5f) {
              if (((*(byte *)(lVar16 + 0x6a) & 6) != 4) &&
                 ((*(uint *)(lVar16 + 100) >> 0xf & 0x30) != 0)) {
                FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                             "Per-vertex output used as L-value should be indexed by gl_InvocationID.\n"
                            );
                return (ushort *)0x0;
              }
            }
            else {
              bVar8 = true;
            }
          }
        }
LAB_0042a940:
        piVar14 = piVar34;
        do {
          do {
            piVar14 = *(int **)(piVar14 + 2);
            iVar11 = *piVar14;
          } while (iVar11 == 0x5f);
        } while (iVar11 == 0xc);
        if (iVar11 == 0x2d) {
          if (bVar8) {
            do {
              piVar18 = *(int **)(piVar18 + 2);
            } while (*piVar18 == 0xc);
          }
LAB_0042af00:
          if (piVar18[0xe] == 2) {
            FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                         "Cannot assign to a storage block variable\n");
            return (ushort *)0x0;
          }
        }
      }
      else {
        bVar8 = iVar11 == 0xc;
        if (bVar8 || iVar11 == 0x5f) goto LAB_0042a940;
        bVar8 = false;
        if (iVar11 == 0x2d) goto LAB_0042af00;
      }
      if (*(int *)(param_2 + 0x18) != 0x3d) {
        uVar28 = 0x38;
        switch(uVar5) {
        case 0x3e:
          uVar28 = 0xc;
          break;
        case 0x3f:
          uVar28 = 0xd;
          break;
        case 0x40:
          uVar28 = 0xe;
          break;
        case 0x41:
          uVar28 = 0xf;
          break;
        case 0x42:
          uVar28 = 0x10;
          break;
        case 0x43:
          uVar28 = 0x3a;
          break;
        case 0x44:
          uVar28 = 0x3b;
          break;
        case 0x45:
          uVar28 = 0x36;
          break;
        case 0x46:
          uVar28 = 0x37;
        }
switchD_0042a1b4_caseD_22:
        puVar21 = (ushort *)FUN_004290e0(param_1,param_2,uVar28);
        return puVar21;
      }
      if (((bVar8) && (piVar34[4] == 0)) || ((*piVar13 == 0xc && (piVar13[4] == 0)))) {
        FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                     "Assignment of SSBO arrays is allowed only between two statically-sized arrays of same type and size.\n"
                    );
        return (ushort *)0x0;
      }
      cVar9 = FUN_003f8820(piVar34,piVar13,1);
      if (cVar9 == '\0') {
        lVar16 = FUN_00425b20(*param_1,piVar34);
        lVar17 = FUN_00425b20(*param_1,piVar13);
        if ((lVar17 == 0) || (lVar16 == 0)) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                     "Type mismatch, cannot convert from \'%s\' to \'%s\'\n",lVar17,lVar16);
        return (ushort *)0x0;
      }
      lVar16 = FUN_003f7680(*param_1,piVar34);
      *(long *)(param_2 + 4) = lVar16;
      if (lVar16 == 0) {
LAB_0042b704:
        FUN_00512fa0(param_1[2]);
        return (ushort *)0x0;
      }
      break;
    case 0x24:
      plVar31 = *(long **)(param_2 + 0xc);
      lVar16 = plVar31[1];
      lVar17 = plVar31[2];
      if (**(int **)(*plVar31 + 8) != 3) {
        FUN_00512fc0(param_1[2],0x16,*(undefined4 *)(param_2 + 0x10),
                     "?: parameter must be of boolean type.\n");
        return (ushort *)0x0;
      }
      if ((char)(*(int **)(*plVar31 + 8))[5] != '\x01') {
        FUN_00512fc0(param_1[2],0x16,*(undefined4 *)(param_2 + 0x10),
                     "?: parameter must be of scalar type.\n");
        return (ushort *)0x0;
      }
      cVar9 = FUN_003f8820(*(undefined8 *)(lVar16 + 8),*(undefined8 *)(lVar17 + 8));
      if (cVar9 == '\0') {
        FUN_00512fc0(param_1[2],0x17,*(undefined4 *)(param_2 + 0x10),
                     "2nd and 3rd parameters of ?: must have the same type.\n");
        return (ushort *)0x0;
      }
      cVar9 = FUN_00427e00(*(undefined8 *)(lVar16 + 8),0);
      if ((cVar9 != '\0') || (cVar9 = FUN_00427e00(*(undefined8 *)(lVar17 + 8),0), cVar9 != '\0')) {
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Sampler can\'t be an l-value.\n");
        return (ushort *)0x0;
      }
      piVar13 = *(int **)(lVar16 + 8);
      iVar11 = *piVar13;
      if ((iVar11 == 0x5f) || (iVar11 == 0xc)) {
        do {
          do {
            piVar13 = *(int **)(piVar13 + 2);
            iVar23 = *piVar13;
          } while (iVar23 == 0x5f);
        } while (iVar23 == 0xc);
      }
      else {
        iVar23 = iVar11;
      }
      if (iVar23 == 0x30) {
LAB_0042c2b8:
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Type atomic_uint can\'t be an l-value.\n");
        return (ushort *)0x0;
      }
      piVar13 = *(int **)(lVar17 + 8);
      iVar23 = *piVar13;
      iVar25 = iVar23;
      while ((iVar25 == 0x5f || (iVar25 == 0xc))) {
        piVar13 = *(int **)(piVar13 + 2);
        iVar25 = *piVar13;
      }
      if (iVar25 == 0x30) goto LAB_0042c2b8;
      if ((iVar11 == 0x60) || (iVar23 == 0x60)) {
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Type yuvCscStandardEXT can\'t be an l-value.\n");
        return (ushort *)0x0;
      }
      cVar9 = FUN_00427b00();
      if ((cVar9 != '\0') || (cVar9 = FUN_00427b00(*(undefined8 *)(lVar17 + 8)), cVar9 != '\0')) {
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),"Image can\'t be an l-value.\n"
                    );
        return (ushort *)0x0;
      }
      lVar16 = FUN_003f7680(*param_1,*(undefined8 *)(lVar16 + 8));
      *(long *)(param_2 + 4) = lVar16;
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
        return (ushort *)0x0;
      }
      break;
    case 0x26:
      lVar16 = *(long *)(param_2 + 0x1c);
      if (((*(byte *)((long)param_2 + 1) >> 1 & 1) != 0) &&
         ((*(byte *)(lVar16 + 0x68) >> 5 & 1) != 0)) {
        FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Cannot read from a writeonly variable\n");
        return (ushort *)0x0;
      }
      if (((*(byte *)(lVar16 + 0x138) & 0x1f) == 4) &&
         (lVar17 = FUN_003d4880(*(undefined8 *)param_1[7],*(undefined8 *)(lVar16 + 0x10),
                                *(undefined8 *)(lVar16 + 0x18)), lVar17 != 0)) {
        lVar22 = FUN_003f5140(*param_1,lVar17);
        if (lVar22 == 0) {
          FUN_00512fa0(param_1[2]);
          return (ushort *)0x0;
        }
        FUN_003f5ba0(lVar22,*(undefined4 *)(lVar16 + 0x80));
        *(undefined8 *)(lVar22 + 8) = *(undefined8 *)(lVar17 + 0x20);
        plVar31 = *(long **)(*(long *)(lVar17 + 0x20) + 0x20);
        while( true ) {
          if (plVar31 == (long *)0x0) {
            param_2[10] = 1;
            param_2[0xb] = 0;
            *param_2 = *param_2 & 0xfe00 | 0x21;
            param_2[0x1c] = 0;
            param_2[0x1d] = 0;
            param_2[0x1e] = 0;
            param_2[0x1f] = 0;
            param_2[0x18] = 3;
            param_2[0x19] = 0;
            DAT_00000088 = 0;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0x42b9f0);
            (*pcVar7)();
          }
          cVar9 = FUN_00513c40(plVar31[0xc],plVar31[0xd],*(undefined8 *)(lVar16 + 0x10),
                               *(undefined8 *)(lVar16 + 0x18));
          if (cVar9 != '\0') break;
          plVar31 = (long *)*plVar31;
        }
        *(long **)(param_2 + 0x1c) = plVar31;
        param_2[10] = 1;
        param_2[0xb] = 0;
        *param_2 = *param_2 & 0xfe00 | 0x21;
        param_2[0x18] = 3;
        param_2[0x19] = 0;
        *(undefined1 *)(plVar31 + 0x11) = 1;
        lVar19 = FUN_003f7680(*param_1,*(undefined8 *)(lVar16 + 0x20));
        *(long *)(param_2 + 4) = lVar19;
        if (lVar19 == 0) {
          FUN_00512fa0(param_1[2]);
          return (ushort *)0x0;
        }
        **(long **)(param_2 + 0xc) = lVar22;
        *(byte *)(lVar17 + 0x138) = *(byte *)(lVar17 + 0x138) | 0x20;
        *(byte *)(lVar17 + 0x6b) =
             *(byte *)(lVar17 + 0x6b) & 0x7f |
             (*(byte *)(lVar16 + 0x6b) | *(byte *)(lVar17 + 0x6b)) & 0x80;
        *(byte *)(lVar17 + 0x6c) =
             *(byte *)(lVar17 + 0x6c) & 0xfe |
             *(byte *)(lVar16 + 0x6c) & 1 | *(byte *)(lVar17 + 0x6c) & 1;
      }
      else {
        iVar11 = *(int *)param_1[4];
        if (iVar11 == 4) {
          lVar17 = FUN_005140c0(param_1[0x5c],PTR_s_gl_WorkGroupSize_01352528,DAT_01352530);
          lVar22 = *(long *)(param_2 + 0x1c);
          if (((*(int *)(lVar22 + 0x134) - 0x32U < 2) || (*(int *)(lVar22 + 0x134) == 0x2f)) &&
             (*(long *)(lVar17 + 0x70) == 0)) {
            lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar22 + 0x10),
                                  *(undefined8 *)(lVar22 + 0x18));
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                         "Variable \'%s\' is used before fixed local workgroup size is declared.\n",
                         lVar16);
            return (ushort *)0x0;
          }
          iVar11 = *(int *)param_1[4];
        }
        if ((iVar11 == 2) && ((*(byte *)(lVar16 + 0x138) >> 5 & 1) != 0)) {
          if ((*(int *)(lVar16 + 0x134) == 0x38) || (*(int *)(lVar16 + 0x134) == 0x23)) {
            bVar8 = true;
          }
          else {
            bVar8 = (*(byte *)(lVar16 + 0x6a) & 6) == 6;
          }
          *(byte *)(param_1[7] + 0x40) = bVar8 | *(byte *)(param_1[7] + 0x40) & 1;
        }
        piVar13 = &DAT_011ba360;
        uVar35 = *(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x10);
        iVar11 = **(int **)(*(long *)(param_2 + 0x1c) + 0x20);
        do {
          if ((iVar11 == *piVar13) &&
             (lVar17 = *(long *)(param_1[5] + 0x38) + (ulong)(uint)piVar13[1] * 0x20,
             *(int *)(lVar17 + 0x18) == 3)) {
            uVar5 = *(undefined4 *)(lVar17 + 0x14);
            uVar37 = param_1[6];
            uVar15 = FUN_003f9620(iVar11);
            FUN_003fe7c0(uVar37,"Extension \'%s\' used, variable \'%s\' with type \'%s\' referred\n"
                         ,uVar5,uVar35,uVar15,*(undefined4 *)(param_2 + 0x10));
          }
          piVar13 = piVar13 + 2;
        } while (piVar13 != (int *)&UNK_011ba478);
        lVar16 = FUN_003f7680(*param_1,*(undefined8 *)(lVar16 + 0x20));
        *(long *)(param_2 + 4) = lVar16;
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
          return (ushort *)0x0;
        }
      }
      break;
    case 0x28:
      puVar21 = (ushort *)FUN_0042e4e0(param_1,param_2);
      return puVar21;
    case 0x2a:
      if (uVar12 == 0) goto LAB_0042b9f0;
      piVar13 = *(int **)(param_2 + 4);
      iVar11 = *piVar13;
      lVar16 = **(long **)(param_2 + 0xc);
      if (iVar11 == 0xb) {
        if (uVar12 == 1) {
          piVar34 = *(int **)(lVar16 + 8);
          if (*piVar34 == 0xb) break;
          if (*piVar34 - 1U < 3) goto LAB_0042b3cc;
        }
      }
      else {
        if ((((uVar12 == 1) && (iVar11 - 1U < 3)) && (1 < *(byte *)(piVar13 + 5))) &&
           (piVar34 = *(int **)(lVar16 + 8), *piVar34 - 1U < 3)) {
LAB_0042b3cc:
          if ((char)piVar34[5] == '\x01') break;
        }
        if (iVar11 == 0x5f) {
          iVar11 = FUN_0042cbe0(param_1,param_2 + 4,(long)(int)uVar12,*(undefined8 *)(lVar16 + 8),
                                *(undefined4 *)(param_2 + 0x10));
          if (iVar11 == 0) {
            return (ushort *)0x0;
          }
          piVar13 = *(int **)(param_2 + 4);
          iVar11 = *piVar13;
        }
        if ((iVar11 == 0xc) && ((uint)piVar13[4] < *(uint *)(param_2 + 10))) {
          FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                       "Too many elements in the array initializer\n");
          return (ushort *)0x0;
        }
      }
      uVar12 = FUN_003f77e0();
      if (uVar12 != 0) {
        if (*(int *)(param_2 + 10) != 0) {
          uVar27 = 0;
          uVar33 = 0;
          do {
            iVar11 = **(int **)(param_2 + 4);
            lVar16 = *(long *)(*(long *)(param_2 + 0xc) + uVar33 * 8);
            piVar13 = *(int **)(lVar16 + 8);
            if (iVar11 == 0xb) {
              if (*piVar13 == 0xb) {
                FUN_00512fc0(param_1[2],0x1b,*(undefined4 *)(param_2 + 0x10),
                             "Cannot construct a matrix from more than one matrix\n");
                return (ushort *)0x0;
              }
              if (2 < *piVar13 - 1U) {
LAB_0042a278:
                lVar16 = FUN_00425b20(*param_1);
                if (lVar16 == 0) {
                  FUN_00512fa0(param_1[2]);
                }
                FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                             "Cannot use arguments of type \'%s\' for built-in constructors\n",
                             lVar16);
                return (ushort *)0x0;
              }
            }
            else if (iVar11 == 0xc) {
              cVar9 = FUN_003f8820(*(undefined8 *)(*(int **)(param_2 + 4) + 2),piVar13,1);
              if (cVar9 == '\0') {
                lVar16 = FUN_00425b20(*param_1,*(undefined8 *)(*(long *)(param_2 + 4) + 8));
                if (lVar16 == 0) {
                  FUN_00512fa0(param_1[2]);
                }
                FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x10),
                             "Array constructor argument (#%d) type doesn\'t match the element type of the array (%s).\n"
                             ,(int)uVar33 + 1,lVar16);
                return (ushort *)0x0;
              }
              piVar13 = *(int **)(lVar16 + 8);
            }
            else if ((2 < *piVar13 - 1U) && ((*piVar13 != 0xb || (**(int **)(piVar13 + 2) != 1))))
            goto LAB_0042a278;
            uVar26 = (int)uVar33 + 1;
            uVar33 = (ulong)uVar26;
            iVar11 = FUN_003f77e0(piVar13);
            uVar27 = uVar27 + iVar11;
            if (uVar12 <= uVar27) goto LAB_0042b37c;
          } while (uVar26 < *(uint *)(param_2 + 10));
        }
        FUN_00512fc0(param_1[2],0x1a,*(undefined4 *)(param_2 + 0x10),
                     "Too few arguments for constructor\n");
        return (ushort *)0x0;
      }
      uVar26 = 0;
LAB_0042b37c:
      if (uVar26 < *(uint *)(param_2 + 10)) {
        FUN_00512fc0(param_1[2],0x19,*(undefined4 *)(param_2 + 0x10),
                     "Argument unused in constructor\n");
        return (ushort *)0x0;
      }
      break;
    case 0x2b:
      if (uVar12 != 0) {
        plVar31 = *(long **)(*(long *)(param_2 + 4) + 0x20);
        if (plVar31 != (long *)0x0) {
          uVar33 = 0;
          do {
            piVar34 = (int *)plVar31[1];
            puVar21 = *(ushort **)(*(long *)(param_2 + 0xc) + uVar33 * 8);
            for (piVar13 = piVar34; *piVar13 != 0x5f; piVar13 = *(int **)(piVar13 + 2)) {
              if (*(int **)(piVar13 + 2) == (int *)0x0) {
                if ((*piVar13 == 10) && (plVar39 = *(long **)(piVar13 + 8), plVar39 != (long *)0x0))
                {
                  do {
                    piVar13 = (int *)plVar39[1];
                    while( true ) {
                      if (*piVar13 == 0x5f) goto LAB_0042a6e4;
                      if (*(int **)(piVar13 + 2) == (int *)0x0) break;
                      piVar13 = *(int **)(piVar13 + 2);
                    }
                    if (*piVar13 == 10) {
                      for (plVar38 = *(long **)(piVar13 + 8); plVar38 != (long *)0x0;
                          plVar38 = (long *)*plVar38) {
                        cVar9 = FUN_00427240(plVar38[1],0x5f);
                        if (cVar9 != '\0') goto LAB_0042a6e4;
                      }
                    }
                    plVar39 = (long *)*plVar39;
                  } while (plVar39 != (long *)0x0);
                }
                goto LAB_0042a718;
              }
            }
LAB_0042a6e4:
            if ((*puVar21 & 0x1ff) == 0x2a) {
              uVar12 = *(uint *)(puVar21 + 10);
            }
            else {
              uVar12 = FUN_003f7880(*(undefined8 *)(puVar21 + 4));
            }
            iVar11 = FUN_0042cbe0(param_1,plVar31 + 1,uVar12,0,*(undefined4 *)((long)plVar31 + 0x74)
                                 );
            if (iVar11 == 0) {
              return (ushort *)0x0;
            }
            piVar34 = (int *)plVar31[1];
LAB_0042a718:
            if ((*piVar34 == 0xc) && ((uint)piVar34[4] < uVar12)) {
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x10),
                           "Too many elements in the array initializer\n");
              return (ushort *)0x0;
            }
            cVar9 = FUN_003f8820(*(undefined8 *)(puVar21 + 4),piVar34,1);
            iVar11 = (int)uVar33;
            if (cVar9 == '\0') {
              if (((((*plVar31 != 0) &&
                    (cVar9 = FUN_003f8820(*(undefined8 *)
                                           (*(long *)(*(long *)(param_2 + 0xc) + uVar33 * 8) + 8),
                                          *(undefined8 *)(*plVar31 + 8),1), cVar9 != '\0')) &&
                   (iVar11 + 1U <= *(int *)(param_2 + 10) - 1U)) &&
                  (cVar9 = FUN_003f8820(*(undefined8 *)
                                         (*(long *)(*(long *)(param_2 + 0xc) +
                                                   (ulong)(iVar11 + 1U) * 8) + 8),plVar31[1],1),
                  cVar9 != '\0')) &&
                 ((*(int *)(param_2 + 10) - 1U < iVar11 + 2U ||
                  ((*(long *)*plVar31 != 0 &&
                   (cVar9 = FUN_003f8820(*(undefined8 *)
                                          (*(long *)(*(long *)(param_2 + 0xc) +
                                                    (ulong)(iVar11 + 2U) * 8) + 8),
                                         *(undefined8 *)(*(long *)*plVar31 + 8),1), cVar9 != '\0')))
                  ))) {
                FUN_00512fc0(param_1[2],0x1c,*(undefined4 *)(param_2 + 0x10),
                             "Arguments in wrong order for structure constructor\n");
                return (ushort *)0x0;
              }
              lVar16 = FUN_00425b20(*param_1,*(undefined8 *)(puVar21 + 4));
              lVar17 = FUN_00425b20(*param_1,plVar31[1]);
              if ((lVar17 == 0) || (lVar16 == 0)) {
                FUN_00512fa0(param_1[2]);
              }
              FUN_00512fc0(param_1[2],0x18,*(undefined4 *)(param_2 + 0x10),
                           "Type mismatch, cannot convert argument #%u from \'%s\' to \'%s\'\n",
                           iVar11 + 1,lVar16,lVar17);
              return (ushort *)0x0;
            }
            uVar33 = (ulong)(iVar11 + 1U);
            plVar31 = (long *)*plVar31;
            if (*(uint *)(param_2 + 10) <= iVar11 + 1U) {
              if (plVar31 != (long *)0x0) {
                FUN_00512fc0(param_1[2],0x1a,*(undefined4 *)(param_2 + 0x10),
                             "Too few arguments for struct constructor\n");
                return (ushort *)0x0;
              }
              goto switchD_0042a1b4_caseD_25;
            }
          } while (plVar31 != (long *)0x0);
        }
        FUN_00512fc0(param_1[2],0x19,*(undefined4 *)(param_2 + 0x10),
                     "Too many arguments for struct constructor\n");
        return (ushort *)0x0;
      }
LAB_0042b9f0:
      FUN_00512fc0(param_1[2],0x1a,*(undefined4 *)(param_2 + 0x10),
                   "Too few arguments for constructor\n");
      return (ushort *)0x0;
    }
  }
switchD_0042a1b4_caseD_25:
switchD_0042a10c_default:
  return param_2;
code_r0x0042b2f8:
  piVar13 = *(int **)(piVar13 + 2);
  goto LAB_0042b2fc;
code_r0x0042b530:
  piVar18 = *(int **)(piVar18 + 2);
  goto LAB_0042b534;
}

