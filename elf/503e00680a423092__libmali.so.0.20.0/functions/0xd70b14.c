// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00d70b14
// address: 0xd70b14
// body: available
// range: 0xd70b14-0xd70ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd70ee8 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d70b14(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  lVar12 = *param_1;
  pcVar4 = *(char **)(param_2 + 0x18);
  uVar1 = *(long *)(param_2 + 0x10) - (long)pcVar4;
  if (lVar12 == 0) {
    if (0x20 < uVar1) {
      builtin_strncpy(pcVar4,"Call graph node <<null function>>",0x21);
      puVar6 = (undefined2 *)(*(long *)(param_2 + 0x18) + 0x21);
      *(undefined2 **)(param_2 + 0x18) = puVar6;
      goto LAB_00d70bcc;
    }
    FUN_0101f278(param_2,"Call graph node <<null function>>",0x21);
  }
  else {
    if (uVar1 < 0x1f) {
      lVar11 = FUN_0101f278(param_2,"Call graph node for function: \'",0x1f);
    }
    else {
      builtin_strncpy(pcVar4,"Call graph node for function: \'",0x1f);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x1f;
      lVar11 = param_2;
    }
    auVar13 = FUN_00f0c9c8(lVar12);
    uVar1 = auVar13._8_8_;
    pcVar5 = *(char **)(lVar11 + 0x10);
    pcVar4 = *(char **)(lVar11 + 0x18);
    if ((ulong)((long)pcVar5 - (long)pcVar4) < uVar1) {
      lVar11 = FUN_0101f278(lVar11,auVar13._0_8_,uVar1);
      pcVar4 = *(char **)(lVar11 + 0x18);
      pcVar5 = *(char **)(lVar11 + 0x10);
LAB_00d70ba8:
      if (pcVar4 == pcVar5) {
LAB_00d70f4c:
        FUN_0101f278(lVar11,"\'",1);
        goto LAB_00d70bc8;
      }
    }
    else {
      if (uVar1 == 0) goto LAB_00d70ba8;
      memcpy(pcVar4,auVar13._0_8_,uVar1);
      pcVar4 = (char *)(*(long *)(lVar11 + 0x18) + uVar1);
      *(char **)(lVar11 + 0x18) = pcVar4;
      if (pcVar4 == *(char **)(lVar11 + 0x10)) goto LAB_00d70f4c;
    }
    *pcVar4 = '\'';
    *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 1;
  }
LAB_00d70bc8:
  puVar6 = *(undefined2 **)(param_2 + 0x18);
LAB_00d70bcc:
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar6) < 2) {
    lVar12 = FUN_0101f278(param_2,&DAT_011b5c58,2);
  }
  else {
    *puVar6 = 0x3c3c;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    lVar12 = param_2;
  }
  lVar12 = FUN_0101f0d8(lVar12,param_1);
  puVar10 = *(undefined8 **)(lVar12 + 0x18);
  if ((ulong)(*(long *)(lVar12 + 0x10) - (long)puVar10) < 10) {
    lVar12 = FUN_0101f278(lVar12,&DAT_012aabe0,10);
  }
  else {
    *puVar10 = 0x6573752320203e3e;
    *(undefined2 *)(puVar10 + 1) = 0x3d73;
    *(long *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + 10;
  }
  lVar12 = FUN_0101f034(lVar12,(int)param_1[4]);
  puVar9 = *(undefined1 **)(lVar12 + 0x18);
  if (puVar9 < *(undefined1 **)(lVar12 + 0x10)) {
    *(undefined1 **)(lVar12 + 0x18) = puVar9 + 1;
    *puVar9 = 10;
  }
  else {
    FUN_0101f140(lVar12,10);
  }
  lVar12 = param_1[1];
  lVar11 = param_1[2];
  if (lVar12 == lVar11) {
    puVar7 = *(undefined4 **)(param_2 + 0x18);
  }
  else {
    puVar7 = *(undefined4 **)(param_2 + 0x18);
    do {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar7) < 5) {
        lVar2 = FUN_0101f278(param_2,&DAT_012aabf0,5);
      }
      else {
        *puVar7 = 0x53432020;
        *(undefined4 *)((long)puVar7 + 1) = 0x3c534320;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
        lVar2 = param_2;
      }
      lVar2 = FUN_0101f0d8(lVar2,*(undefined8 *)(lVar12 + 0x10));
      if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 8) {
        FUN_0101f278(lVar2,"> calls ",8);
        pcVar4 = *(char **)(param_2 + 0x18);
        lVar2 = **(long **)(lVar12 + 0x18);
        uVar1 = *(long *)(param_2 + 0x10) - (long)pcVar4;
        if (lVar2 == 0) goto LAB_00d70e00;
LAB_00d70d28:
        if (uVar1 < 10) {
          lVar3 = FUN_0101f278(param_2,"function \'",10);
        }
        else {
          builtin_strncpy(pcVar4,"function \'",10);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 10;
          lVar3 = param_2;
        }
        auVar13 = FUN_00f0c9c8(lVar2);
        uVar1 = auVar13._8_8_;
        pcVar4 = *(char **)(lVar3 + 0x18);
        uVar8 = *(long *)(lVar3 + 0x10) - (long)pcVar4;
        if (uVar8 < uVar1) {
          lVar3 = FUN_0101f278(lVar3,auVar13._0_8_,uVar1);
          pcVar4 = *(char **)(lVar3 + 0x18);
          uVar8 = *(long *)(lVar3 + 0x10) - (long)pcVar4;
LAB_00d70d78:
          if (1 < uVar8) goto LAB_00d70d80;
LAB_00d70e64:
          FUN_0101f278(lVar3,"\'\n",2);
        }
        else {
          if (uVar1 == 0) goto LAB_00d70d78;
          memcpy(pcVar4,auVar13._0_8_,uVar1);
          pcVar4 = (char *)(*(long *)(lVar3 + 0x18) + uVar1);
          *(char **)(lVar3 + 0x18) = pcVar4;
          if ((ulong)(*(long *)(lVar3 + 0x10) - (long)pcVar4) < 2) goto LAB_00d70e64;
LAB_00d70d80:
          pcVar4[0] = '\'';
          pcVar4[1] = '\n';
          *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 2;
        }
LAB_00d70d94:
        puVar7 = *(undefined4 **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(lVar2 + 0x18),"> calls ",8);
        *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 8;
        pcVar4 = *(char **)(param_2 + 0x18);
        lVar2 = **(long **)(lVar12 + 0x18);
        uVar1 = *(long *)(param_2 + 0x10) - (long)pcVar4;
        if (lVar2 != 0) goto LAB_00d70d28;
LAB_00d70e00:
        if (uVar1 < 0xe) {
          FUN_0101f278(param_2,"external node\n",0xe);
          goto LAB_00d70d94;
        }
        builtin_strncpy(pcVar4,"external node\n",0xe);
        puVar7 = (undefined4 *)(*(long *)(param_2 + 0x18) + 0xe);
        *(undefined4 **)(param_2 + 0x18) = puVar7;
      }
      lVar12 = lVar12 + 0x20;
    } while (lVar11 != lVar12);
  }
  if (puVar7 < *(undefined4 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = (undefined1 *)((long)puVar7 + 1);
    *(undefined1 *)puVar7 = 10;
    return;
  }
  FUN_0101f140(param_2,10);
  return;
}

