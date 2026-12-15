// 功能：功能未能确认；检查条件 param_3 < 0x29。
// rea decompile_all
// name: FUN_0096142c
// address: 0x96142c
// body: available
// range: 0x96142c-0x96159b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096142c(ulong *param_1,long param_2,ushort param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  ulong local_8;
  
  uVar2 = (uint)param_3;
  if (param_3 < 0x29) {
    if (param_3 < 0x25) {
      if (param_3 == 0xe) {
        if (*(char *)(*(long *)(param_2 + 0x78) + 0x164) == '\0') {
          local_8 = (ulong)*(uint *)((*param_1 & 0xfffffffffffffff8) + 0x10);
          FUN_009612ac();
          return;
        }
        FUN_009514cc(param_2,*(undefined8 *)((*param_1 & 0xfffffffffffffff8) + 8),0,4,1);
        return;
      }
      if (param_3 != 0x1a) goto LAB_0096148c;
    }
  }
  else {
LAB_0096148c:
    do {
    } while (param_3 != 0x1f02);
  }
  uVar3 = (ulong)*(uint *)((*param_1 & 0xfffffffffffffff8) + 0x14);
  local_8 = uVar3;
  if (param_3 == 0x21) {
    pcVar5 = *(code **)(**(long **)(param_2 + 0x88) + 0x90);
    if (pcVar5 == (code *)&LAB_006d8d28) {
      return;
    }
    (*pcVar5)();
    return;
  }
  if (param_3 < 0x22) {
    if (param_3 < 0x1e) {
      if (param_3 < 0x1c) {
        if (0x19 < param_3) goto LAB_009614cc;
LAB_00961524:
        do {
          if (uVar2 == 0x2c) goto LAB_0096154c;
        } while ((uVar2 < 0x2c) || (uVar2 = uVar2 - 0x1f01, 1 < uVar2));
        goto LAB_009614cc;
      }
    }
    else if (param_3 < 0x1f) goto LAB_00961524;
LAB_0096154c:
    plVar4 = *(long **)(param_2 + 0x88);
    pcVar5 = *(code **)(*plVar4 + 0x1a8);
    uVar1 = FUN_009611d0(&local_8,param_2);
    (*pcVar5)(plVar4,uVar3,uVar1);
  }
  else {
    if (0x2a < param_3) goto LAB_00961524;
    if (0x23 < param_3) goto LAB_0096154c;
    if (param_3 != 0x23) goto LAB_00961524;
LAB_009614cc:
    FUN_0095d240(param_2,uVar3,0);
  }
  return;
}

