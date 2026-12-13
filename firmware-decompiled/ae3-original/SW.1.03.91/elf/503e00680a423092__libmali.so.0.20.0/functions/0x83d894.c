// 功能：功能未能确认；可见对 std::string::string、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0083d894
// address: 0x83d894
// body: available
// range: 0x83d894-0x83ddfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0083dda4) */
/* WARNING: Removing unreachable block (ram,0x0083dd94) */
/* WARNING: Removing unreachable block (ram,0x0083ddb4) */
/* WARNING: Removing unreachable block (ram,0x0083ddec) */

void FUN_0083d894(long param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined2 *puVar10;
  long lVar11;
  allocator aaStack_30 [8];
  allocator aaStack_28 [16];
  long local_18;
  long local_10;
  long local_8;
  
  if (*(long *)(param_1 + 0x2a0) == 0) {
    return;
  }
  std::string::string((string *)&local_18,"plaintext=circle",aaStack_30);
  std::string::string((string *)&local_10,"GraphRoot",aaStack_28);
  lVar4 = *param_2;
  if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 5) {
    uVar5 = FUN_0101f278(lVar4,"\tNode",5);
    lVar4 = FUN_0101f0d8(uVar5,0);
    puVar10 = *(undefined2 **)(lVar4 + 0x18);
    uVar6 = *(long *)(lVar4 + 0x10) - (long)puVar10;
  }
  else {
    builtin_strncpy(*(char **)(lVar4 + 0x18),"\tNode",5);
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 5;
    lVar4 = FUN_0101f0d8(lVar4,0);
    puVar10 = *(undefined2 **)(lVar4 + 0x18);
    uVar6 = *(long *)(lVar4 + 0x10) - (long)puVar10;
  }
  if (uVar6 < 2) {
    FUN_0101f278(lVar4,&DAT_01286ac0,2);
  }
  else {
    *puVar10 = 0x205b;
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
  }
  if (*(long *)(local_18 + -0x18) != 0) {
    lVar4 = FUN_0101f278(*param_2);
    if (*(undefined1 **)(lVar4 + 0x10) == *(undefined1 **)(lVar4 + 0x18)) {
      FUN_0101f278(lVar4,&DAT_011b5b90,1);
    }
    else {
      **(undefined1 **)(lVar4 + 0x18) = 0x2c;
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
    }
  }
  lVar4 = *param_2;
  puVar8 = *(undefined8 **)(lVar4 + 0x18);
  if ((ulong)(*(long *)(lVar4 + 0x10) - (long)puVar8) < 9) {
    FUN_0101f278(lVar4,&DAT_01286ac8,9);
  }
  else {
    *puVar8 = 0x3d206c6562616c20;
    *(undefined1 *)(puVar8 + 1) = 0x22;
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 9;
  }
  lVar4 = *param_2;
  FUN_00fee424((string *)&local_8,(string *)&local_10);
  FUN_0101f278(lVar4,local_8,*(undefined8 *)(local_8 + -0x18));
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  lVar4 = *param_2;
  if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined4 **)(lVar4 + 0x18)) < 4) {
    FUN_0101f278(lVar4,&DAT_012154c8,4);
  }
  else {
    **(undefined4 **)(lVar4 + 0x18) = 0xa3b5d22;
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 4;
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_10 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_18 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
    }
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0x2a0) + 0xa8);
  if ((lVar4 != 0) && (iVar1 = *(int *)(lVar4 + 0x1c), iVar1 != -1)) {
    lVar11 = *(long *)(param_1 + 0x30);
    std::string::string((string *)&local_8,"color=blue,style=dashed",(allocator *)&local_18);
    lVar4 = *param_2;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 5) {
      lVar4 = FUN_0101f278(lVar4,"\tNode",5);
    }
    else {
      builtin_strncpy(*(char **)(lVar4 + 0x18),"\tNode",5);
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 5;
    }
    FUN_0101f0d8(lVar4,0);
    lVar4 = *param_2;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 8) {
      lVar4 = FUN_0101f278(lVar4," -> Node",8);
    }
    else {
      builtin_strncpy(*(char **)(lVar4 + 0x18)," -> Node",8);
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 8;
    }
    FUN_0101f0d8(lVar4,lVar11 + (long)iVar1 * 0x128);
    if (*(long *)(local_8 + -0x18) != 0) {
      lVar4 = *param_2;
      if (*(char **)(lVar4 + 0x10) == *(char **)(lVar4 + 0x18)) {
        lVar4 = FUN_0101f278(lVar4,"[",1);
      }
      else {
        **(char **)(lVar4 + 0x18) = '[';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
      lVar4 = FUN_0101f278(lVar4,local_8,*(undefined8 *)(local_8 + -0x18));
      if (*(char **)(lVar4 + 0x18) == *(char **)(lVar4 + 0x10)) {
        FUN_0101f278(lVar4,"]",1);
      }
      else {
        **(char **)(lVar4 + 0x18) = ']';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
    }
    lVar4 = *param_2;
    pcVar9 = *(char **)(lVar4 + 0x18);
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)pcVar9) < 2) {
      FUN_0101f278(lVar4,";\n",2);
    }
    else {
      pcVar9[0] = ';';
      pcVar9[1] = '\n';
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
    }
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_8 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
  }
  return;
}

