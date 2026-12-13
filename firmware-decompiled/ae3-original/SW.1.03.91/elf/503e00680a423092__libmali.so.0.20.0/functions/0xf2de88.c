// 功能：功能未能确认；可见对 std::string::reserve 的调用。
// rea decompile_all
// name: FUN_00f2de88
// address: 0xf2de88
// body: available
// range: 0xf2de88-0xf2e147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f2de88(undefined8 *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *local_8;
  
  if (param_3 == 0) {
    *param_1 = &DAT_0140e830;
    return param_1;
  }
  local_8 = &DAT_0140e830;
  std::string::reserve((string *)&local_8,param_3 + 1 >> 1);
  if ((param_3 & 1) != 0) {
    cVar2 = *param_2;
    bVar6 = cVar2 - 0x30;
    if (9 < bVar6) {
      if ((byte)(cVar2 + 0x9fU) < 6) {
        bVar6 = cVar2 + 0xa9;
      }
      else {
        bVar6 = 0xff;
        if ((byte)(cVar2 + 0xbfU) < 6) {
          bVar6 = cVar2 - 0x37;
        }
      }
    }
    lVar5 = *(long *)(local_8 + -0x18);
    uVar1 = lVar5 + 1;
    if ((*(ulong *)(local_8 + -0x10) < uVar1) || (0 < *(int *)(local_8 + -8))) {
      std::string::reserve((string *)&local_8,uVar1);
      lVar5 = *(long *)(local_8 + -0x18);
    }
    local_8[lVar5] = bVar6;
    if (local_8 != &DAT_0140e830) {
      *(undefined4 *)(local_8 + -8) = 0;
      *(ulong *)(local_8 + -0x18) = uVar1;
      local_8[uVar1] = 0;
    }
    param_3 = param_3 - 1;
    if (param_3 == 0) goto LAB_00f2e064;
    param_2 = param_2 + 1;
  }
LAB_00f2dfd0:
  do {
    cVar2 = *param_2;
    cVar3 = param_2[1];
    cVar4 = cVar2 + -0x30;
    if ((byte)(cVar2 - 0x30U) < 10) {
LAB_00f2dfec:
      bVar6 = cVar4 * '\x10';
      if ((byte)(cVar3 - 0x30U) < 10) goto LAB_00f2dffc;
LAB_00f2df48:
      if ((byte)(cVar3 + 0x9fU) < 6) {
        bVar7 = bVar6 | cVar3 + 0xa9U;
      }
      else {
        bVar7 = 0xff;
        if ((byte)(cVar3 + 0xbfU) < 6) {
          bVar7 = bVar6 | cVar3 - 0x37U;
        }
      }
    }
    else {
      if ((byte)(cVar2 + 0x9fU) < 6) {
        bVar6 = (cVar2 + -0x57) * '\x10';
      }
      else {
        bVar6 = 0xf0;
        if ((byte)(cVar2 + 0xbfU) < 6) {
          cVar4 = cVar2 + -0x37;
          goto LAB_00f2dfec;
        }
      }
      if (9 < (byte)(cVar3 - 0x30U)) goto LAB_00f2df48;
LAB_00f2dffc:
      bVar7 = bVar6 | cVar3 - 0x30U;
    }
    lVar5 = *(long *)(local_8 + -0x18);
    uVar1 = lVar5 + 1;
    if ((*(ulong *)(local_8 + -0x10) < uVar1) || (0 < *(int *)(local_8 + -8))) {
      std::string::reserve((string *)&local_8,uVar1);
      lVar5 = *(long *)(local_8 + -0x18);
    }
    local_8[lVar5] = bVar7;
    if (local_8 == &DAT_0140e830) {
      lVar5 = 2;
      if (param_3 < 2) {
        lVar5 = 1;
      }
      param_3 = param_3 - lVar5;
      param_2 = param_2 + lVar5;
      if (param_3 == 0) break;
      goto LAB_00f2dfd0;
    }
    *(undefined4 *)(local_8 + -8) = 0;
    *(ulong *)(local_8 + -0x18) = uVar1;
    local_8[uVar1] = 0;
    lVar5 = 2;
    if (param_3 < 2) {
      lVar5 = 1;
    }
    param_3 = param_3 - lVar5;
    param_2 = param_2 + lVar5;
  } while (param_3 != 0);
LAB_00f2e064:
  *param_1 = local_8;
  return param_1;
}

