// 功能：功能未能确认；检查条件 *param_2 != 1。
// rea decompile_all
// name: FUN_006efe64
// address: 0x6efe64
// body: available
// range: 0x6efe64-0x6effa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006efe64(long param_1,int *param_2,undefined1 param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined1 auStack_10 [8];
  long local_8;
  
  if (*param_2 != 1) {
    FUN_00f94478();
    return;
  }
  lVar6 = *(long *)(param_2 + 4);
  lVar8 = *(long *)(*(long *)(param_1 + 0x100) + 0x828);
  if (0 < lVar6) {
    lVar2 = lVar8 + 0x58;
    uVar7 = 0;
    do {
      lVar3 = lVar2;
      if (*(long *)(lVar8 + 0x60) == 0) {
LAB_006efefc:
        local_8 = lVar8 + 0x80;
        lVar3 = FUN_006ed0ec(lVar8 + 0x50,lVar3,&DAT_0127f8e8,&local_8,auStack_10);
      }
      else {
        lVar5 = *(long *)(lVar8 + 0x60);
        do {
          while (*(ulong *)(lVar8 + 0x80) <= *(ulong *)(lVar5 + 0x20)) {
            plVar1 = (long *)(lVar5 + 0x10);
            lVar3 = lVar5;
            lVar5 = *plVar1;
            if (*plVar1 == 0) goto LAB_006efee8;
          }
          lVar5 = *(long *)(lVar5 + 0x18);
        } while (lVar5 != 0);
LAB_006efee8:
        if ((lVar2 == lVar3) || (*(ulong *)(lVar8 + 0x80) < *(ulong *)(lVar3 + 0x20)))
        goto LAB_006efefc;
      }
      lVar3 = *(long *)(lVar3 + 0x28);
      puVar4 = *(undefined1 **)(lVar3 + 0x38);
      if (puVar4 < *(undefined1 **)(lVar3 + 0x30)) {
        *(undefined1 **)(lVar3 + 0x38) = puVar4 + 1;
        *puVar4 = param_3;
      }
      else {
        FUN_0101f140(lVar3 + 0x20,param_3);
      }
      uVar7 = uVar7 + 1;
    } while ((long)(ulong)uVar7 < lVar6);
  }
  return;
}

