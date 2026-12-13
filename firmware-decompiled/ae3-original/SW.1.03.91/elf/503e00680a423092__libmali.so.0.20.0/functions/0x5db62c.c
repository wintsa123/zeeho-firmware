// 功能：功能未能确认；通过 *plVar4 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005db62c
// address: 0x5db62c
// body: available
// range: 0x5db62c-0x5db7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005db62c(long param_1,long param_2)

{
  short sVar1;
  code *pcVar2;
  uint uVar3;
  long *plVar4;
  ushort *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  short *psVar10;
  ushort *puVar11;
  long *plVar12;
  
  FUN_00ae3398();
  plVar4 = *(long **)(param_1 + 0x958);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x10))(plVar4,param_2);
  }
  if (*(long *)(param_1 + 0x990) != 0) {
    memset(*(void **)(param_1 + 0x988),0,*(long *)(param_1 + 0x990) << 3);
  }
  plVar12 = *(long **)(param_2 + 0x60);
  plVar4 = *(long **)(param_2 + 0x58);
  do {
    if (plVar4 == plVar12) {
      plVar4 = *(long **)(*(long *)(param_2 + 0x38) + 0x10);
      lVar9 = *(long *)(*(long *)(param_2 + 0x38) + 0x28);
      uVar6 = (**(code **)(*plVar4 + 0x70))(plVar4);
      uVar3 = FUN_005bd27c();
      if ((1L << (uVar3 & 0x3f) & *(ulong *)(*(long *)(lVar9 + 0x118) + (ulong)(uVar3 >> 6) * 8)) !=
          0) {
        uVar7 = FUN_005bd27c(uVar6);
        uVar8 = uVar7 >> 6 & 0x3ffffff;
        *(ulong *)(*(long *)(param_1 + 0x988) + uVar8 * 8) =
             *(ulong *)(*(long *)(param_1 + 0x988) + uVar8 * 8) | 1L << ((uint)uVar7 & 0x3f);
      }
      uVar3 = FUN_005bd348(uVar6);
      if ((1L << (uVar3 & 0x3f) & *(ulong *)(*(long *)(lVar9 + 0x118) + (ulong)(uVar3 >> 6) * 8)) !=
          0) {
        uVar7 = FUN_005bd348(uVar6);
        uVar8 = uVar7 >> 6 & 0x3ffffff;
        *(ulong *)(*(long *)(param_1 + 0x988) + uVar8 * 8) =
             *(ulong *)(*(long *)(param_1 + 0x988) + uVar8 * 8) | 1L << ((uint)uVar7 & 0x3f);
      }
      return;
    }
    puVar5 = (ushort *)FUN_00a256f0(*plVar4);
    puVar11 = *(ushort **)(*plVar4 + 0xa0);
    for (; puVar5 != puVar11; puVar5 = puVar5 + 4) {
      lVar9 = *(long *)(param_1 + 0x18);
      uVar7 = (ulong)*puVar5;
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x5db7c8);
        (*pcVar2)();
      }
      psVar10 = (short *)(*(long *)(lVar9 + 0x38) +
                         (ulong)*(uint *)(*(long *)(lVar9 + 8) + uVar7 * 0x18 + 4) * 2);
      do {
        if (psVar10 == (short *)0x0) break;
        *(ulong *)(*(long *)(param_1 + 0x988) + (uVar7 >> 6) * 8) =
             *(ulong *)(*(long *)(param_1 + 0x988) + (uVar7 >> 6) * 8) | 1L << ((uint)uVar7 & 0x3f);
        sVar1 = *psVar10;
        uVar7 = (ulong)(ushort)(sVar1 + (short)uVar7);
        psVar10 = psVar10 + 1;
      } while (sVar1 != 0);
    }
    plVar4 = plVar4 + 1;
  } while( true );
}

