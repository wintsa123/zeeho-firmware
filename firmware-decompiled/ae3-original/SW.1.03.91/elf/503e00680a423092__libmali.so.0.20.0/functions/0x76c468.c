// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0076c468
// address: 0x76c468
// body: available
// range: 0x76c468-0x76c743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0076c468(long param_1,long param_2)

{
  long lVar1;
  undefined1 uVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar8;
  uint *puVar7;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined1 local_2c;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar1 = param_2 + 0x18;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  lVar9 = *(long *)(param_2 + 0x20);
  if (lVar9 == lVar1) {
    local_2c = 0;
  }
  else {
    uVar2 = 0;
    do {
      while( true ) {
        if (lVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x76c5d4);
          (*pcVar3)();
        }
        lVar10 = lVar9 + -0x38;
        if (*(long *)(lVar9 + 0x10) == lVar9 + 0x10) goto LAB_0076c5a0;
        FUN_00ec4f80(lVar10);
        FUN_00ed90f4();
        lVar5 = FUN_00efcee8(lVar10,"function_metadata",0x11);
        if (lVar5 == 0) break;
        lVar13 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
        FUN_00ec4f80(lVar10);
        FUN_00ed90f4();
        lVar5 = FUN_00efcee8(lVar10,"function_metadata",0x11);
        if (lVar5 == 0) goto LAB_0076c6a8;
LAB_0076c528:
        puVar11 = *(undefined8 **)(lVar9 + -0x10);
        lVar12 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
        FUN_00ed90f4(*puVar11);
        local_7 = 1;
        local_18[0] = "module_metadata";
        local_8 = 3;
        lVar5 = FUN_00efdacc(puVar11,local_18);
        if (lVar5 != 0) goto LAB_0076c568;
        if (lVar12 != 0) {
          lVar12 = *(long *)(lVar12 + 0x78);
          lVar5 = 0;
          if (lVar12 == 0) goto LAB_0076c5a0;
          goto LAB_0076c58c;
        }
LAB_0076c5a0:
        lVar9 = *(long *)(lVar9 + 8);
joined_r0x0076c73c:
        if (lVar1 == lVar9) {
          return uVar2;
        }
      }
      lVar13 = 0;
      FUN_00ec4f80(lVar10);
      FUN_00ed90f4();
      lVar5 = FUN_00efcee8(lVar10,"function_metadata",0x11);
      if (lVar5 != 0) goto LAB_0076c528;
LAB_0076c6a8:
      puVar11 = *(undefined8 **)(lVar9 + -0x10);
      lVar12 = 0;
      FUN_00ed90f4(*puVar11);
      local_18[0] = "module_metadata";
      local_7 = 1;
      local_8 = 3;
      lVar5 = FUN_00efdacc(puVar11,local_18);
      if (lVar5 == 0) goto LAB_0076c5a0;
LAB_0076c568:
      lVar5 = FUN_00ef12dc(lVar5,0);
      lVar5 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
      if ((lVar12 != 0) && (lVar12 = *(long *)(lVar12 + 0x78), lVar12 != 0)) {
LAB_0076c58c:
        if (*(char *)(lVar12 + 0x19) != '\0') goto LAB_0076c5a0;
      }
      if ((((lVar5 == 0) || (*(long *)(lVar5 + 0x18) != 0)) || (*(long *)(lVar5 + 0x20) != 0)) ||
         (*(long *)(lVar5 + 0x28) == 0)) goto LAB_0076c5a0;
      if (*(char *)(param_1 + 0x2b) == '\0') {
LAB_0076c5ec:
        if ((lVar13 != 0) && (lVar5 = *(long *)(lVar13 + 0x78), lVar5 != 0)) {
          puVar6 = *(uint **)(lVar5 + 0x10);
          if (puVar6 != puVar6 + *(uint *)(lVar5 + 8)) {
            uVar4 = 0;
            puVar7 = puVar6;
            do {
              puVar8 = puVar7 + 1;
              uVar4 = uVar4 | *puVar7;
              puVar7 = puVar8;
            } while (puVar6 + *(uint *)(lVar5 + 8) != puVar8);
            if ((uVar4 >> 1 & 1) != 0) goto LAB_0076c624;
          }
        }
        goto LAB_0076c5a0;
      }
      FUN_00ec4f80(lVar10);
      FUN_00ed90f4();
      lVar5 = FUN_00efcee8(lVar10,"function_metadata",0x11);
      if (((lVar5 != 0) &&
          (lVar5 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10), lVar5 != 0
          )) && (*(int *)(lVar5 + 0xc) != 0)) {
        if (*(char *)(param_1 + 0x2b) == '\0') goto LAB_0076c5ec;
        lVar9 = *(long *)(lVar9 + 8);
        goto joined_r0x0076c73c;
      }
LAB_0076c624:
      FUN_0076bb60(param_1,lVar10,local_18,1);
      if ((int)local_18[0] < 1) goto LAB_0076c5a0;
      uVar2 = 1;
      local_2c = 1;
      FUN_0076bb60(param_1,lVar10,local_18,0);
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar1 != lVar9);
  }
  return local_2c;
}

