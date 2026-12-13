// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00f0b24c
// address: 0xf0b24c
// body: available
// range: 0xf0b24c-0xf0b5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0b24c(long param_1,long param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined1 *puVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  *(undefined1 *)(param_1 + 0x60) = param_3;
  for (lVar13 = *(long *)(param_2 + 0x10); lVar13 != param_2 + 8; lVar13 = *(long *)(lVar13 + 8)) {
    if (lVar13 == 0) goto LAB_00f0b568;
    FUN_00f09bc8(param_1,*(undefined8 *)(lVar13 + -0x38));
    cVar7 = FUN_00ec8d54((undefined8 *)(lVar13 + -0x38));
    if (cVar7 == '\0') {
      FUN_00f0a72c(param_1,*(undefined8 *)(lVar13 + -0x50));
    }
  }
  lVar13 = *(long *)(param_2 + 0x30);
  while( true ) {
    if (lVar13 == param_2 + 0x28) {
      local_50 = auStack_40;
      local_48 = 0;
      lVar13 = *(long *)(param_2 + 0x20);
      local_44 = 4;
      while( true ) {
        if (lVar13 == param_2 + 0x18) {
          for (lVar13 = *(long *)(param_2 + 0x50); lVar13 != param_2 + 0x48;
              lVar13 = *(long *)(lVar13 + 8)) {
            iVar8 = FUN_00ef12d0(lVar13);
            iVar12 = 0;
            if (iVar8 != 0) {
              do {
                iVar1 = iVar12 + 1;
                uVar10 = FUN_00ef12dc(lVar13,iVar12);
                FUN_00f0acec(param_1,uVar10);
                iVar12 = iVar1;
              } while (iVar1 != iVar8);
            }
          }
          if (local_50 != auStack_40) {
            free(local_50);
          }
          return;
        }
        if (lVar13 == 0) break;
        puVar16 = (undefined8 *)(lVar13 + -0x38);
        FUN_00f09bc8(param_1,*puVar16);
        if ((*(byte *)(lVar13 + -0x21) >> 6 & 1) == 0) {
          puVar15 = puVar16 + ((ulong)*(uint *)(lVar13 + -0x24) & 0xfffffff) * -3;
        }
        else {
          puVar15 = *(undefined8 **)(lVar13 + -0x40);
        }
        puVar3 = puVar15 + ((ulong)*(uint *)(lVar13 + -0x24) & 0xfffffff) * 3;
        for (; puVar15 != puVar3; puVar15 = puVar15 + 3) {
          FUN_00f0a72c(param_1,*puVar15);
        }
        if ((*(ushort *)(lVar13 + -0x26) & 1) == 0) {
          lVar14 = *(long *)(lVar13 + 0x20);
          lVar17 = lVar14;
        }
        else {
          FUN_00ec527c(puVar16);
          lVar14 = *(long *)(lVar13 + 0x20);
          if ((*(ushort *)(lVar13 + -0x26) & 1) == 0) {
            lVar17 = lVar14;
          }
          else {
            FUN_00ec527c(puVar16);
            lVar17 = *(long *)(lVar13 + 0x20);
          }
        }
        lVar9 = *(long *)(lVar13 + 0x28);
        for (; lVar14 != lVar17 + lVar9 * 0x28; lVar14 = lVar14 + 0x28) {
          FUN_00f0a72c(param_1,lVar14);
        }
        for (lVar14 = *(long *)(lVar13 + 0x18); lVar13 + 0x10 != lVar14;
            lVar14 = *(long *)(lVar14 + 8)) {
          if (lVar14 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xf0b568);
            (*pcVar6)();
          }
          for (lVar17 = *(long *)(lVar14 + 0x18); lVar14 + 0x10 != lVar17;
              lVar17 = *(long *)(lVar17 + 8)) {
            if (lVar17 == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xf0b540);
              (*pcVar6)();
            }
            puVar16 = (undefined8 *)(lVar17 + -0x18);
            FUN_00f09bc8(param_1,*puVar16);
            if ((*(byte *)(lVar17 + -1) >> 6 & 1) == 0) {
              plVar11 = puVar16 + ((ulong)*(uint *)(lVar17 + -4) & 0xfffffff) * -3;
            }
            else {
              plVar11 = *(long **)(lVar17 + -0x20);
            }
            plVar4 = plVar11 + ((ulong)*(uint *)(lVar17 + -4) & 0xfffffff) * 3;
            for (; plVar11 != plVar4; plVar11 = plVar11 + 3) {
              if ((*plVar11 != 0) && (*(byte *)(*plVar11 + 0x10) < 0x18)) {
                FUN_00f0a72c(param_1);
              }
            }
            if (*(short *)(lVar17 + -6) < 0) {
              FUN_00ef2898(puVar16,&local_50);
            }
            puVar5 = local_50 + (ulong)local_48 * 0x10;
            for (puVar2 = local_50; puVar2 != puVar5; puVar2 = puVar2 + 0x10) {
              FUN_00f0acec(param_1,*(undefined8 *)(puVar2 + 8));
            }
            local_48 = 0;
          }
        }
        lVar13 = *(long *)(lVar13 + 8);
      }
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xf0b578);
      (*pcVar6)();
    }
    if (lVar13 == 0) break;
    FUN_00f09bc8(param_1,*(undefined8 *)(lVar13 + -0x30));
    if (*(long *)(lVar13 + -0x48) != 0) {
      FUN_00f0a72c(param_1);
    }
    lVar13 = *(long *)(lVar13 + 8);
  }
LAB_00f0b568:
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1000,0xf0b570);
  (*pcVar6)();
}

