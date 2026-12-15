// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0101d390
// address: 0x101d390
// body: available
// range: 0x101d390-0x101d627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101d58c to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101d390(long param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  
  if (*(int *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 4 + -4) == 7) {
    lVar5 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 2;
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(undefined2 **)(lVar5 + 0x18)) < 2) {
      FUN_0101f278(lVar5,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(lVar5 + 0x18) = 0x202c;
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 2;
    }
  }
  iVar2 = *(int *)(param_1 + 0x50);
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x18) < iVar2)) {
    lVar5 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = iVar2 + 1;
    if (*(char **)(lVar5 + 0x10) == *(char **)(lVar5 + 0x18)) {
      FUN_0101f278(lVar5,"\n",1);
    }
    else {
      **(char **)(lVar5 + 0x18) = '\n';
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
    }
    iVar4 = *(int *)(param_1 + 0x58);
    iVar2 = 0;
    if (0 < iVar4) {
      do {
        while( true ) {
          lVar5 = *(long *)(param_1 + 0x10);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
          if (*(char **)(lVar5 + 0x10) != *(char **)(lVar5 + 0x18)) break;
          iVar2 = iVar2 + 1;
          FUN_0101f278(lVar5," ",1);
          iVar4 = *(int *)(param_1 + 0x58);
          if (iVar4 <= iVar2) goto LAB_0101d4f0;
        }
        iVar2 = iVar2 + 1;
        **(char **)(lVar5 + 0x18) = ' ';
        *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
        iVar4 = *(int *)(param_1 + 0x58);
      } while (iVar2 < iVar4);
    }
LAB_0101d4f0:
    lVar5 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = iVar4 + 2;
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(undefined2 **)(lVar5 + 0x18)) < 2) {
      FUN_0101f278(lVar5,&DAT_012b13e8,2);
      iVar2 = *(int *)(param_1 + 0x50);
    }
    else {
      **(undefined2 **)(lVar5 + 0x18) = 0x2020;
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 2;
      iVar2 = *(int *)(param_1 + 0x50);
    }
  }
  lVar5 = *(long *)(param_1 + 0x10);
  iVar2 = iVar2 + (int)param_3;
  *(int *)(param_1 + 0x50) = iVar2;
  if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(void **)(lVar5 + 0x18)) < param_3) {
    FUN_0101f278(lVar5,param_2,param_3);
    lVar5 = *(long *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 0x50);
  }
  else if (param_3 != 0) {
    memcpy(*(void **)(lVar5 + 0x18),param_2,param_3);
    *(ulong *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + param_3;
    lVar5 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 2;
    pcVar3 = *(char **)(lVar5 + 0x18);
    uVar1 = *(long *)(lVar5 + 0x10) - (long)pcVar3;
    goto joined_r0x0101d56c;
  }
  *(int *)(param_1 + 0x50) = iVar2 + 2;
  pcVar3 = *(char **)(lVar5 + 0x18);
  uVar1 = *(long *)(lVar5 + 0x10) - (long)pcVar3;
joined_r0x0101d56c:
  if (uVar1 < 2) {
    FUN_0101f278(lVar5,": ",2);
    return;
  }
  pcVar3[0] = ':';
  pcVar3[1] = ' ';
  *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 2;
  return;
}

