// 功能：功能未能确认；可见对 std::string::string、strlen 的调用。
// rea decompile_all
// name: FUN_01010fb4
// address: 0x1010fb4
// body: available
// range: 0x1010fb4-0x10111f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_01010fb4(string *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined **__s;
  undefined *puVar3;
  undefined **local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined ***local_118;
  undefined **local_110;
  ulong local_108;
  undefined *local_100;
  long local_f8;
  undefined4 local_f0;
  string *local_e8;
  
  if (*(short *)(param_2 + 2) == 0x104) {
    std::string::string(param_1,(string *)*param_2);
    return param_1;
  }
  if (*(short *)(param_2 + 2) == 0x107) {
switchD_0101119c_caseD_2:
    uVar2 = *param_2;
    local_f0 = 1;
    *(undefined1 **)param_1 = &DAT_0140e830;
    local_f8 = 0;
    local_100 = (undefined *)0x0;
    local_108 = 0;
    local_110 = &PTR_FUN_01396850;
    local_e8 = param_1;
    FUN_0101fbe0(&local_110,uVar2);
    if (local_f8 != local_108) {
      FUN_0101f120(&local_110);
    }
    FUN_0101eb04(&local_110);
    return param_1;
  }
  local_110 = &local_100;
  local_108 = 0x10000000000;
  if (*(char *)((long)param_2 + 0x11) != '\x01') {
LAB_01011000:
    local_120 = 1;
    local_128 = 0;
    local_140 = &PTR_LAB_013968c0;
    local_130 = 0;
    local_138 = 0;
    local_118 = &local_110;
    FUN_0101efd8(&local_140,0,0,0);
    FUN_01010d90(param_2,&local_140,*param_2,*(undefined1 *)(param_2 + 2));
    FUN_01010d90(param_2,&local_140,param_2[1],*(undefined1 *)((long)param_2 + 0x11));
    local_140 = (undefined **)&DAT_013b0710;
    FUN_0101eec8(&local_140);
    puVar3 = (undefined *)(local_108 & 0xffffffff);
    __s = local_110;
    goto LAB_01011088;
  }
  bVar1 = *(byte *)(param_2 + 2);
  if ((bVar1 != 1) && ((bVar1 == 0 || (3 < bVar1 - 3)))) goto LAB_01011000;
  switch((uint)bVar1) {
  case 1:
    goto switchD_0101119c_caseD_1;
  default:
    goto switchD_0101119c_caseD_2;
  case 3:
    __s = (undefined **)*param_2;
    if (__s != (undefined **)0x0) {
      puVar3 = (undefined *)strlen((char *)__s);
      break;
    }
    goto switchD_0101119c_caseD_1;
  case 4:
    __s = *(undefined ***)*param_2;
    puVar3 = __s[-3];
    break;
  case 5:
    __s = *(undefined ***)*param_2;
    puVar3 = (undefined *)((undefined8 *)*param_2)[1];
    break;
  case 6:
    puVar3 = (undefined *)(ulong)*(uint *)((undefined8 *)*param_2 + 1);
    __s = *(undefined ***)*param_2;
  }
LAB_01011088:
  if (__s == (undefined **)0x0) {
switchD_0101119c_caseD_1:
    *(undefined1 **)param_1 = &DAT_0140e830;
  }
  else {
    std::string::string(param_1,(char *)__s,(ulong)puVar3,(allocator *)&local_140);
  }
  if (local_110 != &local_100) {
    free(local_110);
  }
  return param_1;
}

