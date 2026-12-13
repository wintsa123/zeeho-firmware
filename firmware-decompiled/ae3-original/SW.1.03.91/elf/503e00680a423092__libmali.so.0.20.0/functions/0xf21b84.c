// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f21b84
// address: 0xf21b84
// body: available
// range: 0xf21b84-0xf21cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f21b84(long *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  bVar1 = *(byte *)(param_2 + 0x17) & 0x40;
  if (bVar1 == 0) {
    cVar2 = *(char *)(**(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)
                     + 8);
  }
  else {
    cVar2 = *(char *)(*(long *)**(undefined8 **)(param_2 + -8) + 8);
  }
  if (cVar2 == '\x0f') {
    uVar4 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    iVar7 = (int)uVar4;
    uVar3 = iVar7 - 1;
    if (iVar7 != 1) {
      if (bVar1 == 0) {
        uVar5 = 0;
        do {
          uVar5 = uVar5 + 1;
          if (*(char *)(**(long **)(param_2 + (ulong)uVar5 * 0x18 + uVar4 * -0x18) + 8) != '\a')
          goto LAB_00f21c08;
        } while (uVar3 != uVar5);
      }
      else {
        uVar5 = 0;
        do {
          uVar5 = uVar5 + 1;
          if (*(char *)(**(long **)(*(long *)(param_2 + -8) + (ulong)uVar5 * 0x18) + 8) != '\a')
          goto LAB_00f21c08;
        } while (uVar3 != uVar5);
      }
    }
    FUN_00f217b4(param_1,param_2);
    return;
  }
  lVar6 = *param_1;
  local_18[0] = "Indirectbr operand must have pointer type!";
LAB_00f21c1c:
  local_7 = 1;
  local_8 = 3;
  FUN_00f12934(lVar6,param_1 + 9,local_18);
  if (*param_1 != 0) {
    FUN_00f1304c(param_1,param_2);
  }
  return;
LAB_00f21c08:
  lVar6 = *param_1;
  local_18[0] = "Indirectbr destinations must all have pointer type!";
  goto LAB_00f21c1c;
}

