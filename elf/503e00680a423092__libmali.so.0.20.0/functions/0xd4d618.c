// 功能：功能未能确认；函数体调用了 FUN_00d4be88、FUN_00d4d42c。
// rea decompile_all
// name: FUN_00d4d618
// address: 0xd4d618
// body: available
// range: 0xd4d618-0xd4d7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d4d618(long param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint *puVar5;
  ulong uVar6;
  long *plVar7;
  uint *puVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined4 local_8 [2];
  
  puVar5 = *(uint **)(param_1 + 0x38);
  plVar10 = *(long **)(puVar5 + 2);
  if (plVar10 != (long *)0x0) {
    uVar2 = *(uint *)((long)plVar10 + 0xc);
    if (uVar2 < 2) {
      if (*puVar5 == *(uint *)plVar10[0xc]) {
LAB_00d4d7a8:
        if ((char)plVar10[1] != '\0') {
          cVar4 = FUN_00d4be88();
          if ((cVar4 == '\0') ||
             (puVar5 = (uint *)(*plVar10 + 0x98), *(char *)(*plVar10 + 8) == '\0')) {
            puVar5 = (uint *)(plVar10 + 0x13);
          }
          goto LAB_00d4d658;
        }
      }
    }
    else {
      puVar8 = (uint *)plVar10[0xc];
      uVar3 = *puVar5;
      lVar9 = (long)((ulong)uVar2 * 4) >> 2;
      puVar1 = puVar8 + uVar2;
      do {
        lVar12 = lVar9 >> 1;
        lVar11 = lVar12;
        if (puVar8[lVar12] < uVar3) {
          lVar11 = lVar9;
        }
        else {
          while( true ) {
            lVar12 = lVar11 >> 1;
            if (lVar11 < 1) goto LAB_00d4d794;
            if (puVar8[lVar12] < uVar3) break;
            lVar11 = lVar12;
          }
        }
        puVar8 = puVar8 + lVar12 + 1;
        lVar9 = (lVar11 - lVar12) + -1;
      } while (0 < lVar9);
LAB_00d4d794:
      if ((puVar1 != puVar8) && (*puVar8 <= uVar3)) goto LAB_00d4d7a8;
    }
  }
  puVar5 = puVar5 + 4;
LAB_00d4d658:
  puVar5[0] = 0xffffffff;
  puVar5[1] = 0xffffffff;
  lVar11 = *(long *)(param_1 + 0x78);
  lVar12 = *(long *)(param_1 + 0x80);
  lVar9 = lVar11;
  if (lVar11 == lVar12) {
    return 1;
  }
  do {
    uVar6 = lVar9 - lVar11 >> 3;
    local_8[0] = (undefined4)uVar6;
    lVar11 = (uVar6 & 0xffffffff) * 0x18;
    plVar10 = *(long **)(*(long *)(param_1 + 0x38) + lVar11 + 8);
    if (plVar10 == (long *)0x0) {
LAB_00d4d67c:
      cVar4 = FUN_00d4d42c(param_1,0,local_8);
joined_r0x00d4d690:
      if (cVar4 == '\0') {
        return 0;
      }
    }
    else {
      if ((char)plVar10[1] == '\0') {
        cVar4 = FUN_00d4d42c(param_1,0,local_8);
        goto joined_r0x00d4d690;
      }
      while ((plVar7 = (long *)*plVar10, plVar7 != (long *)0x0 && (*(char *)(plVar7 + 1) != '\0')))
      {
        plVar10 = plVar7;
      }
      if (*(int *)plVar10[0xc] == *(int *)(*(long *)(param_1 + 0x38) + lVar11)) goto LAB_00d4d67c;
    }
    if (lVar12 == lVar9 + 8) {
      return 1;
    }
    lVar9 = lVar9 + 8;
    lVar11 = *(long *)(param_1 + 0x78);
  } while( true );
}

