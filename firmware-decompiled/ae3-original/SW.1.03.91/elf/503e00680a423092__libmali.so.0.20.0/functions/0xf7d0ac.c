// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_00f7d0ac
// address: 0xf7d0ac
// body: available
// range: 0xf7d0ac-0xf7d8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf7d0e0 to 0xf8b4f4 FUN_00f8b4f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf7d2f4 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf7d750 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7d0ac(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 local_118 [16];
  undefined1 auStack_108 [24];
  char *local_f0;
  undefined1 *local_e8;
  undefined1 local_e0;
  undefined1 local_df;
  char *local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 local_68 [16];
  char *local_58;
  undefined1 *local_50;
  undefined1 local_48;
  undefined1 local_47;
  char *local_40 [2];
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 auStack_28 [16];
  undefined1 local_18;
  undefined1 local_17;
  
  if (*(uint *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xf7d0c4);
    (*pcVar4)();
  }
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20
                        ) + 0x24) == 0) {
    FUN_00f8b4f4();
    return;
  }
  auVar17 = FUN_00230a84();
  lVar10 = auVar17._8_8_;
  plVar8 = auVar17._0_8_;
  FUN_00f65654(plVar8[0x20],lVar10,0);
  cVar5 = FUN_00f9b638(lVar10);
  if (cVar5 == '\0') {
    FUN_00f9b2dc(lVar10,1);
    *(byte *)(lVar10 + 8) = *(byte *)(lVar10 + 8) | 0x10;
  }
  FUN_00f9b454(lVar10,1);
  iVar6 = FUN_00f9b394(lVar10);
  uVar7 = (uint)param_4;
  if (iVar6 == 0) {
    local_40[0] = ".bss";
    local_2f = 1;
    local_18 = 1;
    local_30 = 3;
    local_17 = 1;
    lVar9 = FUN_00f73be4(*(undefined8 *)plVar8[0x20],local_40,8,3,0,auStack_28,0xffffffff,0);
    if (*(uint *)(plVar8 + 0xe) == 0) {
      uVar16 = 0;
      uVar15 = 0;
    }
    else {
      lVar12 = plVar8[0xd] + (ulong)*(uint *)(plVar8 + 0xe) * 0x20;
      uVar15 = *(undefined8 *)(lVar12 + -0x20);
      uVar16 = *(undefined8 *)(lVar12 + -0x18);
    }
    lVar12 = 0;
    pcVar4 = *(code **)(*plVar8 + 0xa0);
    (*pcVar4)(plVar8,lVar9);
    if (*(code **)(*plVar8 + 0x200) == FUN_00f7d0ac) {
      if (*(uint *)(plVar8 + 0xe) == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xf7d1e4);
        (*pcVar4)();
      }
      if (*(int *)(*(long *)(plVar8[0xd] + (ulong)*(uint *)(plVar8 + 0xe) * 0x20 + -0x20) + 0x24) !=
          0) {
        auVar17 = FUN_00230a84();
        lVar10 = auVar17._8_8_;
        plVar8 = auVar17._0_8_;
        uVar14 = (ulong)pcVar4 & 0xffffffff;
        FUN_00f65654(plVar8[0x20],lVar10,0);
        FUN_00f9b2dc(lVar10,0);
        *(byte *)(lVar10 + 8) = *(byte *)(lVar10 + 8) & 0xef;
        uVar7 = (uint)pcVar4;
        if (*(code **)(*plVar8 + 0x170) != (code *)0xf7d0e8) {
          (**(code **)(*plVar8 + 0x170))(plVar8,lVar10,lVar12,uVar14);
          return;
        }
        FUN_00f65654(plVar8[0x20],lVar10,0);
        cVar5 = FUN_00f9b638(lVar10);
        if (cVar5 == '\0') {
          FUN_00f9b2dc(lVar10,1);
          *(byte *)(lVar10 + 8) = *(byte *)(lVar10 + 8) | 0x10;
        }
        FUN_00f9b454(lVar10,1);
        iVar6 = FUN_00f9b394(lVar10);
        if (iVar6 == 0) {
          local_f0 = ".bss";
          local_df = 1;
          local_c8 = 1;
          local_e0 = 3;
          local_c7 = 1;
          lVar9 = FUN_00f73be4(*(undefined8 *)plVar8[0x20],&local_f0,8,3,0,local_d8,0xffffffff,0);
          if (*(uint *)(plVar8 + 0xe) == 0) {
            uVar16 = 0;
            uVar15 = 0;
          }
          else {
            lVar1 = plVar8[0xd] + (ulong)*(uint *)(plVar8 + 0xe) * 0x20;
            uVar15 = *(undefined8 *)(lVar1 + -0x20);
            uVar16 = *(undefined8 *)(lVar1 + -0x18);
          }
          (**(code **)(*plVar8 + 0xa0))(plVar8,lVar9,0);
          if (*(code **)(*plVar8 + 0x200) == FUN_00f7d0ac) {
            if (*(uint *)(plVar8 + 0xe) == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xf7d54c);
              (*pcVar4)();
            }
            if (*(int *)(*(long *)(plVar8[0xd] + (ulong)*(uint *)(plVar8 + 0xe) * 0x20 + -0x20) +
                        0x24) != 0) {
              lVar10 = FUN_00230a84();
              FUN_00f8e064();
              lVar9 = FUN_00f8d584(lVar10);
              iVar6 = *(int *)(lVar9 + 0x60);
              if (iVar6 == 0) {
                return;
              }
              lVar12 = 0;
LAB_00f7d7f0:
              puVar13 = *(undefined4 **)(*(long *)(lVar9 + 0x58) + lVar12);
              do {
                switch(*puVar13) {
                case 0:
                  FUN_00f7c1a4(lVar10,*(undefined8 *)(puVar13 + 6));
                  puVar13 = *(undefined4 **)(puVar13 + 8);
                  break;
                default:
                  goto switchD_00f7d810_caseD_1;
                case 2:
                  uVar3 = *(ushort *)(puVar13 + 4);
                  if (uVar3 < 0x10) {
                    if ((uVar3 < 0xb) && (3 < uVar3 - 6)) goto switchD_00f7d810_caseD_1;
                  }
                  else {
                    uVar7 = (uint)uVar3;
                    if ((uVar7 < 0x3d) || ((0x62 < uVar7 && (1 < uVar7 - 0x78))))
                    goto switchD_00f7d810_caseD_1;
                  }
                  FUN_00f65654(*(undefined8 *)(lVar10 + 0x100),*(undefined8 *)(puVar13 + 6),0);
                  FUN_00f9b454(*(undefined8 *)(puVar13 + 6),6);
                  goto switchD_00f7d810_caseD_1;
                case 3:
                  puVar13 = *(undefined4 **)(puVar13 + 6);
                  break;
                case 4:
                  (**(code **)(*(long *)(puVar13 + -2) + 0x48))
                            (puVar13 + -2,*(undefined8 *)(lVar10 + 0x100));
                  goto switchD_00f7d810_caseD_1;
                }
              } while( true );
            }
            FUN_00f8b4f4(plVar8,uVar14,0,1,0);
          }
          else {
            (**(code **)(*plVar8 + 0x200))(plVar8,uVar14,0,1,0);
          }
          if (*(code **)(*plVar8 + 0xb0) == FUN_00f7ceb4) {
            FUN_00f8ecdc();
            if (*(uint *)(plVar8 + 0xe) == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xf7d668);
              (*pcVar4)();
            }
            if ((*(uint *)(*(long *)(plVar8[0xd] + (ulong)*(uint *)(plVar8 + 0xe) * 0x20 + -0x20) +
                          0xac) >> 10 & 1) != 0) {
              FUN_00f9b454(lVar10,6);
            }
          }
          else {
            (**(code **)(*plVar8 + 0xb0))(plVar8,lVar10,0);
          }
          FUN_00f95930(plVar8,lVar12);
          if (*(uint *)(lVar9 + 0x18) < uVar7) {
            *(uint *)(lVar9 + 0x18) = uVar7;
          }
          (**(code **)(*plVar8 + 0xa0))(plVar8,uVar15,uVar16);
        }
        else {
          if ((*(byte *)(lVar10 + 9) & 0xc) == 0xc) {
            if (lVar12 == *(long *)(lVar10 + 0x18)) {
              uVar2 = *(uint *)(lVar10 + 8);
              uVar11 = uVar2 & 0x1f000;
              if ((uVar2 & 0x1f000) != 0) {
                uVar11 = 1 << (ulong)((uVar2 >> 0xc & 0x1f) - 1 & 0x1f);
              }
              if (uVar7 == uVar11) goto LAB_00f7d57c;
            }
            local_118 = FUN_00950290(lVar10);
            local_c7 = 1;
            local_f0 = "Symbol: ";
            local_e8 = local_118;
            local_e0 = 3;
            local_df = 5;
            local_d8[0] = " redeclared as different type";
            local_c8 = 3;
            FUN_00711e40(auStack_108,&local_f0,local_d8);
                    /* WARNING: Subroutine does not return */
            FUN_00fec1d0(auStack_108,1);
          }
          *(long *)(lVar10 + 0x18) = lVar12;
          *(byte *)(lVar10 + 9) = *(byte *)(lVar10 + 9) | 0xc;
          uVar11 = 0;
          if (uVar7 != 0) {
            uVar11 = -(int)LZCOUNT(uVar7) & 0x1f;
          }
          *(uint *)(lVar10 + 8) =
               *(uint *)(lVar10 + 8) & 0xfffe0000 | *(uint *)(lVar10 + 8) & 0xfff | uVar11 << 0xc;
        }
