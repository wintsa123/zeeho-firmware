// 功能：功能未能确认；函数体调用了 FUN_005e1f14。
// rea decompile_all
// name: FUN_0094beac
// address: 0x94beac
// body: available
// range: 0x94beac-0x94bf7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094beac(long param_1,ulong param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  ulong local_8;
  
  iVar8 = 0;
  puVar7 = *(ulong **)(param_2 + 0x70);
  puVar1 = puVar7 + (ulong)*(uint *)(param_2 + 0x78) * 2;
  do {
    if (puVar7 == puVar1) {
      *(int *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_2 + 0xd8) * 4) = iVar8;
      puVar7 = *(ulong **)(param_1 + 0x38);
      if (puVar7 == *(ulong **)(param_1 + 0x40)) {
        local_8 = param_2;
        FUN_005e1f14(param_1 + 0x30,&local_8);
      }
      else {
        lVar4 = 0;
        if (puVar7 != (ulong *)0x0) {
          *puVar7 = param_2;
          lVar4 = *(long *)(param_1 + 0x38);
        }
        *(long *)(param_1 + 0x38) = lVar4 + 8;
      }
      return;
    }
    puVar5 = *(ulong **)((*puVar7 & 0xfffffffffffffff8) + 0x20);
    puVar2 = puVar5 + (ulong)*(uint *)((*puVar7 & 0xfffffffffffffff8) + 0x28) * 2;
    if (puVar5 != puVar2) {
      uVar6 = 0;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 2;
        uVar3 = uVar3 & 0xfffffffffffffff8;
        if ((*(byte *)(uVar3 + 0xfd) >> 2 & 1) == 0) {
          if ((uVar3 != uVar6) && (uVar6 != 0)) goto LAB_0094bf24;
          uVar6 = uVar3;
        }
      } while (puVar2 != puVar5);
      if (param_2 == uVar6) {
        iVar8 = iVar8 + 1;
      }
    }
LAB_0094bf24:
    puVar7 = puVar7 + 2;
  } while( true );
}

