// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003b20c0
// address: 0x3b20c0
// body: available
// range: 0x3b20c0-0x3b2267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003b20c0(void *param_1,undefined1 *param_2,void *param_3,undefined8 param_4,uint *param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  void *__dest;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  uVar6 = 3;
  if ((DAT_013d1270 == 0) && (DAT_013d12b8 != 8)) {
    __dest = malloc(0xd0);
    if (__dest == (void *)0x0) {
      uVar6 = 2;
    }
    else {
      uVar3 = FUN_0053e920(param_1,0x40);
      uVar4 = FUN_0053e920(param_2,0x40);
      uVar5 = FUN_0053e920(param_3,0x40);
      if ((uVar4 < 0x40 && uVar3 < 0x40) && (uVar5 < 0x40)) {
        memcpy(__dest,param_1,uVar3 + 1);
        memcpy((void *)((long)__dest + 0x40),param_2,uVar4 + 1);
        memcpy((void *)((long)__dest + 0x80),param_3,uVar5 + 1);
        *(undefined8 *)((long)__dest + 0xc0) = param_4;
        *(undefined8 *)((long)__dest + 200) = 0;
        puVar1 = param_2 + uVar4;
        if (uVar4 != 0) {
          do {
            switch(*param_2) {
            case 0x40:
            case 0x4c:
            case 0x6c:
              *(long *)((long)__dest + 200) = *(long *)((long)__dest + 200) + 8;
              break;
            case 0x49:
            case 0x69:
            case 0x74:
              *(long *)((long)__dest + 200) = *(long *)((long)__dest + 200) + 4;
            }
            param_2 = param_2 + 1;
          } while (param_2 != puVar1);
        }
        uVar2 = DAT_013d12b8;
        (&DAT_013d1278)[DAT_013d12b8] = __dest;
        if (param_5 != (uint *)0x0) {
          *param_5 = uVar2;
          uVar2 = DAT_013d12b8;
        }
        DAT_013d12b8 = uVar2 + 1;
        uVar6 = 0;
      }
      else {
        free(__dest);
        uVar6 = 3;
      }
    }
  }
  return uVar6;
}

