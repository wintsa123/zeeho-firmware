// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00bcb508
// address: 0xbcb508
// body: available
// range: 0xbcb508-0xbcb6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bcb508(long param_1,long param_2,char param_3)

{
  int iVar1;
  size_t __n;
  undefined8 uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  
  if (param_3 != '\0') {
    FUN_005debd0(param_2,"ExpressionTypeBasic, ");
  }
  uVar2 = FUN_005debd0(param_2,"opcode = ");
  uVar2 = FUN_0101f034(uVar2,*(undefined4 *)(param_1 + 0xc));
  FUN_005debd0(uVar2,&DAT_011cf468);
  FUN_005debd0(param_2,"operands = {");
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    lVar6 = 0;
    lVar5 = 0;
LAB_00bcb628:
    do {
      if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
        uVar2 = FUN_0101f278(param_2,"[",1);
        lVar3 = FUN_0101f034(uVar2,lVar5);
        puVar4 = *(undefined4 **)(lVar3 + 0x18);
        if (3 < (ulong)(*(long *)(lVar3 + 0x10) - (long)puVar4)) goto LAB_00bcb5c4;
LAB_00bcb668:
        FUN_0101f278(lVar3,&UNK_012a4610,4);
      }
      else {
        **(char **)(param_2 + 0x18) = '[';
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        lVar3 = FUN_0101f034(param_2,lVar5);
        puVar4 = *(undefined4 **)(lVar3 + 0x18);
        if ((ulong)(*(long *)(lVar3 + 0x10) - (long)puVar4) < 4) goto LAB_00bcb668;
LAB_00bcb5c4:
        *puVar4 = 0x203d205d;
        *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 4;
      }
      FUN_00e6dc0c(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar6),param_2,1,0);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
        lVar5 = lVar5 + 1;
        lVar6 = lVar6 + 8;
        FUN_0101f278(param_2,&DAT_012b13e8,2);
        if (iVar1 == (int)lVar5) break;
        goto LAB_00bcb628;
      }
      lVar5 = lVar5 + 1;
      **(undefined2 **)(param_2 + 0x18) = 0x2020;
      lVar6 = lVar6 + 8;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    } while (iVar1 != (int)lVar5);
  }
  __n = strlen("} ");
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < __n) {
    lVar5 = FUN_0101f278(param_2,&DAT_01220698,__n);
    return lVar5;
  }
  if (__n == 0) {
    return param_2;
  }
  memcpy(*(void **)(param_2 + 0x18),&DAT_01220698,__n);
  *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n;
  return param_2;
}

