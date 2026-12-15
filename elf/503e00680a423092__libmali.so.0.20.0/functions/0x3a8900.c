// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003a8900
// address: 0x3a8900
// body: available
// range: 0x3a8900-0x3a8aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a8900(undefined8 *param_1,ulong param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long local_8;
  
  if (param_1[0xb] == 0) {
    plVar5 = (long *)0x0;
  }
  else {
    plVar5 = (long *)(param_1[0xb] + -0x70);
  }
  uVar7 = 0;
  if (param_2 != 0) {
    do {
      if (plVar5 == (long *)0x0) {
        return;
      }
      lVar3 = plVar5[0x12];
      uVar7 = uVar7 + lVar3;
      if (plVar5[0xe] == 0) {
        plVar6 = (long *)0x0;
      }
      else {
        plVar6 = (long *)(plVar5[0xe] + -0x70);
      }
      if (*plVar5 == 0) {
        uVar4 = *(byte *)(plVar5 + 0xc) - 0xc;
        if (0x12 < uVar4) {
          uVar4 = 0x13;
        }
        FUN_0053b0e0(plVar5[0xd] + (ulong)uVar4 * 0x10 + 0x48,plVar5 + 10);
        FUN_003a8680(plVar5);
      }
      else {
        if (4 < *(uint *)(plVar5 + 5)) {
          local_8 = plVar5[9] - lVar3;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x3a8a60);
          (*pcVar1)();
        }
        local_8 = plVar5[9] - lVar3;
        iVar2 = (**(code **)((&PTR_PTR_0139be10)[*(uint *)(plVar5 + 5)] + 8))
                          (*param_1,plVar5 + 5,&local_8);
        lVar3 = local_8;
        if ((iVar2 == 0) && (local_8 != plVar5[9])) {
          lVar8 = *plVar5;
          if (*(uint *)(plVar5 + 5) < 3) {
            param_1[0x1004a] = (local_8 + param_1[0x1004a]) - plVar5[9];
          }
          if ((lVar8 != 0) && (*(long *)(lVar8 + 0x18) != 0)) {
            FUN_0053b380(*(long *)(lVar8 + 0x18),plVar5[9]);
            FUN_0053b320(*(undefined8 *)(lVar8 + 0x18),lVar3);
          }
          plVar5[9] = lVar3;
        }
        if (plVar5[0x12] != 0) {
          param_1[0x10048] = param_1[0x10048] - plVar5[0x12];
          FUN_0053b0e0(param_1 + 0xb,plVar5 + 0xe);
          plVar5[0x12] = 0;
        }
      }
      plVar5 = plVar6;
    } while (uVar7 < param_2);
  }
  return;
}

