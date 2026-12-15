// 功能：功能未能确认；函数体调用了 FUN_00e784cc、FUN_00ed17cc。
// rea decompile_all
// name: FUN_00d82144
// address: 0xd82144
// body: available
// range: 0xd82144-0xd82347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d82144(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  uVar4 = param_1 & 0xfffffffffffffff8;
  lVar5 = uVar4 + 0x38;
  if (((uint)param_1 >> 2 & 1) == 0) {
    cVar2 = FUN_00e784cc(lVar5,0xffffffff,0x15);
    if ((cVar2 == '\0') && (cVar2 = FUN_00ed17cc(uVar4,0x15), cVar2 == '\0')) {
      cVar2 = FUN_00e784cc(lVar5,0xffffffff,0x35);
      goto joined_r0x00d8220c;
    }
    cVar2 = FUN_00e784cc(lVar5,0xffffffff,5);
    if (cVar2 == '\0') {
      cVar2 = FUN_00ed17cc(uVar4,5);
      goto joined_r0x00d822bc;
    }
  }
  else {
    cVar2 = FUN_00e784cc(lVar5,0xffffffff,0x15);
    if ((cVar2 != '\0') || (cVar2 = FUN_00ed17cc(uVar4,0x15), cVar2 != '\0')) {
      cVar2 = FUN_007f8f8c(uVar4,5);
joined_r0x00d822bc:
      if (cVar2 == '\0') {
        return 0;
      }
    }
  }
  cVar2 = FUN_00e784cc(lVar5,0xffffffff,0x35);
joined_r0x00d8220c:
  if (((cVar2 != '\0') || (cVar2 = FUN_00ed17cc(uVar4,0x35), cVar2 != '\0')) ||
     ((*(byte *)(param_2 + 0x17) >> 5 & 1) == 0)) {
    return 0;
  }
  auVar6 = FUN_00f0c9c8(param_2);
  lVar5 = **(long **)(*(long *)(param_2 + 0x18) + 0x10);
  if (*(char *)(lVar5 + 8) == '\x10') {
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    uVar3 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
    uVar3 = FUN_00d81c94(param_2,auVar6._0_8_,auVar6._8_8_,uVar1,lVar5,param_3,param_4,uVar3,param_5
                         ,param_1);
    return uVar3;
  }
  uVar3 = FUN_00d7a188(param_2,auVar6._0_8_,auVar6._8_8_,*(undefined4 *)(param_2 + 0x24),lVar5,
                       param_3,param_4,param_5,param_1);
  return uVar3;
}

