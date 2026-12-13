// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00781014
// address: 0x781014
// body: available
// range: 0x781014-0x78117b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00781014(long param_1,uint *param_2,uint param_3,undefined8 param_4)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  
  bVar1 = *(byte *)(param_1 + 8);
  if ((((((byte)(bVar1 - 1) < 6) || (bVar1 == 0xf)) ||
       (uVar4 = (uint)bVar1, (uVar4 & 0xfffffffd) == 9)) ||
      (((uVar4 - 0xd < 2 || (uVar4 == 0x10)) && (cVar3 = FUN_00f05638(param_1,0), cVar3 != '\0'))))
     && (uVar4 = FUN_005c7e10(param_4,param_1), param_3 < uVar4)) {
    lVar7 = param_1;
    if (*(char *)(param_1 + 8) == '\x10') {
      lVar7 = **(long **)(param_1 + 0x10);
    }
    uVar5 = FUN_005c7e10(param_4,lVar7);
    if (param_3 <= uVar5) {
      *(long *)(param_2 + 2) = lVar7;
      uVar4 = 1;
      if (*(char *)(param_1 + 8) == '\x10') {
        uVar4 = *(uint *)(param_1 + 0x20);
      }
      *param_2 = uVar4;
      param_2[4] = 0;
      return;
    }
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = param_3 / uVar5;
    }
    uVar6 = FUN_00f08c08(lVar7,uVar2);
    *(undefined8 *)(param_2 + 2) = uVar6;
    uVar2 = 0;
    if (param_3 != 0) {
      uVar2 = uVar4 / param_3;
    }
    *param_2 = uVar2;
    uVar4 = uVar4 - uVar2 * param_3;
    if (uVar4 == 0) {
      param_2[4] = 0;
    }
    else {
      param_2[4] = 1;
      if (uVar4 == uVar5) {
        *(long *)(param_2 + 6) = lVar7;
      }
      else {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar4 / uVar5;
        }
        uVar6 = FUN_00f08c08(lVar7,uVar2);
        *(undefined8 *)(param_2 + 6) = uVar6;
      }
    }
  }
  else {
    *(long *)(param_2 + 2) = param_1;
    *param_2 = 1;
    param_2[4] = 0;
  }
  return;
}

