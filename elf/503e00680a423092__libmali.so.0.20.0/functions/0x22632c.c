// 功能：功能未能确认；函数体调用了 FUN_00c2440c、FUN_00f0c064。
// rea decompile_all
// name: FUN_0022632c
// address: 0x22632c
// body: available
// range: 0x22632c-0x226493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022632c(long *param_1,long param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long local_20;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_18[0] = &local_20;
  cVar2 = FUN_00c2440c(local_18);
  if ((cVar2 != '\0') && (cVar2 = FUN_00f0c064(param_2,3), cVar2 == '\0')) {
    bVar1 = false;
    if (*(long *)(local_20 + 8) != 0) {
      bVar1 = *(long *)(*(long *)(local_20 + 8) + 8) == 0;
    }
    cVar2 = FUN_00226138(local_20,bVar1);
    if ((cVar2 == '\0') && (cVar2 = FUN_00226138(param_3,0), cVar2 != '\0')) {
      local_8 = 1;
      local_7 = 1;
      uVar4 = FUN_00c21a94(*(undefined8 *)(*param_1 + 0x10),param_3,local_18);
      uVar6 = *(undefined8 *)(*param_1 + 0x10);
      uVar3 = FUN_00e43630(*(undefined4 *)param_1[1]);
      uVar4 = FUN_00c89800(uVar6,uVar3,local_20,uVar4);
      lVar5 = param_1[2];
      if (((*(long *)(lVar5 + 0x30) != 0) || (*(short *)(lVar5 + 0x12) < 0)) &&
         (lVar5 = FUN_00efc268(lVar5,2), lVar5 != 0)) {
        FUN_00efbf54(uVar4,2,lVar5);
        if ((param_2 == *(long *)(param_1[2] + -0x18)) && (param_3 == *(long *)(param_1[2] + -0x30))
           ) {
          FUN_00ecf40c(uVar4);
        }
      }
      local_8 = 1;
      local_7 = 1;
      uVar4 = FUN_00ed4208(uVar4,local_18,0);
      return uVar4;
    }
  }
  return 0;
}

