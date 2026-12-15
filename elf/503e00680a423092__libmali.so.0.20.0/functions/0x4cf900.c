// 功能：功能未能确认；函数体调用了 FUN_0050c240、FUN_004c8740。
// rea decompile_all
// name: FUN_004cf900
// address: 0x4cf900
// body: available
// range: 0x4cf900-0x4cfa7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004cf900(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = *(long *)(param_1 + 0x30);
  do {
    if (lVar5 == 0) {
      return 1;
    }
    lVar6 = *(long *)(param_1 + 0x38);
    lVar7 = *(long *)(lVar5 + 8);
joined_r0x004cf920:
    if (lVar6 != 0) {
      do {
        for (lVar1 = *(long *)(lVar7 + 0x38); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x20)) {
          if (*(long *)(lVar6 + 0x10) == *(long *)(lVar1 + 0x10)) goto LAB_004cf948;
        }
        lVar1 = FUN_0050c240(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0xc0),
                             lVar7,*(long *)(lVar6 + 0x10),1);
        if (lVar1 == 0) {
          return 0;
        }
        lVar1 = *(long *)(lVar7 + 0x28);
        if (lVar1 == 0) {
          lVar1 = *(long *)(lVar7 + 0x38);
          lVar2 = 0;
          uVar4 = 0xffffffffffffffff;
          if (lVar1 == 0) goto code_r0x004cfa70;
LAB_004cf9d0:
          do {
            while ((lVar3 = *(long *)(lVar1 + 0x10),
                   *(long *)(lVar3 + 0x50) == *(long *)(lVar7 + 0x50) &&
                   (*(ulong *)(lVar3 + 0x78) < uVar4))) {
              lVar1 = *(long *)(lVar1 + 0x20);
              lVar2 = lVar3;
              uVar4 = *(ulong *)(lVar3 + 0x78);
              if (lVar1 == 0) goto LAB_004cfa0c;
            }
            lVar1 = *(long *)(lVar1 + 0x20);
          } while (lVar1 != 0);
        }
        else {
          lVar2 = 0;
          uVar4 = 0xffffffffffffffff;
          do {
            lVar3 = *(long *)(lVar1 + 0x10);
            if ((((*(int *)(lVar3 + 0x48) != 0x48) && (*(int *)(lVar3 + 0x48) != 0x13f)) &&
                (*(long *)(lVar3 + 0x50) == *(long *)(lVar7 + 0x50))) &&
               (*(ulong *)(lVar3 + 0x78) < uVar4)) {
              lVar2 = lVar3;
              uVar4 = *(ulong *)(lVar3 + 0x78);
            }
            lVar1 = *(long *)(lVar1 + 0x20);
          } while (lVar1 != 0);
          lVar1 = *(long *)(lVar7 + 0x38);
          if (lVar1 != 0) goto LAB_004cf9d0;
        }
LAB_004cfa0c:
        if ((lVar2 == 0) || (*(ulong *)(lVar7 + 0x78) <= *(ulong *)(lVar2 + 0x78))) {
LAB_004cf948:
          lVar6 = *(long *)(lVar6 + 0x20);
        }
        else {
          FUN_004c8740(lVar2,lVar7);
          lVar6 = *(long *)(lVar6 + 0x20);
        }
        if (lVar6 == 0) break;
      } while( true );
    }
    lVar5 = *(long *)(lVar5 + 0x18);
  } while( true );
code_r0x004cfa70:
  lVar6 = *(long *)(lVar6 + 0x20);
  goto joined_r0x004cf920;
}

