// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00ff490c
// address: 0xff490c
// body: available
// range: 0xff490c-0xff4acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00ff490c(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *__dest;
  ulong uVar4;
  char *__s;
  size_t __n;
  char *local_110;
  uint local_108;
  undefined4 local_104;
  char acStack_100 [256];
  
  local_108 = 0;
  local_110 = acStack_100;
  local_104 = 0x100;
  if (*(char *)((long)param_3 + 0x11) != '\x01') {
LAB_00ff494c:
    FUN_010111f4(param_3,&local_110);
    __n = (size_t)local_108;
    uVar4 = __n + 0x28 & 0x1fffffff0;
    __s = local_110;
    goto LAB_00ff4968;
  }
  bVar2 = *(byte *)(param_3 + 2);
  if ((bVar2 != 1) && ((bVar2 == 0 || (3 < bVar2 - 3)))) goto LAB_00ff494c;
  switch((uint)bVar2) {
  case 1:
    uVar4 = 0x20;
    __n = 0;
    __s = (char *)0x0;
    break;
  default:
    goto switchD_00ff4a20_caseD_2;
  case 3:
    __s = (char *)*param_3;
    if (__s == (char *)0x0) {
      uVar4 = 0x20;
      __n = 0;
    }
    else {
      __n = strlen(__s);
      uVar4 = __n + 0x28 & 0xfffffffffffffff0;
    }
    break;
  case 4:
    __s = *(char **)*param_3;
    __n = *(size_t *)(__s + -0x18);
    uVar4 = __n + 0x28 & 0xfffffffffffffff0;
    break;
  case 5:
    __n = ((undefined8 *)*param_3)[1];
    __s = *(char **)*param_3;
    uVar4 = __n + 0x28 & 0xfffffffffffffff0;
    break;
  case 6:
    __n = (size_t)*(uint *)((undefined8 *)*param_3 + 1);
    __s = *(char **)*param_3;
    uVar4 = __n + 0x28 & 0x1fffffff0;
  }
LAB_00ff4968:
  puVar3 = operator_new(param_2 + 1 + uVar4,(nothrow_t *)&std::nothrow);
  if (puVar3 == (undefined8 *)0x0) {
switchD_00ff4a20_caseD_2:
    *param_1 = 0;
  }
  else {
    __dest = puVar3 + 3;
    if (__n != 0) {
      __dest = memcpy(__dest,__s,__n);
    }
    lVar1 = (long)puVar3 + uVar4;
    *(undefined1 *)((long)__dest + __n) = 0;
    *(undefined1 *)(lVar1 + param_2) = 0;
    puVar3[1] = lVar1;
    *puVar3 = &PTR_LAB_01396540;
    puVar3[2] = lVar1 + param_2;
    *param_1 = puVar3;
  }
  if (local_110 != acStack_100) {
    free(local_110);
  }
  return param_1;
}

