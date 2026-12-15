// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0101c354
// address: 0x101c354
// body: available
// range: 0x101c354-0x101c5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101c354(long param_1,undefined8 *param_2)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  char *__dest;
  char *pcVar4;
  int iVar5;
  long *local_28;
  long local_20 [2];
  void *local_10;
  size_t local_8;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (*(char *)(param_1 + 0x5f) != '\0')) {
    FUN_0101c11c();
  }
  lVar3 = *(long *)(param_1 + 0x10);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 2;
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(undefined2 **)(lVar3 + 0x18)) < 2) {
    FUN_0101f278(lVar3,&DAT_0130ed38,2);
  }
  else {
    **(undefined2 **)(lVar3 + 0x18) = 0x7c20;
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 2;
  }
  lVar3 = *(long *)(param_1 + 0x10);
  if (*(char **)(lVar3 + 0x10) == *(char **)(lVar3 + 0x18)) {
    FUN_0101f278(lVar3,"\n",1);
  }
  else {
    **(char **)(lVar3 + 0x18) = '\n';
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  FUN_00ff47cc(&local_28,*param_2,param_2[1],"",0,0);
  FUN_0102bab0(local_20,local_28,0,0);
  do {
    if (local_20[0] == 0) {
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
      return;
    }
    iVar5 = 0;
    do {
      while( true ) {
        lVar3 = *(long *)(param_1 + 0x10);
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 2;
        if (1 < (ulong)(*(long *)(lVar3 + 0x10) - (long)*(undefined2 **)(lVar3 + 0x18))) break;
        iVar5 = iVar5 + 1;
        FUN_0101f278(lVar3,&DAT_012b13e8,2);
        if (iVar5 == iVar1) goto LAB_0101c4a4;
      }
      iVar5 = iVar5 + 1;
      **(undefined2 **)(lVar3 + 0x18) = 0x2020;
      *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 2;
    } while (iVar5 != iVar1);
LAB_0101c4a4:
    sVar2 = local_8;
    lVar3 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + (int)local_8;
    pcVar4 = *(char **)(lVar3 + 0x10);
    __dest = *(char **)(lVar3 + 0x18);
    if ((ulong)((long)pcVar4 - (long)__dest) < local_8) {
      FUN_0101f278(lVar3,local_10,local_8);
      lVar3 = *(long *)(param_1 + 0x10);
      __dest = *(char **)(lVar3 + 0x18);
      pcVar4 = *(char **)(lVar3 + 0x10);
LAB_0101c4d4:
      if (pcVar4 != __dest) goto LAB_0101c4dc;
LAB_0101c554:
      FUN_0101f278(lVar3,"\n",1);
    }
    else {
      if (local_8 == 0) goto LAB_0101c4d4;
      memcpy(__dest,local_10,local_8);
      *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + sVar2;
      lVar3 = *(long *)(param_1 + 0x10);
      __dest = *(char **)(lVar3 + 0x18);
      if (*(char **)(lVar3 + 0x10) == __dest) goto LAB_0101c554;
LAB_0101c4dc:
      *__dest = '\n';
      *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_0102b8e0(local_20);
  } while( true );
}

