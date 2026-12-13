// 功能：功能未能确认；函数体调用了 FUN_00e939c8、FUN_00e98888。
// rea decompile_all
// name: FUN_00e55ef8
// address: 0xe55ef8
// body: available
// range: 0xe55ef8-0xe5603b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e55ef8(long *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  lVar7 = *param_1;
  if ((uint)*(undefined8 *)(lVar7 + 0x20) <= param_2) {
LAB_00e55f34:
    lVar7 = FUN_00e939c8(*(undefined8 *)(lVar7 + 0x18));
    return lVar7;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x11) {
    lVar7 = FUN_00e98888();
    return lVar7;
  }
  if (bVar1 == 0x55) {
    lVar7 = param_1[-3];
    if (*(char *)(lVar7 + 0x10) == '\r') {
      puVar4 = *(undefined8 **)(lVar7 + 0x18);
      if (0x40 < *(uint *)(lVar7 + 0x20)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      if (param_2 == (uint)puVar4) {
        return param_1[-6];
      }
      lVar7 = FUN_00e55ef8(param_1[-9],param_2);
      return lVar7;
    }
  }
  else {
    if (bVar1 == 0x56) {
      uVar6 = *(undefined8 *)(*(long *)param_1[-9] + 0x20);
      iVar3 = FUN_00ed3928(param_1[-3]);
      if (-1 < iVar3) {
        iVar5 = (int)uVar6;
        if (iVar3 < iVar5) {
          lVar7 = FUN_00e55ef8(param_1[-9]);
          return lVar7;
        }
        lVar7 = FUN_00e55ef8(param_1[-6],iVar3 - iVar5);
        return lVar7;
      }
      goto LAB_00e55f34;
    }
    local_10 = &local_20;
    local_8 = &local_18;
    cVar2 = FUN_00c23394(&local_10,param_1);
    if (((cVar2 != '\0') && (lVar7 = FUN_00e98888(local_18,param_2), lVar7 != 0)) &&
       (cVar2 = FUN_00e8e9b0(), cVar2 != '\0')) {
      lVar7 = FUN_00e55ef8(local_20,param_2);
      return lVar7;
    }
  }
  return 0;
}

