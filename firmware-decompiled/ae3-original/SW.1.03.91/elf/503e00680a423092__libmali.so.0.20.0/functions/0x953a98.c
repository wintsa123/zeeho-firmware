// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_00953a98
// address: 0x953a98
// body: available
// range: 0x953a98-0x954267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00953a98(long *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  uint uVar9;
  code *pcVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  long local_50;
  undefined8 local_48;
  long *local_40 [2];
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_28 [16];
  char *local_18;
  char *local_10;
  char *local_8;
  
  plVar5 = (long *)(**(code **)(*(long *)param_1[1] + 0x10))((long *)param_1[1],&DAT_013eb092,1);
  if (plVar5 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013eb092);
  }
  param_1[0x13] = lVar6;
  pcVar10 = *(code **)(*(long *)param_1[0xe] + 0x18);
  if (pcVar10 == (code *)&LAB_0094c914) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1000,0x953b18);
    (*pcVar10)();
  }
  plVar5 = (long *)(*pcVar10)((long *)param_1[0xe]);
  (**(code **)(*plVar5 + 0x10))(plVar5,param_1[0x10],param_1[0xe]);
  (**(code **)(*(long *)param_1[0x11] + 0xa8))((long *)param_1[0x11],0);
  lVar6 = param_1[0xe];
  lVar11 = param_1[0x11];
  local_28 = FUN_00eff590(param_2);
  FUN_00f96d38(lVar11,lVar6 + 0x1c0,(string *)local_28);
  if (*(code **)(*param_1 + 0xe0) == (code *)&LAB_005b8198) {
    cVar3 = *(char *)(param_1[0xf] + 0x132);
  }
  else {
    (**(code **)(*param_1 + 0xe0))(param_1,param_2);
    cVar3 = *(char *)(param_1[0xf] + 0x132);
  }
  if (cVar3 != '\0') {
    plVar5 = (long *)param_1[0x11];
    pcVar10 = *(code **)(*plVar5 + 0x228);
    auVar17 = FUN_00ff6bd4(*(long *)(param_2 + 0xa0),
                           *(undefined8 *)(*(long *)(param_2 + 0xa0) + -0x18),2);
    (*pcVar10)(plVar5,auVar17._0_8_,auVar17._8_8_);
  }
  lVar6 = FUN_0094cec0(param_1[1]);
  puVar12 = *(undefined8 **)(lVar6 + 0x28);
  puVar1 = puVar12 + *(uint *)(lVar6 + 0x30);
  for (; puVar12 != puVar1; puVar12 = puVar12 + 1) {
    while( true ) {
      plVar5 = (long *)FUN_0095376c(param_1,*puVar12);
      if ((plVar5 == (long *)0x0) || (*(code **)(*plVar5 + 0x10) == (code *)&UNK_0094c90c)) break;
      puVar12 = puVar12 + 1;
      (**(code **)(*plVar5 + 0x10))(plVar5,param_2,lVar6,param_1);
      if (puVar1 == puVar12) goto LAB_00953c18;
    }
  }
