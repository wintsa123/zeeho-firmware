// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ff75d8
// address: 0xff75d8
// body: available
// range: 0xff75d8-0xff772f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00ff75d8(undefined8 *param_1,int param_2)

{
  byte bVar1;
  long extraout_x1;
  char *__s;
  char *local_b8;
  size_t local_b0;
  char **local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  char *local_90;
  uint local_88;
  undefined4 local_84;
  char acStack_80 [128];
  
  local_88 = 0;
  local_90 = acStack_80;
  local_84 = 0x80;
  if (*(char *)((long)param_1 + 0x11) == '\x01') {
    bVar1 = *(byte *)(param_1 + 2);
    if ((bVar1 == 1) || ((bVar1 != 0 && (bVar1 - 3 < 4)))) {
      switch((uint)bVar1) {
      default:
        local_b0 = 0;
        __s = (char *)0x0;
        break;
      case 3:
        __s = (char *)*param_1;
        if (__s == (char *)0x0) {
          local_b0 = 0;
        }
        else {
          local_b0 = strlen(__s);
        }
        break;
      case 4:
        __s = *(char **)*param_1;
        local_b0 = *(size_t *)(__s + -0x18);
        break;
      case 5:
        __s = *(char **)*param_1;
        local_b0 = ((long *)*param_1)[1];
        break;
      case 6:
        local_b0 = (size_t)*(uint *)((long *)*param_1 + 1);
        __s = *(char **)*param_1;
      }
      goto LAB_00ff7618;
    }
  }
  FUN_010111f4(param_1,&local_90);
  local_b0 = (size_t)local_88;
  __s = local_90;
LAB_00ff7618:
  local_b8 = __s;
  FUN_00ff6a04(__s,local_b0,param_2);
  bVar1 = 1;
  if (param_2 == 0) {
    local_a8[0] = &local_b8;
    local_97 = 1;
    local_98 = 5;
    bVar1 = FUN_00ff6d44(local_a8,0);
  }
  if (local_90 != acStack_80) {
    free(local_90);
  }
  return bVar1 & extraout_x1 != 0;
}

