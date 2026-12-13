// 功能：功能未能确认；函数体调用了 FUN_00e42e98、FUN_00cbb2dc。
// rea decompile_all
// name: FUN_00d21d90
// address: 0xd21d90
// body: available
// range: 0xd21d90-0xd21f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d21d90(long param_1,undefined8 *param_2,long param_3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_38;
  long local_30;
  undefined1 *local_28;
  long local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_38 = 0;
  local_30 = 0;
  local_28 = (undefined1 *)0x0;
  local_20 = 0;
  cVar1 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],&local_38,
                       0,1);
  cVar2 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3],
                       &local_28,0,1);
  if ((cVar1 == '\0') || (local_30 != 0)) {
    if (cVar2 == '\0') {
      return 0;
    }
    if (local_20 != 0) {
      if (cVar1 == '\0') {
        if (local_20 == 1) {
          uVar3 = FUN_00cbb2dc(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                               *local_28,param_3,*(undefined8 *)(param_1 + 0x18));
          return uVar3;
        }
        return 0;
      }
      lVar4 = FUN_01005f70(&local_38,local_28,local_20,0);
      if (lVar4 != -1) {
        uVar3 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
        uVar6 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        uVar5 = FUN_00f04f48(*(undefined8 *)(param_3 + 0x18));
        uVar5 = FUN_00e9566c(uVar5,lVar4,0);
        local_18[0] = "strpbrk";
        local_7 = 1;
        local_8 = 3;
        uVar3 = FUN_0075eeb8(param_3,uVar3,uVar6,uVar5,local_18);
        return uVar3;
      }
    }
  }
  uVar3 = FUN_00e98624(*param_2);
  return uVar3;
}

