// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f5a530
// address: 0xf5a530
// body: available
// range: 0xf5a530-0xf5a6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5a530(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  char *__s;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined **local_18;
  char *local_10;
  undefined1 local_8;
  
  uVar2 = param_3 + 3 & 0xfffffffffffffffc;
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      uVar1 = uVar4 + 4;
      lVar5 = *(long *)(param_1 + 0x108);
      uVar3 = uVar1;
      if (param_3 < uVar1) {
        uVar3 = param_3;
      }
      __s = *(char **)(*(long *)(param_1 + 0x110) + 200);
      uVar6 = uVar4;
      if (__s == (char *)0x0) {
LAB_00f5a5d0:
        if (uVar4 < uVar3 - 1) {
LAB_00f5a604:
          do {
            while( true ) {
              uVar4 = uVar3 - 1;
              local_8 = *(undefined1 *)(param_2 + uVar6);
              local_10 = "0x%02x";
              local_18 = &PTR_LAB_013a7440;
              lVar5 = FUN_0101f9e0(lVar5,&local_18);
              if (1 < (ulong)(*(long *)(lVar5 + 0x10) - (long)*(undefined2 **)(lVar5 + 0x18)))
              break;
              uVar6 = uVar6 + 1;
              FUN_0101f278(lVar5,&DAT_011cf468,2);
              lVar5 = *(long *)(param_1 + 0x108);
              if (uVar4 <= uVar6) goto LAB_00f5a654;
            }
            uVar6 = uVar6 + 1;
            **(undefined2 **)(lVar5 + 0x18) = 0x202c;
            *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 2;
            lVar5 = *(long *)(param_1 + 0x108);
          } while (uVar6 < uVar4);
        }
      }
      else {
        __n = strlen(__s);
        if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(void **)(lVar5 + 0x18)) < __n) {
          FUN_0101f278(lVar5,__s,__n);
          lVar5 = *(long *)(param_1 + 0x108);
          goto LAB_00f5a5d0;
        }
        if (__n == 0) goto LAB_00f5a5d0;
        memcpy(*(void **)(lVar5 + 0x18),__s,__n);
        *(size_t *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + __n;
        lVar5 = *(long *)(param_1 + 0x108);
        if (uVar4 < uVar3 - 1) goto LAB_00f5a604;
      }
LAB_00f5a654:
      local_8 = *(undefined1 *)(param_2 + uVar4);
      local_10 = "0x%02x";
      local_18 = &PTR_LAB_013a7440;
      FUN_0101f9e0(lVar5,&local_18);
      FUN_00f56abc(param_1);
      uVar4 = uVar1;
    } while (uVar1 < uVar2);
  }
  return;
}

