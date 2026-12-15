// 功能：功能未能确认；函数体调用了 FUN_00a2e318。
// rea decompile_all
// name: FUN_00a2e4d0
// address: 0xa2e4d0
// body: available
// range: 0xa2e4d0-0xa2e7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a2e4d0(long param_1)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined4 local_8 [2];
  
  puVar9 = *(uint **)(param_1 + 0x38);
  plVar11 = *(long **)(puVar9 + 2);
  if (plVar11 != (long *)0x0) {
    if (*(uint *)((long)plVar11 + 0xc) < 2) {
      uVar7 = *puVar9;
      if ((uVar7 == *(uint *)plVar11[0xc]) && ((char)plVar11[1] != '\0')) {
LAB_00a2e6f8:
        lVar10 = *plVar11;
        if ((lVar10 != 0) && (uVar1 = *(uint *)(lVar10 + 0xc), 1 < uVar1)) {
          lVar12 = (long)((ulong)uVar1 * 4) >> 2;
          puVar9 = *(uint **)(lVar10 + 0x60);
          do {
            lVar5 = lVar12 >> 1;
            lVar13 = lVar5;
            if (puVar9[lVar5] < uVar7) {
              lVar13 = lVar12;
            }
            else {
              while( true ) {
                lVar5 = lVar13 >> 1;
                if (lVar13 < 1) goto LAB_00a2e754;
                if (puVar9[lVar5] < uVar7) break;
                lVar13 = lVar5;
              }
            }
            puVar9 = puVar9 + lVar5 + 1;
            lVar12 = (lVar13 - lVar5) + -1;
          } while (0 < lVar12);
LAB_00a2e754:
          if ((puVar9 != *(uint **)(lVar10 + 0x60) + uVar1) && (*puVar9 <= uVar7)) {
            puVar9 = (uint *)(lVar10 + 0x98);
            if (*(char *)(lVar10 + 8) == '\0') {
              puVar9 = (uint *)(plVar11 + 0x13);
            }
            goto LAB_00a2e510;
          }
        }
LAB_00a2e6c8:
        puVar9 = (uint *)(plVar11 + 0x13);
        goto LAB_00a2e510;
      }
    }
    else {
      puVar8 = (uint *)plVar11[0xc];
      uVar3 = (ulong)*(uint *)((long)plVar11 + 0xc);
      uVar7 = *puVar9;
      lVar10 = (long)(uVar3 * 4) >> 2;
      puVar6 = puVar8;
      do {
        lVar13 = lVar10 >> 1;
        lVar12 = lVar13;
        if (puVar6[lVar13] < uVar7) {
          lVar12 = lVar10;
        }
        else {
          while( true ) {
            lVar13 = lVar12 >> 1;
            if (lVar12 < 1) goto LAB_00a2e654;
            if (puVar6[lVar13] < uVar7) break;
            lVar12 = lVar13;
          }
        }
        puVar6 = puVar6 + lVar13 + 1;
        lVar10 = (lVar12 - lVar13) + -1;
      } while (0 < lVar10);
LAB_00a2e654:
      if (((puVar8 + uVar3 != puVar6) && (*puVar6 <= uVar7)) && ((char)plVar11[1] != '\0')) {
        puVar9 = puVar8 + uVar3;
        lVar10 = (long)(uVar3 * 4) >> 2;
        do {
          lVar13 = lVar10 >> 1;
          lVar12 = lVar13;
          if (puVar8[lVar13] < uVar7) {
            lVar12 = lVar10;
          }
          else {
            while( true ) {
              lVar13 = lVar12 >> 1;
              if (lVar12 < 1) goto LAB_00a2e6b4;
              if (puVar8[lVar13] < uVar7) break;
              lVar12 = lVar13;
            }
          }
          puVar8 = puVar8 + lVar13 + 1;
          lVar10 = (lVar12 - lVar13) + -1;
        } while (0 < lVar10);
LAB_00a2e6b4:
        if ((puVar9 != puVar8) && (*puVar8 <= uVar7)) goto LAB_00a2e6f8;
        goto LAB_00a2e6c8;
      }
    }
  }
  puVar9 = puVar9 + 4;
LAB_00a2e510:
  puVar9[0] = 0xffffffff;
  puVar9[1] = 0xffffffff;
  lVar12 = *(long *)(param_1 + 0x78);
  lVar13 = *(long *)(param_1 + 0x80);
  lVar10 = lVar12;
  if (lVar12 == lVar13) {
    return 1;
  }
  do {
    uVar3 = lVar10 - lVar12 >> 3;
    local_8[0] = (undefined4)uVar3;
    lVar12 = (uVar3 & 0xffffffff) * 0x18;
    plVar11 = *(long **)(*(long *)(param_1 + 0x38) + lVar12 + 8);
    if (plVar11 == (long *)0x0) {
LAB_00a2e534:
      cVar2 = FUN_00a2e318(param_1,0,local_8);
joined_r0x00a2e548:
      if (cVar2 == '\0') {
        return 0;
      }
    }
    else {
      if ((char)plVar11[1] == '\0') {
        cVar2 = FUN_00a2e318(param_1,0,local_8);
        goto joined_r0x00a2e548;
      }
      while ((plVar4 = (long *)*plVar11, plVar4 != (long *)0x0 && (*(char *)(plVar4 + 1) != '\0')))
      {
        plVar11 = plVar4;
      }
      if (*(int *)(*(long *)(param_1 + 0x38) + lVar12) == *(int *)plVar11[0xc]) goto LAB_00a2e534;
    }
    if (lVar13 == lVar10 + 8) {
      return 1;
    }
    lVar10 = lVar10 + 8;
    lVar12 = *(long *)(param_1 + 0x78);
  } while( true );
}

