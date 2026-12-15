// 功能：功能未能确认；函数体调用了 FUN_003a5fa0、FUN_00334ce0。
// rea decompile_all
// name: FUN_0034d340
// address: 0x34d340
// body: available
// range: 0x34d340-0x34d4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034d340(long param_1,undefined8 *param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  ushort uVar1;
  short sVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = (param_3 & 0xffffffff) * 0x10;
  lVar7 = *(long *)(param_1 + 0x30);
  lVar5 = *(long *)(lVar7 + lVar6);
  if (lVar5 == 0) {
    uVar3 = FUN_003a5fa0(param_4,lVar7 + lVar6,0xc0,6);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    puVar4 = *(undefined8 **)(lVar7 + lVar6);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    puVar4[0x17] = 0;
    lVar5 = *(long *)(lVar7 + lVar6);
  }
  lVar6 = *(long *)(param_1 + 0x38);
  if (lVar6 == 0) {
    uVar3 = FUN_003a5fa0(param_4,param_1 + 0x38,0x20,6);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    puVar4 = *(undefined8 **)(param_1 + 0x38);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    lVar6 = *(long *)(param_1 + 0x38);
  }
  uVar1 = *(ushort *)(param_1 + 0x24);
  *(long *)(lVar5 + 0x18) = lVar6;
  *(ushort *)(lVar5 + 8) = *(ushort *)(lVar5 + 8) & 0xe000 | uVar1 & 0x1fff;
  *(short *)(lVar5 + 0xc) = (short)*(undefined4 *)(param_2 + 2) + -1;
  *(short *)(lVar5 + 0xe) = (short)*(undefined4 *)((long)param_2 + 0x14) + -1;
  sVar2 = FUN_00334ce0(*(undefined4 *)(param_2 + 3));
  *(ushort *)(lVar5 + 8) = sVar2 << 0xd | *(ushort *)(lVar5 + 8) & 0x1fff;
  *(undefined8 *)(lVar6 + 0x10) = *param_2;
  *(undefined8 *)(lVar6 + 8) = *param_2;
  *(undefined8 *)(lVar6 + 0x18) = param_2[1];
  *(int *)(lVar6 + 4) = (int)param_2[1] - (int)*param_2;
  FUN_003a61c0(param_5,lVar5,0xc0);
  FUN_003a61c0(param_5,lVar6,0x20);
  return 0;
}

