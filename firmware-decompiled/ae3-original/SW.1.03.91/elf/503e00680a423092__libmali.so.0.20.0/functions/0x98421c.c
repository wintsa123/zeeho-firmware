// 功能：功能未能确认；函数体调用了 FUN_00982d34、FUN_0097fa98。
// rea decompile_all
// name: FUN_0098421c
// address: 0x98421c
// body: available
// range: 0x98421c-0x9843ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098421c(undefined8 param_1,long param_2,char *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  ulong uVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined2 local_8;
  undefined1 local_6;
  
  if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x10) == 0) {
    sVar4 = *(short *)(param_2 + 0x1c);
    uVar3 = *(ulong *)(param_3 + 0x20) >> 3;
    if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x18) == 0) goto LAB_0098429c;
    auVar5 = ZEXT816(0);
LAB_0098427c:
    uVar2 = FUN_00982d34(param_1);
    FUN_0097fa98(param_1,param_2,0x49,uVar2);
  }
  else {
    auVar5 = FUN_00ef0c6c();
    sVar4 = *(short *)(param_2 + 0x1c);
    uVar3 = *(ulong *)(param_3 + 0x20) >> 3;
    if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x18) != 0) goto LAB_0098427c;
  }
  if (auVar5._8_8_ != 0) {
    FUN_009813d8(param_1,param_2,3,auVar5._0_8_,auVar5._8_8_);
  }
LAB_0098429c:
  if ((((uVar3 != 0) && (1 < (ushort)(sVar4 - 0xfU))) && (sVar4 != 0x1f)) && (sVar4 != 0x42)) {
    local_6 = 0;
    FUN_0097e9e0(param_1,param_2 + 8,0xb,&local_8,uVar3);
  }
  if (sVar4 == 0x1f) {
    uVar2 = FUN_00982d34(param_1,*(undefined8 *)
                                  (param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x20));
    FUN_0097fa98(param_1,param_2,0x1d,uVar2);
  }
  if ((*(uint *)(param_3 + 0x1c) >> 2 & 1) == 0) {
    pcVar1 = param_3;
    if (*param_3 != '\x0f') {
      pcVar1 = *(char **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
    }
    if (*(int *)(param_3 + 0x18) != 0) {
      FUN_0097ec28(param_1,param_2,*(int *)(param_3 + 0x18),pcVar1);
    }
  }
  if ((param_3[0x38] == '\0') || (1 < (ushort)(sVar4 - 0xfU))) {
    return;
  }
  local_6 = 1;
  local_8 = 6;
  FUN_0097e9e0(param_1,param_2 + 8,0x33,&local_8,*(undefined4 *)(param_3 + 0x34));
  return;
}

