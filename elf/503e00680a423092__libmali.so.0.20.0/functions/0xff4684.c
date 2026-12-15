// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00ff4684
// address: 0xff4684
// body: available
// range: 0xff4684-0xff47cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00ff4684(long param_1,undefined8 *param_2)

{
  byte bVar1;
  void *pvVar2;
  size_t __n;
  char *__s;
  char *local_110;
  uint local_108;
  undefined4 local_104;
  char acStack_100 [256];
  
  local_108 = 0;
  param_2 = (undefined8 *)*param_2;
  local_110 = acStack_100;
  local_104 = 0x100;
  if (*(char *)((long)param_2 + 0x11) == '\x01') {
    bVar1 = *(byte *)(param_2 + 2);
    if ((bVar1 == 1) || ((bVar1 != 0 && (bVar1 - 3 < 4)))) {
      switch((uint)bVar1) {
      default:
        __n = 0;
        __s = (char *)0x0;
        break;
      case 3:
        __s = (char *)*param_2;
        if (__s == (char *)0x0) {
          __n = 0;
        }
        else {
          __n = strlen(__s);
        }
        break;
      case 4:
        __s = *(char **)*param_2;
        __n = *(size_t *)(__s + -0x18);
        break;
      case 5:
        __n = ((undefined8 *)*param_2)[1];
        __s = *(char **)*param_2;
        break;
      case 6:
        __n = (size_t)*(uint *)((undefined8 *)*param_2 + 1);
        __s = *(char **)*param_2;
      }
      goto LAB_00ff46d0;
    }
  }
  FUN_010111f4(param_2,&local_110);
  __n = (size_t)local_108;
  __s = local_110;
LAB_00ff46d0:
  pvVar2 = operator_new(param_1 + 1 + __n);
  if (__n != 0) {
    memcpy((void *)((long)pvVar2 + param_1),__s,__n);
  }
  *(undefined1 *)((long)pvVar2 + param_1 + __n) = 0;
  if (local_110 != acStack_100) {
    free(local_110);
  }
  return pvVar2;
}

