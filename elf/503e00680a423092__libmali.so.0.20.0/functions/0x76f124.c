// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0076f124
// address: 0x76f124
// body: available
// range: 0x76f124-0x76f2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076f124(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined3 uStack_b;
  undefined5 local_8;
  
  if ((param_1 != param_2) && (param_2 != param_3)) {
    lVar10 = (long)param_2 - (long)param_1 >> 5;
    lVar13 = (long)param_3 - (long)param_1 >> 5;
    lVar12 = lVar13 - lVar10;
    if (lVar10 == lVar12) {
      lVar13 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_2 + lVar13);
        puVar2 = (undefined8 *)((long)param_1 + lVar13);
        lVar13 = lVar13 + 0x20;
        uVar8 = puVar1[1];
        uVar3 = *puVar2;
        uVar4 = puVar2[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar8;
        uVar8 = puVar2[2];
        puVar2[2] = puVar1[2];
        uStack_b = (undefined3)((ulong)uVar8 >> 0x28);
        local_8 = (undefined5)puVar2[3];
        *(undefined8 *)((long)puVar2 + 0x15) = *(undefined8 *)((long)puVar1 + 0x15);
        puVar1[2] = uVar8;
        *(ulong *)((long)puVar1 + 0x15) = CONCAT53(local_8,uStack_b);
        *puVar1 = uVar3;
        puVar1[1] = uVar4;
      } while (lVar13 != ((long)param_2 - (long)(param_1 + 4) & 0xffffffffffffffe0U) + 0x20);
    }
    else {
      lVar11 = lVar10;
      lVar7 = lVar13;
      if (lVar12 <= lVar10) goto LAB_0076f200;
      while( true ) {
        if (0 < lVar12) {
          lVar7 = 0;
          lVar10 = 0;
          do {
            puVar1 = (undefined8 *)((long)param_1 + lVar7 + lVar11 * 0x20);
            puVar2 = (undefined8 *)((long)param_1 + lVar7);
            lVar10 = lVar10 + 1;
            lVar7 = lVar7 + 0x20;
            uVar8 = puVar1[1];
            uVar3 = *puVar2;
            uVar4 = puVar2[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar8;
            uVar8 = puVar2[2];
            puVar2[2] = puVar1[2];
            uStack_b = (undefined3)((ulong)uVar8 >> 0x28);
            local_8 = (undefined5)puVar2[3];
            *(undefined8 *)((long)puVar2 + 0x15) = *(undefined8 *)((long)puVar1 + 0x15);
            puVar1[2] = uVar8;
            *(ulong *)((long)puVar1 + 0x15) = CONCAT53(local_8,uStack_b);
            *puVar1 = uVar3;
            puVar1[1] = uVar4;
          } while (lVar10 != lVar12);
          param_1 = param_1 + lVar10 * 4;
        }
        lVar12 = 0;
        if (lVar11 != 0) {
          lVar12 = lVar13 / lVar11;
        }
        lVar13 = lVar13 - lVar12 * lVar11;
        if (lVar13 == 0) break;
        lVar10 = lVar11 - lVar13;
        lVar13 = lVar11;
        while (lVar12 = lVar13 - lVar10, lVar11 = lVar10, lVar7 = lVar13, lVar12 <= lVar10) {
LAB_0076f200:
          lVar13 = lVar12;
          puVar1 = param_1 + lVar7 * 4;
          param_1 = puVar1 + lVar13 * -4;
          if (0 < lVar10) {
            lVar12 = 0;
            puVar2 = param_1;
            do {
              puVar6 = puVar2 + -4;
              puVar5 = puVar1 + -4;
              uVar3 = *puVar6;
              uVar8 = puVar2[-3];
              uVar9 = puVar2[-2];
              uVar4 = puVar1[-3];
              *puVar6 = *puVar5;
              puVar2[-3] = uVar4;
              uStack_b = (undefined3)((ulong)uVar9 >> 0x28);
              lVar12 = lVar12 + 1;
              puVar2[-2] = puVar1[-2];
              local_8 = (undefined5)puVar2[-1];
              *(undefined8 *)((long)puVar2 + -0xb) = *(undefined8 *)((long)puVar1 + -0xb);
              puVar1[-2] = uVar9;
              *(ulong *)((long)puVar1 + -0xb) = CONCAT53(local_8,uStack_b);
              *puVar5 = uVar3;
              puVar1[-3] = uVar8;
              puVar1 = puVar5;
              puVar2 = puVar6;
            } while (lVar12 != lVar10);
            param_1 = param_1 + lVar12 * -4;
          }
          lVar12 = 0;
          if (lVar13 != 0) {
            lVar12 = lVar7 / lVar13;
          }
          lVar10 = lVar7 - lVar12 * lVar13;
          if (lVar10 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}

