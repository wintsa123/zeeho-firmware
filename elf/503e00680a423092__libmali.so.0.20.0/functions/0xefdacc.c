// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00efdacc
// address: 0xefdacc
// body: available
// range: 0xefdacc-0xefdc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00efdacc(long param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  char *__s;
  size_t sVar4;
  long *plVar5;
  undefined8 uVar6;
  char *local_110;
  uint local_108;
  undefined4 local_104;
  char acStack_100 [256];
  
  local_108 = 0;
  local_110 = acStack_100;
  local_104 = 0x100;
  if (*(char *)((long)param_2 + 0x11) != '\x01') {
LAB_00efdb00:
    FUN_010111f4(param_2,&local_110);
    sVar4 = (size_t)local_108;
    __s = local_110;
    goto LAB_00efdb14;
  }
  bVar1 = *(byte *)(param_2 + 2);
  if ((bVar1 != 1) && ((bVar1 == 0 || (3 < bVar1 - 3)))) goto LAB_00efdb00;
  switch((uint)bVar1) {
  case 1:
    sVar4 = 0;
    __s = (char *)0x0;
    break;
  default:
    goto switchD_00efdbac_caseD_2;
  case 3:
    __s = (char *)*param_2;
    if (__s == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      sVar4 = strlen(__s);
    }
    break;
  case 4:
    __s = *(char **)*param_2;
    sVar4 = *(size_t *)(__s + -0x18);
    break;
  case 5:
    sVar4 = ((long *)*param_2)[1];
    __s = *(char **)*param_2;
    break;
  case 6:
    sVar4 = (size_t)*(uint *)((long *)*param_2 + 1);
    __s = *(char **)*param_2;
  }
LAB_00efdb14:
  plVar5 = *(long **)(param_1 + 0xb0);
  iVar2 = FUN_010056b0(plVar5,__s,sVar4);
  if (iVar2 == -1) {
switchD_00efdbac_caseD_2:
    uVar6 = 0;
  }
  else {
    lVar3 = *plVar5;
    uVar6 = 0;
    if (lVar3 + (long)iVar2 * 8 != lVar3 + (ulong)*(uint *)(plVar5 + 1) * 8) {
      uVar6 = *(undefined8 *)(*(long *)(lVar3 + (long)iVar2 * 8) + 8);
    }
  }
  if (local_110 != acStack_100) {
    free(local_110);
  }
  return uVar6;
}

