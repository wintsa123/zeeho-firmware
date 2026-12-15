// 功能：功能未能确认；检查条件 *param_2 == 10。
// rea decompile_all
// name: FUN_003f8920
// address: 0x3f8920
// body: available
// range: 0x3f8920-0x3f8fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f8a94 to 0x3f7260 FUN_003f7260 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003f8920(undefined8 *param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  
  if (*param_2 == 10) {
    piVar3 = (int *)FUN_003d5880(*param_1,0x40);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    uVar1 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)piVar3 = *(undefined8 *)param_2;
    *(undefined8 *)(piVar3 + 2) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(piVar3 + 6) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(piVar3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(piVar3 + 10) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0xe);
    plVar12 = *(long **)(piVar3 + 8);
    *(undefined8 *)(piVar3 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(piVar3 + 0xe) = uVar1;
    for (; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
      piVar8 = (int *)plVar12[1];
      if (*piVar8 == 10) {
        piVar4 = (int *)FUN_003d5880(*param_1,0x40);
        if (piVar4 == (int *)0x0) {
LAB_003f89e0:
          plVar12[1] = 0;
          return (int *)0x0;
        }
        uVar1 = *(undefined8 *)(piVar8 + 2);
        *(undefined8 *)piVar4 = *(undefined8 *)piVar8;
        *(undefined8 *)(piVar4 + 2) = uVar1;
        uVar1 = *(undefined8 *)(piVar8 + 6);
        *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(piVar8 + 4);
        *(undefined8 *)(piVar4 + 6) = uVar1;
        uVar1 = *(undefined8 *)(piVar8 + 10);
        *(undefined8 *)(piVar4 + 8) = *(undefined8 *)(piVar8 + 8);
        *(undefined8 *)(piVar4 + 10) = uVar1;
        uVar1 = *(undefined8 *)(piVar8 + 0xe);
        plVar11 = *(long **)(piVar4 + 8);
        *(undefined8 *)(piVar4 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
        *(undefined8 *)(piVar4 + 0xe) = uVar1;
        for (; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
          piVar8 = (int *)plVar11[1];
          if (*piVar8 == 10) {
            piVar5 = (int *)FUN_003d5880(*param_1,0x40);
            if (piVar5 == (int *)0x0) {
LAB_003f8f18:
              plVar11[1] = 0;
              plVar12[1] = 0;
              return (int *)0x0;
            }
            uVar1 = *(undefined8 *)(piVar8 + 2);
            *(undefined8 *)piVar5 = *(undefined8 *)piVar8;
            *(undefined8 *)(piVar5 + 2) = uVar1;
            uVar1 = *(undefined8 *)(piVar8 + 6);
            *(undefined8 *)(piVar5 + 4) = *(undefined8 *)(piVar8 + 4);
            *(undefined8 *)(piVar5 + 6) = uVar1;
            uVar1 = *(undefined8 *)(piVar8 + 10);
            *(undefined8 *)(piVar5 + 8) = *(undefined8 *)(piVar8 + 8);
            *(undefined8 *)(piVar5 + 10) = uVar1;
            uVar1 = *(undefined8 *)(piVar8 + 0xe);
            plVar10 = *(long **)(piVar5 + 8);
            *(undefined8 *)(piVar5 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
            *(undefined8 *)(piVar5 + 0xe) = uVar1;
            for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
              piVar8 = (int *)plVar10[1];
              if (*piVar8 == 10) {
                piVar6 = (int *)FUN_003d5880(*param_1,0x40);
                if (piVar6 == (int *)0x0) {
LAB_003f89d8:
                  plVar10[1] = 0;
                  plVar11[1] = 0;
                  goto LAB_003f89e0;
                }
                uVar1 = *(undefined8 *)(piVar8 + 2);
                *(undefined8 *)piVar6 = *(undefined8 *)piVar8;
                *(undefined8 *)(piVar6 + 2) = uVar1;
                uVar1 = *(undefined8 *)(piVar8 + 6);
                *(undefined8 *)(piVar6 + 4) = *(undefined8 *)(piVar8 + 4);
                *(undefined8 *)(piVar6 + 6) = uVar1;
                uVar1 = *(undefined8 *)(piVar8 + 10);
                *(undefined8 *)(piVar6 + 8) = *(undefined8 *)(piVar8 + 8);
                *(undefined8 *)(piVar6 + 10) = uVar1;
                uVar1 = *(undefined8 *)(piVar8 + 0xe);
                plVar9 = *(long **)(piVar6 + 8);
                *(undefined8 *)(piVar6 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
                *(undefined8 *)(piVar6 + 0xe) = uVar1;
                for (; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
                  piVar8 = (int *)plVar9[1];
                  if (*piVar8 == 10) {
                    piVar7 = (int *)FUN_003d5880(*param_1,0x40);
                    if (piVar7 == (int *)0x0) {
LAB_003f8f10:
                      plVar9[1] = 0;
                      plVar10[1] = 0;
                      goto LAB_003f8f18;
                    }
                    uVar1 = *(undefined8 *)(piVar8 + 2);
                    *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
                    *(undefined8 *)(piVar7 + 2) = uVar1;
                    uVar1 = *(undefined8 *)(piVar8 + 6);
                    *(undefined8 *)(piVar7 + 4) = *(undefined8 *)(piVar8 + 4);
                    *(undefined8 *)(piVar7 + 6) = uVar1;
                    uVar1 = *(undefined8 *)(piVar8 + 10);
                    *(undefined8 *)(piVar7 + 8) = *(undefined8 *)(piVar8 + 8);
                    *(undefined8 *)(piVar7 + 10) = uVar1;
                    uVar1 = *(undefined8 *)(piVar8 + 0xe);
                    plVar13 = *(long **)(piVar7 + 8);
                    *(undefined8 *)(piVar7 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
                    *(undefined8 *)(piVar7 + 0xe) = uVar1;
                    for (; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
                      lVar2 = FUN_003f8920(param_1,plVar13[1],param_3);
                      plVar13[1] = lVar2;
                      if (lVar2 == 0) goto LAB_003f8f10;
                    }
LAB_003f8e4c:
                    plVar9[1] = (long)piVar7;
                  }
                  else {
                    if (*(long *)(piVar8 + 2) != 0) {
                      lVar2 = FUN_003f8920(param_1,*(long *)(piVar8 + 2),param_3);
                      if ((lVar2 == 0) ||
                         (piVar7 = (int *)FUN_003d5880(*param_1,0x40), piVar7 == (int *)0x0))
                      goto LAB_003f8f10;
                      uVar1 = *(undefined8 *)(piVar8 + 2);
                      *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
                      *(undefined8 *)(piVar7 + 2) = uVar1;
                      uVar1 = *(undefined8 *)(piVar8 + 6);
                      *(undefined8 *)(piVar7 + 4) = *(undefined8 *)(piVar8 + 4);
                      *(undefined8 *)(piVar7 + 6) = uVar1;
                      uVar1 = *(undefined8 *)(piVar8 + 10);
                      *(undefined8 *)(piVar7 + 8) = *(undefined8 *)(piVar8 + 8);
                      *(undefined8 *)(piVar7 + 10) = uVar1;
                      uVar1 = *(undefined8 *)(piVar8 + 0xe);
                      *(undefined8 *)(piVar7 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
                      *(undefined8 *)(piVar7 + 0xe) = uVar1;
                      *(long *)(piVar7 + 2) = lVar2;
                      goto LAB_003f8e4c;
                    }
                    piVar7 = piVar8;
                    if (param_3 == piVar8[6]) goto LAB_003f8e4c;
                    if ((short)piVar8[1] != 0) {
                      piVar7 = (int *)FUN_003d5880(*param_1,0x40);
                      if (piVar7 == (int *)0x0) goto LAB_003f8f10;
                      uVar1 = *(undefined8 *)(piVar8 + 2);
                      *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
                      *(undefined8 *)(piVar7 + 2) = uVar1;
                      uVar1 = *(undefined8 *)(piVar8 + 6);
                      *(undefined8 *)(piVar7 + 4) = *(undefined8 *)(piVar8 + 4);
                      *(undefined8 *)(piVar7 + 6) = uVar1;
                      uVar1 = *(undefined8 *)(piVar8 + 10);
                      *(undefined8 *)(piVar7 + 8) = *(undefined8 *)(piVar8 + 8);
                      *(undefined8 *)(piVar7 + 10) = uVar1;
                      uVar1 = *(undefined8 *)(piVar8 + 0xe);
                      *(undefined8 *)(piVar7 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
                      *(undefined8 *)(piVar7 + 0xe) = uVar1;
                      piVar7[6] = param_3;
                      goto LAB_003f8e4c;
                    }
                    lVar2 = FUN_003f7260(param_1,*piVar8,(char)piVar8[5],param_3,piVar8[7]);
                    plVar9[1] = lVar2;
                    if (lVar2 == 0) goto LAB_003f89d8;
                  }
                }
LAB_003f8d48:
                plVar10[1] = (long)piVar6;
              }
              else {
                if (*(long *)(piVar8 + 2) != 0) {
                  lVar2 = FUN_003f8920(param_1,*(long *)(piVar8 + 2),param_3);
                  if ((lVar2 == 0) ||
                     (piVar6 = (int *)FUN_003d5880(*param_1,0x40), piVar6 == (int *)0x0))
                  goto LAB_003f89d8;
                  uVar1 = *(undefined8 *)(piVar8 + 2);
                  *(undefined8 *)piVar6 = *(undefined8 *)piVar8;
                  *(undefined8 *)(piVar6 + 2) = uVar1;
                  uVar1 = *(undefined8 *)(piVar8 + 6);
                  *(undefined8 *)(piVar6 + 4) = *(undefined8 *)(piVar8 + 4);
                  *(undefined8 *)(piVar6 + 6) = uVar1;
                  uVar1 = *(undefined8 *)(piVar8 + 10);
                  *(undefined8 *)(piVar6 + 8) = *(undefined8 *)(piVar8 + 8);
                  *(undefined8 *)(piVar6 + 10) = uVar1;
                  uVar1 = *(undefined8 *)(piVar8 + 0xe);
                  *(undefined8 *)(piVar6 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
                  *(undefined8 *)(piVar6 + 0xe) = uVar1;
                  *(long *)(piVar6 + 2) = lVar2;
                  goto LAB_003f8d48;
                }
                piVar6 = piVar8;
                if (param_3 == piVar8[6]) goto LAB_003f8d48;
                if ((short)piVar8[1] != 0) {
                  piVar6 = (int *)FUN_003d5880(*param_1,0x40);
                  if (piVar6 == (int *)0x0) goto LAB_003f89d8;
                  uVar1 = *(undefined8 *)(piVar8 + 2);
                  *(undefined8 *)piVar6 = *(undefined8 *)piVar8;
                  *(undefined8 *)(piVar6 + 2) = uVar1;
                  uVar1 = *(undefined8 *)(piVar8 + 6);
                  *(undefined8 *)(piVar6 + 4) = *(undefined8 *)(piVar8 + 4);
                  *(undefined8 *)(piVar6 + 6) = uVar1;
                  uVar1 = *(undefined8 *)(piVar8 + 10);
                  *(undefined8 *)(piVar6 + 8) = *(undefined8 *)(piVar8 + 8);
                  *(undefined8 *)(piVar6 + 10) = uVar1;
                  uVar1 = *(undefined8 *)(piVar8 + 0xe);
                  *(undefined8 *)(piVar6 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
                  *(undefined8 *)(piVar6 + 0xe) = uVar1;
                  piVar6[6] = param_3;
                  goto LAB_003f8d48;
                }
                lVar2 = FUN_003f7260(param_1,*piVar8,(char)piVar8[5],param_3,piVar8[7]);
                plVar10[1] = lVar2;
                if (lVar2 == 0) goto LAB_003f8f18;
              }
            }
LAB_003f8c44:
            plVar11[1] = (long)piVar5;
          }
          else {
            if (*(long *)(piVar8 + 2) != 0) {
              lVar2 = FUN_003f8920(param_1,*(long *)(piVar8 + 2),param_3);
              if ((lVar2 == 0) ||
                 (piVar5 = (int *)FUN_003d5880(*param_1,0x40), piVar5 == (int *)0x0))
              goto LAB_003f8f18;
              uVar1 = *(undefined8 *)(piVar8 + 2);
              *(undefined8 *)piVar5 = *(undefined8 *)piVar8;
              *(undefined8 *)(piVar5 + 2) = uVar1;
              uVar1 = *(undefined8 *)(piVar8 + 6);
              *(undefined8 *)(piVar5 + 4) = *(undefined8 *)(piVar8 + 4);
              *(undefined8 *)(piVar5 + 6) = uVar1;
              uVar1 = *(undefined8 *)(piVar8 + 10);
              *(undefined8 *)(piVar5 + 8) = *(undefined8 *)(piVar8 + 8);
              *(undefined8 *)(piVar5 + 10) = uVar1;
              uVar1 = *(undefined8 *)(piVar8 + 0xe);
              *(undefined8 *)(piVar5 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
              *(undefined8 *)(piVar5 + 0xe) = uVar1;
              *(long *)(piVar5 + 2) = lVar2;
              goto LAB_003f8c44;
            }
            piVar5 = piVar8;
            if (param_3 == piVar8[6]) goto LAB_003f8c44;
            if ((short)piVar8[1] != 0) {
              piVar5 = (int *)FUN_003d5880(*param_1,0x40);
              if (piVar5 == (int *)0x0) goto LAB_003f8f18;
              uVar1 = *(undefined8 *)(piVar8 + 2);
              *(undefined8 *)piVar5 = *(undefined8 *)piVar8;
              *(undefined8 *)(piVar5 + 2) = uVar1;
              uVar1 = *(undefined8 *)(piVar8 + 6);
              *(undefined8 *)(piVar5 + 4) = *(undefined8 *)(piVar8 + 4);
              *(undefined8 *)(piVar5 + 6) = uVar1;
              uVar1 = *(undefined8 *)(piVar8 + 10);
              *(undefined8 *)(piVar5 + 8) = *(undefined8 *)(piVar8 + 8);
              *(undefined8 *)(piVar5 + 10) = uVar1;
              uVar1 = *(undefined8 *)(piVar8 + 0xe);
              *(undefined8 *)(piVar5 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
              *(undefined8 *)(piVar5 + 0xe) = uVar1;
              piVar5[6] = param_3;
              goto LAB_003f8c44;
            }
            lVar2 = FUN_003f7260(param_1,*piVar8,(char)piVar8[5],param_3,piVar8[7]);
            plVar11[1] = lVar2;
            if (lVar2 == 0) {
              plVar12[1] = 0;
              return (int *)0x0;
            }
          }
        }
LAB_003f8b3c:
        plVar12[1] = (long)piVar4;
      }
      else {
        if (*(long *)(piVar8 + 2) != 0) {
          lVar2 = FUN_003f8920(param_1,*(long *)(piVar8 + 2),param_3);
          if ((lVar2 == 0) || (piVar4 = (int *)FUN_003d5880(*param_1,0x40), piVar4 == (int *)0x0))
          goto LAB_003f89e0;
          uVar1 = *(undefined8 *)(piVar8 + 2);
          *(undefined8 *)piVar4 = *(undefined8 *)piVar8;
          *(undefined8 *)(piVar4 + 2) = uVar1;
          uVar1 = *(undefined8 *)(piVar8 + 6);
          *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(piVar8 + 4);
          *(undefined8 *)(piVar4 + 6) = uVar1;
          uVar1 = *(undefined8 *)(piVar8 + 10);
          *(undefined8 *)(piVar4 + 8) = *(undefined8 *)(piVar8 + 8);
          *(undefined8 *)(piVar4 + 10) = uVar1;
          uVar1 = *(undefined8 *)(piVar8 + 0xe);
          *(undefined8 *)(piVar4 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
          *(undefined8 *)(piVar4 + 0xe) = uVar1;
          *(long *)(piVar4 + 2) = lVar2;
          goto LAB_003f8b3c;
        }
        piVar4 = piVar8;
        if (param_3 == piVar8[6]) goto LAB_003f8b3c;
        if ((short)piVar8[1] != 0) {
          piVar4 = (int *)FUN_003d5880(*param_1,0x40);
          if (piVar4 == (int *)0x0) goto LAB_003f89e0;
          uVar1 = *(undefined8 *)(piVar8 + 2);
          *(undefined8 *)piVar4 = *(undefined8 *)piVar8;
          *(undefined8 *)(piVar4 + 2) = uVar1;
          uVar1 = *(undefined8 *)(piVar8 + 6);
          *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(piVar8 + 4);
          *(undefined8 *)(piVar4 + 6) = uVar1;
          uVar1 = *(undefined8 *)(piVar8 + 10);
          *(undefined8 *)(piVar4 + 8) = *(undefined8 *)(piVar8 + 8);
          *(undefined8 *)(piVar4 + 10) = uVar1;
          uVar1 = *(undefined8 *)(piVar8 + 0xe);
          *(undefined8 *)(piVar4 + 0xc) = *(undefined8 *)(piVar8 + 0xc);
          *(undefined8 *)(piVar4 + 0xe) = uVar1;
          piVar4[6] = param_3;
          goto LAB_003f8b3c;
        }
        lVar2 = FUN_003f7260(param_1,*piVar8,(char)piVar8[5],param_3,piVar8[7]);
        plVar12[1] = lVar2;
        if (lVar2 == 0) {
          return (int *)0x0;
        }
      }
    }
  }
  else if (*(long *)(param_2 + 2) == 0) {
    if (param_2[6] != param_3) {
      if ((short)param_2[1] == 0) {
        piVar3 = (int *)FUN_003f7260(param_1,*param_2,(char)param_2[5],param_3,param_2[7]);
        return piVar3;
      }
      piVar3 = (int *)FUN_003d5880(*param_1,0x40);
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar1 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)piVar3 = *(undefined8 *)param_2;
      *(undefined8 *)(piVar3 + 2) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(piVar3 + 6) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(piVar3 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(piVar3 + 10) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 0xe);
      *(undefined8 *)(piVar3 + 0xc) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(piVar3 + 0xe) = uVar1;
      piVar3[6] = param_3;
      return piVar3;
    }
    piVar3 = param_2;
  }
  else {
    lVar2 = FUN_003f8920();
    if ((lVar2 == 0) || (piVar3 = (int *)FUN_003d5880(*param_1,0x40), piVar3 == (int *)0x0)) {
      return (int *)0x0;
    }
    uVar1 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)piVar3 = *(undefined8 *)param_2;
    *(undefined8 *)(piVar3 + 2) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(piVar3 + 6) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(piVar3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(piVar3 + 10) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(piVar3 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(piVar3 + 0xe) = uVar1;
    *(long *)(piVar3 + 2) = lVar2;
  }
  return piVar3;
}

