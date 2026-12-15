// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0101f278
// address: 0x101f278
// body: available
// range: 0x101f278-0x101f487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0101f278(long *param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *__dest;
  undefined1 *puVar1;
  long lVar2;
  ulong __n;
  ulong uVar3;
  
  __dest = (undefined1 *)param_1[3];
  __n = param_1[2] - (long)__dest;
  while (__n < param_3) {
    puVar1 = (undefined1 *)param_1[1];
    if (puVar1 == (undefined1 *)0x0) {
      if ((int)param_1[4] == 0) {
        (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3);
        return param_1;
      }
      FUN_0101eef0(param_1);
      __dest = (undefined1 *)param_1[3];
      __n = param_1[2] - (long)__dest;
    }
    else if (puVar1 == __dest) {
      uVar3 = 0;
      if (__n != 0) {
        uVar3 = param_3 / __n;
      }
      uVar3 = param_3 - uVar3 * __n;
      lVar2 = param_3 - uVar3;
      (**(code **)(*param_1 + 0x38))(param_1,param_2,lVar2);
      __dest = (undefined1 *)param_1[3];
      __n = param_1[2] - (long)__dest;
      if (uVar3 <= __n) {
        FUN_0101f1d4(param_1,param_2 + lVar2,uVar3);
        return param_1;
      }
      param_2 = param_2 + lVar2;
      param_3 = uVar3;
    }
    else {
      if (__n < 5) {
        switch(__n & 0xffffffff) {
        case 0:
          break;
        case 4:
          __dest[3] = param_2[3];
          __dest = (undefined1 *)param_1[3];
        case 3:
          __dest[2] = param_2[2];
          __dest = (undefined1 *)param_1[3];
        case 2:
          __dest[1] = param_2[1];
          __dest = (undefined1 *)param_1[3];
        case 1:
          *__dest = *param_2;
          puVar1 = (undefined1 *)param_1[1];
          __dest = (undefined1 *)param_1[3];
          break;
        default:
          goto switchD_0101f3b4_default;
        }
      }
      else {
switchD_0101f3b4_default:
        memcpy(__dest,param_2,__n);
        puVar1 = (undefined1 *)param_1[1];
        __dest = (undefined1 *)param_1[3];
      }
      param_1[3] = (long)puVar1;
      param_2 = param_2 + __n;
      param_3 = param_3 - __n;
      (**(code **)(*param_1 + 0x38))(param_1,puVar1,__dest + (__n - (long)puVar1));
      __dest = (undefined1 *)param_1[3];
      __n = param_1[2] - (long)__dest;
    }
  }
  if (param_3 < 5) {
    switch(param_3 & 0xffffffff) {
    case 0:
      break;
    case 4:
      __dest[3] = param_2[3];
      __dest = (undefined1 *)param_1[3];
    case 3:
      __dest[2] = param_2[2];
      __dest = (undefined1 *)param_1[3];
    case 2:
      __dest[1] = param_2[1];
      __dest = (undefined1 *)param_1[3];
    case 1:
      *__dest = *param_2;
      __dest = (undefined1 *)param_1[3];
      break;
    default:
      goto switchD_0101f304_default;
    }
  }
  else {
switchD_0101f304_default:
    memcpy(__dest,param_2,param_3);
    __dest = (undefined1 *)param_1[3];
  }
  param_1[3] = (long)(__dest + param_3);
  return param_1;
}

