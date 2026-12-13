// 功能：功能未能确认；函数体调用了 FUN_0093b8d4、FUN_00b2b05c。
// rea decompile_all
// name: FUN_0093c74c
// address: 0x93c74c
// body: available
// range: 0x93c74c-0x93c887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093c74c(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long local_18;
  undefined4 local_10;
  
  auVar8 = FUN_0093b8d4(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  lVar2 = *(long *)(param_2 + 0x20);
  lVar6 = *(long *)(lVar2 + 0x28);
  uVar7 = (ulong)*(uint *)(lVar2 + 0x30);
  uVar5 = *(ulong *)(lVar2 + 0x30);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(lVar6 + 0x28) + uVar7 * 0x10),
               *(undefined8 *)(*(long *)(lVar6 + 0x28) + uVar7 * 0x10 + 8));
  if ((char)local_18 == '\x01') {
    auVar9 = FUN_0093c004(param_1,lVar6,uVar5 & 0xffffffff00000000 | uVar7);
    lVar6 = auVar9._0_8_;
    uVar7 = auVar9._8_8_ & 0xffffffff;
    uVar5 = uVar5 & 0xffffffff00000000;
  }
  local_18 = *(long *)(param_2 + 0x40);
  uVar4 = param_1[1];
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  lVar1 = (auVar8._8_8_ & 0xffffffff) * 0x10;
  lVar3 = *(long *)(auVar8._0_8_ + 0x28);
  lVar2 = lVar3 + lVar1;
  auVar8 = FUN_007e3d8c(uVar4,0x87,&local_18,*(undefined1 *)(lVar3 + lVar1),
                        *(undefined8 *)(lVar2 + 8),auVar8._0_8_,auVar8._8_8_,lVar2,lVar6,
                        uVar5 & 0xffffffff00000000 | uVar7,0);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar8;
}

