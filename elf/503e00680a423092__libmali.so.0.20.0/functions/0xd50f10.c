// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d50f10
// address: 0xd50f10
// body: available
// range: 0xd50f10-0xd510c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d50f10(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  size_t sVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = operator_new(0xa8);
    puVar1 = puVar3 + 4;
    puVar3[1] = 0;
    puVar3[4] = puVar1;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[5] = puVar1;
    puVar3[6] = puVar1;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = puVar3 + 10;
    puVar3[0xb] = puVar3 + 10;
    *puVar3 = &PTR_FUN_01386880;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    puVar3[0x12] = 0;
    *(undefined4 *)(puVar3 + 0x13) = 0;
    *(undefined4 *)((long)puVar3 + 0x9c) = 0;
    plVar6 = (long *)*param_1;
    *param_1 = (long)puVar3;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))(plVar6,*(code **)(*plVar6 + 8),param_3,param_4);
      puVar3 = (undefined8 *)*param_1;
    }
  }
  FUN_00d50588(puVar3,param_2,param_3,param_4);
  if (DAT_013f46a8 != 0) {
    if (*(long *)((long)DAT_013f45e8 + -0x18) != 0) {
      auVar7 = FUN_00f0c9c8(param_2);
      sVar5 = auVar7._8_8_;
      if ((sVar5 != *(size_t *)((long)DAT_013f45e8 + -0x18)) ||
         ((sVar5 != 0 && (iVar2 = memcmp(auVar7._0_8_,DAT_013f45e8,sVar5), iVar2 != 0))))
      goto LAB_00d50f64;
    }
    FUN_00d50da8(param_1,"BlockFrequencyDAGs",0x12);
  }
LAB_00d50f64:
  if (DAT_013f4cd0 != '\0') {
    if (*(long *)((long)DAT_013f49b8 + -0x18) != 0) {
      auVar7 = FUN_00f0c9c8(param_2);
      sVar5 = auVar7._8_8_;
      if (sVar5 != *(size_t *)((long)DAT_013f49b8 + -0x18)) {
        return;
      }
      if ((sVar5 != 0) && (iVar2 = memcmp(auVar7._0_8_,DAT_013f49b8,sVar5), iVar2 != 0)) {
        return;
      }
    }
    uVar4 = thunk_FUN_010210a8();
    param_1 = (long *)*param_1;
    if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00d50fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x18))(param_1,uVar4);
      return;
    }
  }
  return;
}

