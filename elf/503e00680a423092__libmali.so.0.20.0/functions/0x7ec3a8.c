// 功能：功能未能确认；函数体调用了 FUN_007e9178、FUN_00ffe354。
// rea decompile_all
// name: FUN_007ec3a8
// address: 0x7ec3a8
// body: available
// range: 0x7ec3a8-0x7ec4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ec3a8(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint unaff_w19;
  long lVar6;
  ulong unaff_x27;
  undefined1 auVar7 [16];
  
  uVar3 = *(uint *)(param_3 + 1);
  if (uVar3 < 0x10000) {
    lVar5 = *param_3;
  }
  else {
    lVar5 = *param_3;
    do {
      unaff_w19 = unaff_w19 & 0xfffff000;
      unaff_x27 = unaff_x27 & 0xffffffffffffff00 | 1;
      lVar6 = (ulong)(uVar3 - 0xffff) * 0x10;
      auVar7 = FUN_007e9178(param_1,param_2,unaff_x27,0,lVar5 + lVar6,0xffff,unaff_w19);
      uVar4 = lVar6 >> 4;
      *(uint *)(param_3 + 1) = (uint)uVar4;
      if (*(uint *)((long)param_3 + 0xc) <= (uint)uVar4) {
        FUN_00ffe354(param_3,param_3 + 2,0,0x10);
        uVar4 = (ulong)*(uint *)(param_3 + 1);
      }
      iVar2 = (int)uVar4;
      lVar5 = *param_3;
      pauVar1 = (undefined1 (*) [16])(lVar5 + uVar4 * 0x10);
      if (pauVar1 != (undefined1 (*) [16])0x0) {
        *pauVar1 = auVar7;
        iVar2 = (int)param_3[1];
        lVar5 = *param_3;
      }
      uVar3 = iVar2 + 1;
      *(uint *)(param_3 + 1) = uVar3;
    } while (0xffff < uVar3);
  }
  FUN_007e9178(param_1,param_2,1,0,lVar5,uVar3,0);
  return;
}