LAB_00f7d57c:
        uVar15 = FUN_00f82444(lVar12,plVar8[1]);
        *(undefined8 *)(lVar10 + 0x20) = uVar15;
        return;
      }
      FUN_00f8b4f4(plVar8,param_4 & 0xffffffff,0,1,0);
    }
    else {
      (**(code **)(*plVar8 + 0x200))(plVar8,param_4 & 0xffffffff,0,1,0);
    }
    if (*(code **)(*plVar8 + 0xb0) == FUN_00f7ceb4) {
      FUN_00f8ecdc();
      if (*(uint *)(plVar8 + 0xe) == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xf7d364);
        (*pcVar4)();
      }
      if ((*(uint *)(*(long *)(plVar8[0xd] + (ulong)*(uint *)(plVar8 + 0xe) * 0x20 + -0x20) + 0xac)
           >> 10 & 1) != 0) {
        FUN_00f9b454(lVar10,6);
      }
    }
    else {
      (**(code **)(*plVar8 + 0xb0))(plVar8,lVar10,0);
    }
    FUN_00f95930(plVar8,param_3);
    if (*(uint *)(lVar9 + 0x18) < uVar7) {
      *(uint *)(lVar9 + 0x18) = uVar7;
    }
    (**(code **)(*plVar8 + 0xa0))(plVar8,uVar15,uVar16);
  }
  else {
    if ((*(byte *)(lVar10 + 9) & 0xc) == 0xc) {
      if (param_3 == *(long *)(lVar10 + 0x18)) {
        uVar2 = *(uint *)(lVar10 + 8);
        uVar11 = uVar2 & 0x1f000;
        if ((uVar2 & 0x1f000) != 0) {
          uVar11 = 1 << (ulong)((uVar2 >> 0xc & 0x1f) - 1 & 0x1f);
        }
        if (uVar7 == uVar11) goto LAB_00f7d214;
      }
      local_68 = FUN_00950290(lVar10);
      local_2f = 1;
      local_58 = "Symbol: ";
      local_50 = local_68;
      local_48 = 3;
      local_47 = 5;
      local_40[0] = " redeclared as different type";
      local_30 = 3;
      FUN_00711e40(auStack_28,&local_58,local_40);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(auStack_28,1);
    }
    *(long *)(lVar10 + 0x18) = param_3;
    *(byte *)(lVar10 + 9) = *(byte *)(lVar10 + 9) | 0xc;
    uVar11 = 0;
    if (uVar7 != 0) {
      uVar11 = -(int)LZCOUNT(uVar7) & 0x1f;
    }
    *(uint *)(lVar10 + 8) =
         *(uint *)(lVar10 + 8) & 0xfffe0000 | *(uint *)(lVar10 + 8) & 0xfff | uVar11 << 0xc;
  }
LAB_00f7d214:
  uVar15 = FUN_00f82444(param_3,plVar8[1]);
  *(undefined8 *)(lVar10 + 0x20) = uVar15;
  return;
switchD_00f7d810_caseD_1:
  lVar12 = lVar12 + 0x18;
  if (lVar12 == ((ulong)(iVar6 - 1) + 1) * 0x18) {
    return;
  }
  goto LAB_00f7d7f0;
}

