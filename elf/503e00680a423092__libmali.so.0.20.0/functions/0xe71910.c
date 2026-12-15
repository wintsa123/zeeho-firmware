// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e71910
// address: 0xe71910
// body: available
// range: 0xe71910-0xe71a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e71910(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 )

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  undefined1 *puVar3;
  char *pcVar4;
  undefined8 *puVar5;
  long lVar6;
  
  FUN_005debd0(param_1,&DAT_012b7b18);
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 != 0) {
    uVar1 = uVar2 - 1;
    lVar6 = 0;
    while( true ) {
      pcVar4 = *(char **)(param_2 + lVar6 + (ulong)uVar2 * -8);
      if (pcVar4 == (char *)0x0) {
        FUN_005debd0(param_1,&LAB_01315388);
      }
      else if ((byte)(*pcVar4 - 1U) < 2) {
        puVar5 = *(undefined8 **)(pcVar4 + 0x80);
        FUN_00e6a20c(param_3,*puVar5,param_1);
        puVar3 = *(undefined1 **)(param_1 + 0x18);
        if (puVar3 < *(undefined1 **)(param_1 + 0x10)) {
          *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
          *puVar3 = 0x20;
        }
        else {
          FUN_0101f140(param_1,0x20);
        }
        FUN_00e6cae4(param_1,puVar5,param_3,param_4,param_5);
      }
      else {
        FUN_00e6c688(param_1,pcVar4,param_3,param_4,param_5);
      }
      if (lVar6 == (ulong)uVar1 * 8) break;
      if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(undefined2 **)(param_1 + 0x18)) < 2) {
        FUN_0101f278(param_1,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_1 + 0x18) = 0x202c;
        *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 2;
      }
      uVar2 = *(uint *)(param_2 + 8);
      lVar6 = lVar6 + 8;
    }
  }
  __n = strlen("}");
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0x18)) < __n) {
    lVar6 = FUN_0101f278(param_1,&DAT_011b5b88,__n);
    return lVar6;
  }
  if (__n == 0) {
    return param_1;
  }
  memcpy(*(void **)(param_1 + 0x18),&DAT_011b5b88,__n);
  *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + __n;
  return param_1;
}