LAB_00953c18:
  if (*(long *)(*(long *)(param_2 + 0x58) + -0x18) != 0) {
    lVar6 = param_1[0xe];
    local_50 = *(long *)(lVar6 + 0x1c0);
    lVar11 = *(long *)(lVar6 + 0x1e0);
    lVar13 = *(long *)(lVar6 + 0x1e8);
    pcVar10 = *(code **)(*(long *)(lVar6 + 8) + 0x50);
    local_48 = *(undefined8 *)(local_50 + -0x18);
    uVar14 = *(undefined8 *)(lVar11 + -0x18);
    uVar15 = *(undefined8 *)(lVar13 + -0x18);
    if (pcVar10 == (code *)0x0) {
      plVar5 = (long *)0x0;
    }
    else {
      local_40[0] = &local_50;
      local_30 = 5;
      local_2f = 1;
      FUN_0100e744((string *)local_28);
      plVar5 = (long *)(*pcVar10)((string *)local_28,lVar11,uVar14,lVar13,uVar15);
      if ((undefined8 *)(local_28._0_8_ + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0094ce78((undefined8 *)(local_28._0_8_ + -0x18),auStack_58);
      }
    }
    plVar8 = (long *)param_1[0x11];
    local_18 = (char *)CONCAT62(local_18._2_6_,0x100);
    local_28._0_8_ = "Start of file scope inline assembly";
    local_18 = (char *)CONCAT71(local_18._1_7_,3);
    if (*(code **)(*plVar8 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar8 + 0x68))(plVar8,(string *)local_28);
      plVar8 = (long *)param_1[0x11];
    }
    if (*(code **)(*plVar8 + 0x90) != (code *)&LAB_006d8d28) {
      (**(code **)(*plVar8 + 0x90))();
    }
    std::string::string((string *)local_28,(string *)(param_2 + 0x58));
    std::string::append((string *)local_28,"\n",1);
    uVar14 = local_28._0_8_;
    uVar16 = *(undefined8 *)(local_28._0_8_ + -0x18);
    uVar15 = FUN_00f72b00(param_1[0x10],plVar5);
    FUN_0095eb60(param_1,uVar14,uVar16,uVar15,param_1[0xe] + 0x2d0,0,0);
    if ((char *)(local_28._0_8_ + -0x18) != (char *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_0094ce78((char *)(local_28._0_8_ + -0x18),local_40);
    }
    plVar8 = (long *)param_1[0x11];
    local_18 = (char *)CONCAT62(local_18._2_6_,0x100);
    local_28._0_8_ = "End of file scope inline assembly";
    local_18 = (char *)CONCAT71(local_18._1_7_,3);
    if (*(code **)(*plVar8 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar8 + 0x68))(plVar8,(string *)local_28);
      plVar8 = (long *)param_1[0x11];
    }
    if (*(code **)(*plVar8 + 0x90) != (code *)&LAB_006d8d28) {
      (**(code **)(*plVar8 + 0x90))();
    }
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  lVar6 = param_1[0xf];
  if (*(char *)(lVar6 + 0x158) != '\0') {
    iVar4 = FUN_00efeff8(*(undefined8 *)(param_1[0x13] + 0x688));
    if (iVar4 != 0) {
      iVar4 = FUN_00efeeec(*(undefined8 *)(param_1[0x13] + 0x688));
      if (iVar4 == 0) {
        lVar6 = param_1[0xf];
        goto LAB_00953c30;
      }
    }
    pvVar7 = operator_new(0x1610);
    FUN_00966e90(pvVar7,param_1,param_2);
    param_1[0x2f] = (long)pvVar7;
    FUN_00973720(pvVar7);
    uVar9 = *(uint *)(param_1 + 0x26);
    local_28._0_8_ = param_1[0x2f];
    local_28._8_8_ = "emit";
    local_18 = "Debug Info Emission";
    local_10 = "dwarf";
    local_8 = "DWARF Emission";
    if (*(uint *)((long)param_1 + 0x134) <= uVar9) {
      FUN_00ffe354(param_1 + 0x25,param_1 + 0x27,0,0x28);
      uVar9 = *(uint *)(param_1 + 0x26);
    }
    plVar5 = (long *)(param_1[0x25] + (ulong)uVar9 * 0x28);
    *plVar5 = local_28._0_8_;
    plVar5[1] = local_28._8_8_;
    plVar5[2] = (long)local_18;
    plVar5[3] = (long)local_10;
    plVar5[4] = (long)local_8;
    lVar6 = param_1[0xf];
    *(int *)(param_1 + 0x26) = (int)param_1[0x26] + 1;
  }
LAB_00953c30:
  if (*(int *)(lVar6 + 0x15c) - 1U < 3) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    iVar4 = *(int *)(lVar6 + 0x15c);
    if (iVar4 != 1) goto LAB_00953c54;
    lVar6 = *(long *)(param_2 + 0x20);
    if (param_2 + 0x18 != lVar6) {
      do {
        if (lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0x95419c);
          (*pcVar10)();
        }
        if ((*(byte *)(lVar6 + -0x18) & 0xf) != 1) {
          cVar3 = FUN_00ec8d54(lVar6 + -0x38);
          if (cVar3 == '\0') {
            cVar3 = FUN_00e78644(lVar6 + 0x38,0x39);
            if (cVar3 == '\0') {
              cVar3 = FUN_00e78644(lVar6 + 0x38,0x1e);
              if ((cVar3 != '\0') && ((*(ushort *)(lVar6 + -0x26) >> 3 & 1) == 0))
              goto LAB_0095413c;
            }
            lVar6 = param_1[0xf];
            *(undefined1 *)(param_1 + 0x30) = 0;
            iVar4 = *(int *)(lVar6 + 0x15c);
            goto LAB_00953c54;
          }
        }
LAB_0095413c:
        lVar6 = *(long *)(lVar6 + 8);
      } while (param_2 + 0x18 != lVar6);
      lVar6 = param_1[0xf];
      iVar4 = *(int *)(lVar6 + 0x15c);
      goto LAB_00953c54;
    }
