// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a02948
// address: 0xa02948
// body: available
// range: 0xa02948-0xa02c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a02948(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  
  lVar7 = *(long *)(param_1 + 0x78);
  uVar3 = *(uint *)(lVar7 + 0x20);
  if (uVar3 == 0) {
    return;
  }
  uVar14 = 0;
  do {
    uVar2 = uVar14 & 0x7fffffff;
    lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + (ulong)uVar2 * 0x10 + 8);
    if (lVar7 != 0) {
      if (*(char *)(lVar7 + 3) < '\0') {
        lVar7 = *(long *)(lVar7 + 0x18);
        if (lVar7 == 0) goto LAB_00a02a84;
        cVar4 = *(char *)(lVar7 + 3);
        while (cVar4 < '\0') {
          lVar7 = *(long *)(lVar7 + 0x18);
          if (lVar7 == 0) goto LAB_00a02a84;
          cVar4 = *(char *)(lVar7 + 3);
        }
      }
      uVar1 = uVar2 + 1;
      if (*(uint *)(param_1 + 0x120) < uVar1) {
        uVar16 = (ulong)uVar1;
        uVar6 = (ulong)*(uint *)(param_1 + 0x120);
        if (uVar16 < uVar6) {
          *(uint *)(param_1 + 0x120) = uVar1;
          lVar7 = *(long *)(param_1 + 0x118);
        }
        else {
          if (uVar16 <= uVar6) goto LAB_00a029dc;
          if (*(uint *)(param_1 + 0x124) < uVar16) {
            FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar16,8);
            uVar6 = (ulong)*(uint *)(param_1 + 0x120);
          }
          lVar7 = *(long *)(param_1 + 0x118);
          uVar13 = *(undefined8 *)(param_1 + 0x128);
          puVar12 = (undefined8 *)(lVar7 + uVar6 * 8);
          puVar15 = (undefined8 *)(lVar7 + uVar16 * 8);
          if (puVar12 != puVar15) {
            uVar10 = (ulong)puVar12 >> 3 & 1;
            uVar8 = (ulong)((long)puVar15 - (long)(puVar12 + 1)) >> 3;
            uVar16 = uVar8 + 1;
            uVar11 = uVar16;
            if (uVar10 < uVar16) {
              uVar11 = uVar10;
            }
            if (uVar16 < 7) {
              uVar11 = uVar16;
LAB_00a02af8:
              *puVar12 = uVar13;
              puVar15 = puVar12 + 1;
              if (uVar11 == 1) {
LAB_00a02bfc:
                puVar12 = puVar15;
              }
              else {
                puVar12[1] = uVar13;
                puVar15 = puVar12 + 2;
                if (uVar11 == 2) goto LAB_00a02bfc;
                puVar12[2] = uVar13;
                puVar15 = puVar12 + 3;
                if (uVar11 == 3) goto LAB_00a02bfc;
                puVar12[3] = uVar13;
                puVar15 = puVar12 + 4;
                if (uVar11 == 4) goto LAB_00a02bfc;
                puVar12[4] = uVar13;
                puVar15 = puVar12 + 5;
                if (uVar11 != 6) goto LAB_00a02bfc;
                puVar12[5] = uVar13;
                puVar12 = puVar12 + 6;
              }
              if (uVar16 != uVar11) goto LAB_00a02b54;
            }
            else {
              if (uVar11 != 0) goto LAB_00a02af8;
LAB_00a02b54:
              uVar10 = ((uVar16 - uVar11) - 2 >> 1) + 1;
              if (uVar11 != uVar8) {
                uVar8 = 0;
                puVar15 = (undefined8 *)(lVar7 + (uVar11 + uVar6) * 8);
                do {
                  puVar15[1] = uVar13;
                  *puVar15 = uVar13;
                  uVar8 = uVar8 + 1;
                  puVar15 = puVar15 + 2;
                } while (uVar8 < uVar10);
                puVar12 = puVar12 + uVar10 * 2;
                if (uVar10 * 2 == uVar16 - uVar11) goto LAB_00a02ba0;
              }
              *puVar12 = uVar13;
            }
LAB_00a02ba0:
            lVar7 = *(long *)(param_1 + 0x118);
          }
          *(uint *)(param_1 + 0x120) = uVar1;
        }
      }
      else {
LAB_00a029dc:
        lVar7 = *(long *)(param_1 + 0x118);
      }
      plVar5 = operator_new(0x78);
      *(undefined4 *)(plVar5 + 1) = 0;
      *(undefined4 *)((long)plVar5 + 0x74) = 0;
      *(undefined4 *)((long)plVar5 + 0xc) = 2;
      *(undefined4 *)(plVar5 + 9) = 0;
      *(undefined4 *)((long)plVar5 + 0x4c) = 2;
      *plVar5 = (long)(plVar5 + 2);
      plVar5[8] = (long)(plVar5 + 10);
      plVar5[0xc] = 0;
      plVar5[0xd] = 0;
      *(uint *)(plVar5 + 0xe) = uVar14 | 0x80000000;
      *(long **)(lVar7 + (ulong)uVar2 * 8) = plVar5;
      lVar7 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar2 * 8);
      FUN_00a0e7c8(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x70),
                   *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),param_1 + 0xb0);
      uVar9 = 0;
      if (*(char *)(*(long *)(param_1 + 0x78) + 0x10) != '\0') {
        uVar9 = *(undefined1 *)
                 ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                             ((ulong)*(uint *)(lVar7 + 0x70) & 0x7fffffff) * 0x10) &
                  0xfffffffffffffff8) + 0x1d);
      }
      FUN_00a11618(*(undefined8 *)(param_1 + 0xa8),lVar7,uVar9);
      FUN_00a01c58(param_1,lVar7,0);
    }
LAB_00a02a84:
    uVar14 = uVar14 + 1;
    if (uVar14 == uVar3) {
      return;
    }
    lVar7 = *(long *)(param_1 + 0x78);
  } while( true );
}

