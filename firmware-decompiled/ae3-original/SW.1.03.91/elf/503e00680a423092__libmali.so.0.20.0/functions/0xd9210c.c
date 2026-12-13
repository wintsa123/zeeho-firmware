// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00d9210c
// address: 0xd9210c
// body: available
// range: 0xd9210c-0xd92623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9210c(long *param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x12) {
    FUN_0101f278(param_2,"IV Users for loop ",0x12);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"IV Users for loop ",0x12);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x12;
  }
  FUN_00e6dc0c(**(undefined8 **)(*param_1 + 0x20),param_2,0,0);
  cVar1 = FUN_00dfa51c(param_1[4],*param_1);
  if (cVar1 == '\0') {
    pcVar6 = *(char **)(param_2 + 0x18);
    uVar2 = *(long *)(param_2 + 0x10) - (long)pcVar6;
  }
  else {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x1b) {
      lVar4 = FUN_0101f278(param_2," with backedge-taken count ",0x1b);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18)," with backedge-taken count ",0x1b);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x1b;
      lVar4 = param_2;
    }
    uVar3 = FUN_00dfa4f4(param_1[4],*param_1);
    FUN_00de2d28(uVar3,lVar4);
    pcVar6 = *(char **)(param_2 + 0x18);
    uVar2 = *(long *)(param_2 + 0x10) - (long)pcVar6;
  }
  if (uVar2 < 2) {
    FUN_0101f278(param_2,":\n",2);
  }
  else {
    pcVar6[0] = ':';
    pcVar6[1] = '\n';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
  }
  plVar11 = (long *)param_1[0x1a];
  do {
    if (param_1 + 0x19 == plVar11) {
      return;
    }
    if (plVar11 == (long *)0x0) {
      plVar10 = (long *)0x0;
    }
    else {
      plVar10 = plVar11 + -4;
    }
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
      FUN_0101f278(param_2,&DAT_012b13e8,2);
    }
    else {
      **(undefined2 **)(param_2 + 0x18) = 0x2020;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    }
    FUN_00e6dc0c(plVar10[9],param_2,0,0);
    pcVar6 = *(char **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar6) < 3) {
      lVar4 = FUN_0101f278(param_2," = ",3);
    }
    else {
      pcVar6[0] = ' ';
      pcVar6[1] = '=';
      pcVar6[2] = ' ';
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
      lVar4 = param_2;
    }
    uVar3 = FUN_00dff4d4(param_1[4],plVar10[9],0);
    FUN_00de2d28(uVar3,lVar4);
    plVar7 = (long *)plVar10[0xb];
    plVar8 = plVar7;
    if (plVar7 == (long *)plVar10[10]) {
      plVar13 = plVar7 + *(uint *)((long)plVar10 + 100);
      if (plVar7 == plVar13) goto LAB_00d92548;
      if (*plVar7 + 2U < 2) goto LAB_00d9241c;
      plVar9 = plVar7 + *(uint *)((long)plVar10 + 100);
    }
    else {
      plVar13 = plVar7 + *(uint *)(plVar10 + 0xc);
      if (plVar7 == plVar13) {
LAB_00d92548:
        plVar7 = plVar13;
        plVar9 = plVar7;
        plVar13 = plVar7;
      }
      else {
        if (*plVar7 + 2U < 2) {
LAB_00d9241c:
          do {
            plVar8 = plVar8 + 1;
            if (plVar8 == plVar13) break;
          } while (*plVar8 + 2U < 2);
          if (plVar7 == (long *)plVar10[10]) {
            plVar9 = plVar7 + *(uint *)((long)plVar10 + 100);
            plVar7 = plVar8;
            goto LAB_00d922d4;
          }
        }
        plVar9 = plVar7 + *(uint *)(plVar10 + 0xc);
        plVar7 = plVar8;
      }
    }
LAB_00d922d4:
    pcVar6 = *(char **)(param_2 + 0x18);
LAB_00d922dc:
    lVar4 = *(long *)(param_2 + 0x10);
    while (plVar9 != plVar7) {
      lVar12 = *plVar7;
      if ((ulong)(lVar4 - (long)pcVar6) < 0x15) {
        FUN_0101f278(param_2," (post-inc with loop ",0x15);
      }
      else {
        builtin_strncpy(pcVar6," (post-inc with loop ",0x15);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x15;
      }
      FUN_00e6dc0c(**(undefined8 **)(lVar12 + 0x20),param_2,0,0);
      if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
        FUN_0101f278(param_2,&DAT_0130d950,1);
        pcVar6 = *(char **)(param_2 + 0x18);
      }
      else {
        **(undefined1 **)(param_2 + 0x18) = 0x29;
        pcVar6 = (char *)(*(long *)(param_2 + 0x18) + 1);
        *(char **)(param_2 + 0x18) = pcVar6;
      }
      do {
        plVar7 = plVar7 + 1;
        if (plVar7 == plVar13) {
          plVar7 = plVar13;
          goto LAB_00d922dc;
        }
      } while (*plVar7 + 2U < 2);
      lVar4 = *(long *)(param_2 + 0x10);
    }
    if ((ulong)(lVar4 - (long)pcVar6) < 5) {
      FUN_0101f278(param_2,&DAT_012abcd8,5);
      lVar4 = plVar10[3];
      if (lVar4 == 0) goto LAB_00d924a4;
LAB_00d923b8:
      FUN_00e761d8(lVar4,param_2,0);
      puVar5 = *(undefined1 **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar6," in  ",5);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
      lVar4 = plVar10[3];
      if (lVar4 != 0) goto LAB_00d923b8;
LAB_00d924a4:
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x14) {
        FUN_0101f278(param_2,"Printing <null> User",0x14);
        puVar5 = *(undefined1 **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_2 + 0x18),"Printing <null> User",0x14);
        puVar5 = (undefined1 *)(*(long *)(param_2 + 0x18) + 0x14);
        *(undefined1 **)(param_2 + 0x18) = puVar5;
      }
    }
    if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
      *puVar5 = 10;
    }
    else {
      FUN_0101f140(param_2,10);
    }
    plVar11 = (long *)plVar11[1];
  } while( true );
}