switchD_00953c74_caseD_1:
    puVar12 = operator_new(0x20);
    FUN_00963194(puVar12,param_1);
    goto LAB_00953cd4;
  }
  *(undefined1 *)(param_1 + 0x30) = 0;
  iVar4 = *(int *)(lVar6 + 0x15c);
LAB_00953c54:
  switch(iVar4) {
  case 1:
  case 2:
    goto switchD_00953c74_caseD_1;
  case 3:
    puVar12 = operator_new(0x20);
    FUN_0098e0d4(puVar12,param_1);
    break;
  case 4:
    iVar4 = *(int *)(lVar6 + 0x160);
    if (iVar4 == 0) goto switchD_00953c74_default;
    if ((-1 < iVar4) && (iVar4 - 5U < 2)) {
      puVar12 = operator_new(0x30);
      FUN_00988b08(puVar12,param_1);
      break;
    }
    goto LAB_009541dc;
  case 5:
    puVar12 = operator_new(0x18);
    FUN_00985e34(puVar12,param_1);
    *puVar12 = &PTR_LAB_01384e20;
    break;
  default:
    goto switchD_00953c74_default;
  }
LAB_00953cd4:
  uVar9 = *(uint *)(param_1 + 0x26);
  auVar17._8_8_ = "write_exception";
  auVar17._0_8_ = puVar12;
  local_28._8_8_ = "write_exception";
  local_28._0_8_ = puVar12;
  local_18 = "DWARF Exception Writer";
  local_10 = "dwarf";
  local_8 = "DWARF Emission";
  if (*(uint *)((long)param_1 + 0x134) <= uVar9) {
LAB_009541dc:
    FUN_00ffe354(param_1 + 0x25,param_1 + 0x27,0,0x28);
    uVar9 = *(uint *)(param_1 + 0x26);
    auVar17 = local_28;
  }
  local_28 = auVar17;
  pauVar2 = (undefined1 (*) [16])(param_1[0x25] + (ulong)uVar9 * 0x28);
  *pauVar2 = local_28;
  *(char **)pauVar2[1] = local_18;
  *(char **)(pauVar2[1] + 8) = local_10;
  *(char **)pauVar2[2] = local_8;
  *(int *)(param_1 + 0x26) = (int)param_1[0x26] + 1;
switchD_00953c74_default:
  lVar6 = FUN_00efdf88(*(undefined8 *)(param_1[0x13] + 0x688),"cfguardtable",0xc);
  if ((lVar6 != 0) && (*(long *)(lVar6 + 0x80) != 0)) {
    pvVar7 = operator_new(0x10);
    FUN_00987f04(pvVar7,param_1);
    uVar9 = *(uint *)(param_1 + 0x26);
    local_28._8_8_ = "Control Flow Guard";
    local_18 = "Control Flow Guard Tables";
    local_10 = "dwarf";
    local_8 = "DWARF Emission";
    local_28._0_8_ = pvVar7;
    if (*(uint *)((long)param_1 + 0x134) <= uVar9) {
      FUN_00ffe354(param_1 + 0x25,param_1 + 0x27,0,0x28);
      uVar9 = *(uint *)(param_1 + 0x26);
    }
    puVar12 = (undefined8 *)(param_1[0x25] + (ulong)uVar9 * 0x28);
    *puVar12 = local_28._0_8_;
    puVar12[1] = local_28._8_8_;
    puVar12[2] = local_18;
    puVar12[3] = local_10;
    puVar12[4] = local_8;
    *(int *)(param_1 + 0x26) = (int)param_1[0x26] + 1;
  }
  return 0;
}

