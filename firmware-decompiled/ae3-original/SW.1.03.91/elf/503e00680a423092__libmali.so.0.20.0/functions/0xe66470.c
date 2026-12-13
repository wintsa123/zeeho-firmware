// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e66470
// address: 0xe66470
// body: available
// range: 0xe66470-0xe6672b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe66728 to 0x5debd0 FUN_005debd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e66470(undefined4 param_1,long param_2)

{
  size_t __n;
  long lVar1;
  ushort *__s;
  
  switch(param_1) {
  case 8:
    lVar1 = FUN_005debd0(param_2,&USHORT_012b6e68);
    return lVar1;
  case 9:
    __s = &USHORT_012b6e70;
    break;
  case 10:
    __s = &USHORT_012b6ec8;
    break;
  default:
    lVar1 = FUN_005debd0(param_2,&LAB_012d8cb0);
    FUN_00ff56ac(lVar1,param_1,0,0);
    return lVar1;
  case 0xc:
    __s = &USHORT_012b6e78;
    break;
  case 0xd:
    __s = &USHORT_012b6e88;
    break;
  case 0xe:
    __s = &USHORT_012b6e98;
    break;
  case 0xf:
    __s = &USHORT_012b6ea8;
    break;
  case 0x10:
    __s = (ushort *)"swiftcc";
    break;
  case 0x11:
    __s = &USHORT_012b6eb8;
    break;
  case 0x40:
    __s = &USHORT_012b6ed0;
    break;
  case 0x41:
    __s = &USHORT_012b6ee0;
    break;
  case 0x42:
    __s = &USHORT_012b6f38;
    break;
  case 0x43:
    __s = &USHORT_012b6f48;
    break;
  case 0x44:
    __s = &USHORT_012b6f58;
    break;
  case 0x45:
    __s = (ushort *)"msp430_intrcc";
    break;
  case 0x46:
    __s = &USHORT_012b6ef0;
    break;
  case 0x47:
    __s = (ushort *)"ptx_kernel";
    break;
  case 0x48:
    __s = (ushort *)"ptx_device";
    break;
  case 0x4b:
    __s = (ushort *)"spir_func";
    break;
  case 0x4c:
    __s = (ushort *)"spir_kernel";
    break;
  case 0x4d:
    __s = &USHORT_012b6f28;
    break;
  case 0x4e:
    __s = (ushort *)"x86_64_sysvcc";
    break;
  case 0x4f:
    __s = (ushort *)"win64cc";
    break;
  case 0x50:
    __s = &USHORT_012b6f10;
    break;
  case 0x51:
    __s = (ushort *)"hhvmcc";
    break;
  case 0x52:
    __s = (ushort *)"hhvm_ccc";
    break;
  case 0x53:
    __s = (ushort *)"x86_intrcc";
    break;
  case 0x54:
    __s = (ushort *)"avr_intrcc ";
    break;
  case 0x55:
    __s = (ushort *)"avr_signalcc ";
    break;
  case 0x57:
    __s = (ushort *)"amdgpu_vs";
    break;
  case 0x58:
    __s = (ushort *)"amdgpu_gs";
    break;
  case 0x59:
    __s = (ushort *)"amdgpu_ps";
    break;
  case 0x5a:
    __s = (ushort *)"amdgpu_cs";
    break;
  case 0x5b:
    __s = (ushort *)"amdgpu_kernel";
    break;
  case 0x5c:
    __s = &USHORT_012b6f00;
    break;
  case 0x5d:
    __s = (ushort *)"amdgpu_hs";
    break;
  case 0x5f:
    __s = (ushort *)"amdgpu_ls";
    break;
  case 0x60:
    __s = (ushort *)"amdgpu_es";
    break;
  case 0x61:
    __s = &USHORT_012b6f68;
  }
  if (__s != (ushort *)0x0) {
    __n = strlen((char *)__s);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < __n) {
      lVar1 = FUN_0101f278(param_2,__s,__n);
      return lVar1;
    }
    if (__n != 0) {
      memcpy(*(void **)(param_2 + 0x18),__s,__n);
      *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n;
      return param_2;
    }
  }
  return param_2;
}

