// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0071ad28
// address: 0x71ad28
// body: available
// range: 0x71ad28-0x71ae53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0071ad28(long param_1,ulong *param_2,uint param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  ulong *local_10;
  uint local_8;
  
  sVar1 = *(short *)(param_1 + 0x18);
  if (sVar1 == 0x118) {
    uVar2 = FUN_0071ad28(**(undefined8 **)(param_1 + 0x20));
  }
  else {
    if (sVar1 == 10 || sVar1 == 0x21) {
      lVar4 = *(long *)(param_1 + 0x50);
      uVar2 = true;
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
        puVar5 = *(ulong **)(lVar4 + 0x18);
      }
      else {
        puVar5 = (ulong *)**(undefined8 **)(lVar4 + 0x18);
      }
    }
    else {
      uVar2 = sVar1 == 0xb || sVar1 == 0x22;
      if (sVar1 != 0xb && sVar1 != 0x22) {
        return 0;
      }
      lVar6 = *(long *)(param_1 + 0x50);
      lVar4 = FUN_00fcdc28();
      if (*(long *)(lVar6 + 0x20) == lVar4) {
        FUN_00fd4a20(&local_10,lVar6 + 0x20);
      }
      else {
        FUN_00fd1234();
      }
      if (local_8 < 0x41) {
        puVar5 = local_10;
      }
      else {
        iVar3 = FUN_00fd9f6c(&local_10);
        if (local_8 - iVar3 < 0x41) {
          puVar5 = (ulong *)*local_10;
          *param_2 = (ulong)puVar5;
        }
        else {
          puVar5 = (ulong *)0xffffffffffffffff;
          *param_2 = 0xffffffffffffffff;
        }
        if (local_10 != (ulong *)0x0) {
          operator_delete__(local_10);
          puVar5 = (ulong *)*param_2;
        }
      }
    }
    *param_2 = (ulong)puVar5 & (1L << ((ulong)param_3 & 0x3f)) - 1U;
  }
  return uVar2;
}

