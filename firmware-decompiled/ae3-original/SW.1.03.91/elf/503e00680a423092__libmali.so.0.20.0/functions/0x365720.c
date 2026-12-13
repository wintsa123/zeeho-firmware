// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00365720
// address: 0x365720
// body: available
// range: 0x365720-0x36588f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00365720(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  
  do {
    uVar4 = *(uint *)(param_1 + 0x80);
    if (*(uint *)(param_2 + 0x80) < *(uint *)(param_1 + 0x80)) {
      uVar4 = *(uint *)(param_2 + 0x80);
    }
    *(uint *)(param_1 + 0x80) = uVar4;
    iVar5 = *(int *)(param_2 + 0x70);
    if (*(int *)(param_2 + 0x70) < *(int *)(param_1 + 0x70)) {
      iVar5 = *(int *)(param_1 + 0x70);
    }
    *(int *)(param_1 + 0x70) = iVar5;
    switch(*(undefined4 *)(param_2 + 0x3c)) {
    case 1:
      uVar4 = *(uint *)(param_1 + 0x18);
      if (*(uint *)(param_2 + 0x18) < *(uint *)(param_1 + 0x18)) {
        uVar4 = *(uint *)(param_2 + 0x18);
      }
      *(uint *)(param_1 + 0x18) = uVar4;
      return;
    default:
      goto switchD_00365780_caseD_2;
    case 6:
      uVar6 = 0;
      if (*(int *)(param_2 + 0x18) == 0) {
        return;
      }
      do {
        lVar3 = uVar6 * 8;
        lVar1 = uVar6 * 8;
        uVar4 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar4;
        FUN_00365720(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar1),
                     *(undefined8 *)(*(long *)(param_2 + 0x20) + lVar3));
      } while (uVar4 < *(uint *)(param_2 + 0x18));
      return;
    case 7:
      uVar4 = *(uint *)(param_1 + 0x28);
      if (*(uint *)(param_2 + 0x28) < *(uint *)(param_1 + 0x28)) {
        uVar4 = *(uint *)(param_2 + 0x28);
      }
      *(uint *)(param_1 + 0x28) = uVar4;
      return;
    case 8:
      uVar4 = *(uint *)(param_1 + 0x28);
      if (*(uint *)(param_2 + 0x28) < *(uint *)(param_1 + 0x28)) {
        uVar4 = *(uint *)(param_2 + 0x28);
      }
      *(uint *)(param_1 + 0x28) = uVar4;
      param_1 = *(long *)(param_1 + 0x18);
      param_2 = *(long *)(param_2 + 0x18);
      break;
    case 10:
      uVar4 = *(uint *)(param_1 + 0x18);
      iVar5 = 1;
      uVar6 = 0;
      goto LAB_003657b4;
    }
  } while( true );
LAB_003657b4:
  if (uVar4 <= iVar5 - 1U) {
switchD_00365780_caseD_2:
    return;
  }
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + uVar6 * 8);
  iVar2 = *(int *)(*(long *)(*(long *)(param_1 + 0x20) + (ulong)(iVar5 - 1U) * 8) + 0x44);
  if (iVar2 == 0x41) {
    if (*(int *)(lVar3 + 0x44) != 0x41) goto LAB_003657f0;
LAB_00365804:
    FUN_00365720();
    uVar6 = (ulong)((int)uVar6 + 1);
    uVar4 = *(uint *)(param_1 + 0x18);
    iVar5 = iVar5 + 1;
    goto LAB_003657b4;
  }
  if ((iVar2 != 0x47) || (*(int *)(lVar3 + 0x44) == 0x47)) goto LAB_00365804;
LAB_003657f0:
  iVar5 = iVar5 + 1;
  goto LAB_003657b4;
}

