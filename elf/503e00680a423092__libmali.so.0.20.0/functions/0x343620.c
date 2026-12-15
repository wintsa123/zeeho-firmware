// 功能：功能未能确认；函数体调用了 FUN_0053c2a0、FUN_0053c2e0。
// rea decompile_all
// name: FUN_00343620
// address: 0x343620
// body: available
// range: 0x343620-0x3437c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00343620(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  undefined1 auStack_20 [16];
  long local_10 [2];
  
  FUN_0053c2a0(auStack_20,param_1);
  iVar2 = FUN_0053c2e0(auStack_20,local_10,&local_38);
  lVar1 = local_10[0];
  while( true ) {
    if ((iVar2 != 0) || (lVar1 == 0)) {
      return 1;
    }
    local_10[0] = lVar1;
    lVar3 = FUN_00331520(lVar1);
    if (lVar3 == 0) break;
    iVar2 = (int)local_38;
    if (iVar2 != 0x11) {
      if (iVar2 == 0x12) {
        FUN_003313e0(lVar3,lVar1,0,1,0,1,0);
      }
      else if (iVar2 == 0x10) {
        FUN_003313e0(lVar3,lVar1,0,0,0,0,1);
      }
      iVar2 = FUN_0032da00(lVar3);
      if (iVar2 == 0) goto LAB_003436a8;
LAB_0034371c:
      thunk_FUN_003a4640(lVar3);
      goto LAB_00343724;
    }
    FUN_003313e0(lVar3,lVar1,0,1,0,0,0);
    iVar2 = FUN_0032da00(lVar3);
    if (iVar2 != 0) goto LAB_0034371c;
LAB_003436a8:
    iVar2 = FUN_0053bd20(param_2,lVar1,lVar3);
    if (iVar2 != 0) goto LAB_0034371c;
    iVar2 = FUN_0053c2e0(auStack_20,local_10,&local_38);
    lVar1 = local_10[0];
  }
  FUN_0053c2a0(local_10,param_2);
  while ((iVar2 = FUN_0053c2e0(local_10,&local_28,&local_30), iVar2 == 0 && (local_28 != 0))) {
    thunk_FUN_003a4640(local_30);
  }
LAB_00343724:
  FUN_0053c2e0(auStack_20,local_10,&local_38);
  return 0;
}

