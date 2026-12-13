// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 0x20) 分派处理分支。
// rea decompile_all
// name: FUN_003862a0
// address: 0x3862a0
// body: available
// range: 0x3862a0-0x3863d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003862a0(long param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  ulong uVar7;
  
  switch(*(undefined4 *)(param_2 + 0x20)) {
  case 0:
    lVar4 = *(long *)(param_1 + 0x18);
    break;
  case 1:
    lVar4 = *(long *)(param_1 + 0x28);
    break;
  case 2:
    lVar4 = *(long *)(param_1 + 0x30);
    break;
  case 3:
    lVar4 = *(long *)(param_1 + 0x38);
    goto joined_r0x003862e8;
  case 4:
    lVar4 = *(long *)(param_1 + 0x40);
    goto joined_r0x003862e8;
  case 5:
    lVar4 = *(long *)(param_1 + 0x20);
joined_r0x003862e8:
    if (lVar4 == 0) {
      return 0;
    }
    goto LAB_003862ec;
  default:
    goto switchD_003862c8_default;
  }
  if (lVar4 != 0) {
LAB_003862ec:
    uVar7 = 0;
    if ((ulong)*(uint *)(lVar4 + 0x78) != 0) {
      do {
        lVar6 = *(long *)(lVar4 + 0x80) + uVar7 * 0x80;
        iVar1 = *(int *)(lVar6 + 8);
        lVar6 = *(long *)(lVar6 + 0x10);
        if (iVar1 != 0) {
          puVar5 = (ushort *)(lVar6 + 4);
          uVar3 = (*(uint *)(param_2 + 0x14) + *(int *)(param_2 + 8)) - 1;
          do {
            uVar2 = *puVar5;
            if (((uint)puVar5[-2] == *(uint *)(*(long *)(param_2 + 0x18) + 0x8c)) &&
               ((uVar2 < uVar3 || uVar2 == uVar3) &&
                *(uint *)(param_2 + 0x14) <= ((uint)uVar2 + (uint)puVar5[1]) - 1)) {
              return 1;
            }
            puVar5 = puVar5 + 4;
          } while (puVar5 != (ushort *)(lVar6 + (ulong)(iVar1 - 1) * 8 + 0xc));
        }
        uVar7 = (ulong)((int)uVar7 + 1);
      } while (uVar7 < *(uint *)(lVar4 + 0x78));
    }
  }
switchD_003862c8_default:
  return 0;
}

