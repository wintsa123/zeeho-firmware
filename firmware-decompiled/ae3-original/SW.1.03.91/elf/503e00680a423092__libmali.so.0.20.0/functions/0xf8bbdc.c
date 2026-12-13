// 功能：功能未能确认；可见对 DAT_00000034 执行掩码为 0xfe 的按位与操作。
// rea decompile_all
// name: FUN_00f8bbdc
// address: 0xf8bbdc
// body: available
// range: 0xf8bbdc-0xf8bd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8bbdc(long *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  uVar3 = (uint)param_2;
  if (*(code **)(*param_1 + 0x200) == FUN_00f8b4f4) {
    if (param_3 == 0) {
      param_3 = uVar3;
    }
    plVar4 = operator_new(0x48);
    FUN_00f83f88(plVar4,0,0,0);
    *(uint *)(plVar4 + 6) = uVar3;
    plVar4[7] = 0;
    *(undefined4 *)(plVar4 + 8) = 1;
    *(byte *)((long)plVar4 + 0x34) = *(byte *)((long)plVar4 + 0x34) & 0xfe;
    *(uint *)((long)plVar4 + 0x44) = param_3;
    if ((int)param_1[0x24] == 0) {
      uVar1 = *(uint *)(param_1 + 0xe);
    }
    else {
      FUN_00f8b350(param_1,plVar4,0);
      uVar1 = *(uint *)(param_1 + 0xe);
    }
    lVar8 = 0;
    if (uVar1 != 0) {
      lVar8 = *(long *)(param_1[0xd] + (ulong)uVar1 * 0x20 + -0x20);
    }
    plVar5 = (long *)param_1[0x21];
    lVar7 = *plVar5;
    *plVar4 = lVar7;
    plVar4[1] = (long)plVar5;
    *(long **)(lVar7 + 8) = plVar4;
    *plVar5 = (long)plVar4;
    plVar4[3] = lVar8;
    if (*(uint *)(param_1 + 0xe) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xf8bc94);
      (*pcVar2)();
    }
    uVar6 = (ulong)*(uint *)(param_1 + 0xe);
    lVar8 = param_1[0xd];
    lVar7 = *(long *)(lVar8 + uVar6 * 0x20 + -0x20);
    if (uVar3 <= *(uint *)(lVar7 + 0x18)) goto LAB_00f8bd04;
    *(uint *)(lVar7 + 0x18) = uVar3;
    uVar3 = *(uint *)(param_1 + 0xe);
  }
  else {
    (**(code **)(*param_1 + 0x200))(param_1,param_2,0,1,param_3);
    uVar3 = *(uint *)(param_1 + 0xe);
  }
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xf8bcc8);
    (*pcVar2)();
  }
  lVar8 = param_1[0xd];
  uVar6 = (ulong)uVar3;
LAB_00f8bd04:
  if (*(long **)(*(long *)(lVar8 + uVar6 * 0x20 + -0x20) + 0x68) == (long *)param_1[0x21]) {
    DAT_00000034 = DAT_00000034 & 0xfe;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xf8bd50);
    (*pcVar2)();
  }
  lVar8 = *(long *)param_1[0x21];
  *(byte *)(lVar8 + 0x34) = *(byte *)(lVar8 + 0x34) | 1;
  return;
}

