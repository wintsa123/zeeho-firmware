// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_004c3e40
// address: 0x4c3e40
// body: available
// range: 0x4c3e40-0x4c3fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c3e40(undefined8 param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  
  uVar5 = 1;
  if (*(char *)(param_2 + 0xcc) == '\0') {
    plVar12 = *(long **)(param_2 + 0xb8);
    if (plVar12 != (long *)0x0) {
      for (lVar6 = *(long *)(*plVar12 + 0x38); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x18)) {
        *(undefined8 *)(lVar6 + 0x78) = 0;
        *(undefined4 *)(lVar6 + 0xc0) = 0;
        FUN_00513e00(lVar6 + 0x80,param_1);
      }
      iVar3 = FUN_004c3c00(plVar12,param_1);
      if (iVar3 != 0) {
        for (lVar6 = *(long *)(*plVar12 + 0x38); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x18)) {
          *(undefined8 *)(lVar6 + 0x78) = 0;
        }
        *(long *)(plVar12[1] + 0x78) = plVar12[1];
        do {
          uVar4 = *(uint *)(plVar12 + 3);
          uVar1 = uVar4 - 1;
          uVar10 = (ulong)uVar1;
          if ((int)uVar1 < 0) goto LAB_004c3f5c;
          uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
          bVar2 = false;
          do {
            lVar9 = *(long *)(plVar12[4] + uVar11);
            lVar6 = *(long *)(lVar9 + 0x20);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 0x18);
              lVar6 = *(long *)(lVar6 + 8);
              for (; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
                while (lVar8 = *(long *)(lVar7 + 8), *(long *)(lVar6 + 0x78) != 0) {
                  if (*(long *)(lVar8 + 0x78) != 0) {
                    lVar6 = FUN_004c20e0(lVar8,lVar6);
                  }
                  lVar7 = *(long *)(lVar7 + 0x18);
                  if (lVar7 == 0) goto LAB_004c3f30;
                }
                lVar6 = lVar8;
              }
LAB_004c3f30:
              if (lVar6 != *(long *)(lVar9 + 0x78)) {
                *(long *)(lVar9 + 0x78) = lVar6;
                bVar2 = true;
              }
            }
            uVar4 = (int)uVar10 - 1;
            uVar10 = (ulong)uVar4;
            uVar11 = uVar11 - 8;
          } while (uVar4 != 0xffffffff);
        } while (bVar2);
        uVar4 = *(uint *)(plVar12 + 3);
LAB_004c3f5c:
        if (uVar4 != 0) {
          uVar10 = 0;
          do {
            lVar6 = *(long *)(plVar12[4] + uVar10 * 8);
            lVar9 = *(long *)(lVar6 + 0x20);
            if ((lVar9 != 0) && (*(long *)(lVar9 + 0x18) != 0)) {
              lVar7 = *(long *)(lVar6 + 0x78);
              do {
                lVar8 = *(long *)(lVar9 + 8);
                if (lVar8 != lVar7) {
                  do {
                    iVar3 = FUN_00513ea0(lVar8 + 0x80,lVar6);
                    if (iVar3 == 0) goto LAB_004c3fb0;
                    lVar8 = *(long *)(lVar8 + 0x78);
                    lVar7 = *(long *)(lVar6 + 0x78);
                  } while (lVar8 != lVar7);
                }
                lVar9 = *(long *)(lVar9 + 0x18);
              } while (lVar9 != 0);
              uVar4 = *(uint *)(plVar12 + 3);
            }
            uVar1 = (int)uVar10 + 1;
            uVar10 = (ulong)uVar1;
          } while (uVar1 < uVar4);
        }
        *(undefined1 *)(param_2 + 0xcc) = 1;
        return 1;
      }
    }
LAB_004c3fb0:
    uVar5 = 0;
  }
  return uVar5;
}

