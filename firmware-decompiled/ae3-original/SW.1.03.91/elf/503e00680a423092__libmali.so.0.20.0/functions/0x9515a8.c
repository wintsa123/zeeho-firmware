// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_009515a8
// address: 0x9515a8
// body: available
// range: 0x9515a8-0x9516e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009515a8(long param_1,uint param_2,long param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  long extraout_x1;
  
  if (param_3 != 0) {
    uVar4 = FUN_00efe4a4(*(undefined8 *)(param_3 + 0x28));
    if (*(char *)(param_3 + 0x10) == '\x03') {
      uVar3 = FUN_00ea30a4(uVar4,param_3);
    }
    else {
      uVar3 = 0;
    }
    if (param_2 < uVar3) {
      param_2 = uVar3;
    }
    iVar2 = FUN_00ec7ecc(param_3);
    if (iVar2 != 0) {
      uVar3 = 0xffffffff;
      iVar2 = FUN_00ec7ecc(param_3);
      if (iVar2 == 0) {
        if (param_2 != 0xffffffff) goto joined_r0x00951620;
      }
      else {
        uVar3 = 0x1f - (int)LZCOUNT(iVar2);
        if (param_2 < uVar3) goto joined_r0x00951620;
      }
      FUN_00ec8548(param_3);
      if (extraout_x1 != 0) goto joined_r0x00951620;
    }
  }
  uVar3 = param_2;
joined_r0x00951620:
  if (uVar3 == 0) {
    return;
  }
  plVar5 = *(long **)(param_1 + 0x88);
  if (*(uint *)(plVar5 + 0xe) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x95163c);
    (*pcVar1)();
  }
  if ((byte)(*(char *)(*(long *)(plVar5[0xd] + (ulong)*(uint *)(plVar5 + 0xe) * 0x20 + -0x20) + 0x94
                      ) - 1U) < 2) {
                    /* WARNING: Could not recover jumptable at 0x009516e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0x208))(plVar5,1 << (ulong)(uVar3 & 0x1f),0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009516bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x200))(plVar5,1 << (ulong)(uVar3 & 0x1f),0,1,0);
  return;
}

