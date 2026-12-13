// 功能：功能未能确认；函数体调用了 FUN_00513ce0、FUN_00512fa0。
// rea decompile_all
// name: FUN_004282e0
// address: 0x4282e0
// body: available
// range: 0x4282e0-0x428823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004282e0(undefined8 *param_1,long param_2,int *param_3,uint param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  ulong uVar13;
  long *plVar14;
  
  iVar3 = *param_3;
  if (iVar3 == 0xc) {
    param_3 = *(int **)(param_3 + 2);
    iVar3 = *param_3;
  }
  if ((iVar3 == 10) && (plVar14 = *(long **)(param_3 + 8), plVar14 != (long *)0x0)) {
    if (param_5 == '\0') goto LAB_00428358;
    while ((*(uint *)(plVar14 + 0xb) & 0x18000) == 0) {
      while( true ) {
        plVar14 = (long *)*plVar14;
        if (plVar14 == (long *)0x0) goto LAB_00428318;
        if (param_5 != '\0') break;
LAB_00428358:
        if (((param_4 != 0) && ((*(uint *)(plVar14 + 0xb) & 0x18000) != 0)) &&
           ((*(uint *)(plVar14 + 0xb) >> 0xf & 3) != param_4)) {
          lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                               *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
          lVar6 = FUN_00513ce0(*param_1,plVar14[0xc],plVar14[0xd]);
          if (lVar5 == 0) {
            FUN_00512fa0(param_1[2]);
          }
          if (lVar6 == 0) {
            FUN_00512fa0(param_1[2]);
          }
          FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                       "It is not allowed to use more than one interpolation qualifier (struct variable \'%s\', member \'%s\')\n"
                       ,lVar5,lVar6);
          return 0;
        }
        if ((*(int *)param_1[4] == 2) && (iVar3 = thunk_FUN_003f9388(plVar14[1]), iVar3 == 2)) {
          uVar13 = (ulong)*(uint *)(plVar14 + 0xb);
          if ((param_4 != 2) && ((*(uint *)(plVar14 + 0xb) & 0x18000) != 0x10000)) {
            lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                 *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
            lVar6 = FUN_00513ce0(*param_1,plVar14[0xc],plVar14[0xd]);
            if (lVar5 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            if (lVar6 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "Integer member \'%s\' of struct variable \'%s\' must be qualified with \'flat\' qualifier\n"
                         ,lVar6,lVar5);
            return 0;
          }
        }
        else {
          uVar13 = (ulong)*(uint *)(plVar14 + 0xb);
        }
        piVar7 = (int *)plVar14[1];
        uVar12 = (uint)(uVar13 >> 0xf) & 3;
        iVar3 = *piVar7;
        if (iVar3 == 0xc) {
          piVar7 = *(int **)(piVar7 + 2);
          iVar3 = *piVar7;
        }
        if (iVar3 == 10) {
          for (plVar11 = *(long **)(piVar7 + 8); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
          {
            if ((((uVar13 >> 0xf & 3) != 0) && ((*(uint *)(plVar11 + 0xb) & 0x18000) != 0)) &&
               (uVar12 != (*(uint *)(plVar11 + 0xb) >> 0xf & 3))) {
              lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                   *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
              lVar6 = FUN_00513ce0(*param_1,plVar11[0xc],plVar11[0xd]);
              if (lVar5 == 0) {
                FUN_00512fa0(param_1[2]);
              }
              if (lVar6 == 0) {
                FUN_00512fa0(param_1[2]);
              }
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                           "It is not allowed to use more than one interpolation qualifier (struct variable \'%s\', member \'%s\')\n"
                           ,lVar5,lVar6);
              return 0;
            }
            if ((*(int *)param_1[4] == 2) && (iVar3 = thunk_FUN_003f9388(plVar11[1]), iVar3 == 2)) {
              uVar10 = (ulong)*(uint *)(plVar11 + 0xb);
              if ((uVar12 != 2) && ((*(uint *)(plVar11 + 0xb) & 0x18000) != 0x10000)) {
                lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                     *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
                lVar6 = FUN_00513ce0(*param_1,plVar11[0xc],plVar11[0xd]);
                goto joined_r0x00428450;
              }
            }
            else {
              uVar10 = (ulong)*(uint *)(plVar11 + 0xb);
            }
            piVar7 = (int *)plVar11[1];
            uVar9 = (uint)(uVar10 >> 0xf) & 3;
            iVar3 = *piVar7;
            if (iVar3 == 0xc) {
              piVar7 = *(int **)(piVar7 + 2);
              iVar3 = *piVar7;
            }
            if ((iVar3 == 10) && (plVar8 = *(long **)(piVar7 + 8), plVar8 != (long *)0x0)) {
              if ((uVar10 >> 0xf & 3) == 0) {
                do {
                  if (*(int *)param_1[4] == 2) {
                    iVar3 = thunk_FUN_003f9388(plVar8[1]);
                    uVar10 = (ulong)*(uint *)(plVar8 + 0xb);
                    if ((iVar3 == 2) && ((*(uint *)(plVar8 + 0xb) & 0x18000) != 0x10000))
                    goto LAB_0042857c;
                  }
                  else {
                    uVar10 = (ulong)*(uint *)(plVar8 + 0xb);
                  }
                  cVar2 = FUN_004282e0(param_1,param_2,plVar8[1],uVar10 >> 0xf & 3,0);
                  if (cVar2 == '\0') {
                    return 0;
                  }
                  plVar8 = (long *)*plVar8;
                } while (plVar8 != (long *)0x0);
              }
              else {
                do {
                  uVar1 = *(uint *)(plVar8 + 0xb);
                  uVar10 = (ulong)uVar1;
                  if (((uVar1 & 0x18000) != 0) && (uVar9 != (uVar1 >> 0xf & 3))) {
                    lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                         *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
                    lVar6 = FUN_00513ce0(*param_1,plVar8[0xc],plVar8[0xd]);
                    if (lVar5 == 0) {
                      FUN_00512fa0(param_1[2]);
                    }
                    if (lVar6 == 0) {
                      FUN_00512fa0(param_1[2]);
                    }
                    FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                                 "It is not allowed to use more than one interpolation qualifier (struct variable \'%s\', member \'%s\')\n"
                                 ,lVar5,lVar6);
                    return 0;
                  }
                  if (*(int *)param_1[4] == 2) {
                    iVar3 = thunk_FUN_003f9388(plVar8[1]);
                    uVar10 = (ulong)*(uint *)(plVar8 + 0xb);
                    if (((iVar3 == 2) && (uVar9 != 2)) &&
                       ((*(uint *)(plVar8 + 0xb) & 0x18000) != 0x10000)) goto LAB_0042857c;
                  }
                  cVar2 = FUN_004282e0(param_1,param_2,plVar8[1],uVar10 >> 0xf & 3,0);
                  if (cVar2 == '\0') {
                    return 0;
                  }
                  plVar8 = (long *)*plVar8;
                } while (plVar8 != (long *)0x0);
              }
            }
          }
        }
      }
    }
    lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                         *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
    lVar6 = FUN_00513ce0(*param_1,plVar14[0xc],plVar14[0xd]);
    if (lVar5 == 0) {
      FUN_00512fa0(param_1[2]);
    }
    if (lVar6 == 0) {
      FUN_00512fa0(param_1[2]);
    }
    FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                 "Interpolation qualifiers can be used only for fragment inputs or vertex outputs, found for member \'%s\' of \'%s\'\n"
                 ,lVar6,lVar5);
    uVar4 = 0;
  }
  else {
LAB_00428318:
    uVar4 = 1;
  }
  return uVar4;
LAB_0042857c:
  lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                       *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
  lVar6 = FUN_00513ce0(*param_1,plVar8[0xc],plVar8[0xd]);
joined_r0x00428450:
  if (lVar5 == 0) {
    FUN_00512fa0(param_1[2]);
  }
  if (lVar6 == 0) {
    FUN_00512fa0(param_1[2]);
  }
  FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
               "Integer member \'%s\' of struct variable \'%s\' must be qualified with \'flat\' qualifier\n"
               ,lVar6,lVar5);
  return 0;
}

