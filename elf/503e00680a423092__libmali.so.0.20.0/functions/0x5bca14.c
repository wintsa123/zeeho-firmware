// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005bca14
// address: 0x5bca14
// body: available
// range: 0x5bca14-0x5bccd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bca14(uint *param_1,uint *param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  uint uVar15;
  
  lVar9 = (long)param_2 - (long)param_1;
  if (0x43 < lVar9) {
    puVar10 = param_2;
    if (param_3 != 0) {
      do {
        lVar9 = lVar9 >> 3;
        param_3 = param_3 + -1;
        uVar15 = param_1[1];
        uVar3 = param_1[lVar9];
        if (param_4 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x5bcbec);
          (*pcVar7)();
        }
        uVar2 = puVar10[-1];
        lVar13 = *(long *)(param_4 + 8);
        lVar12 = *(long *)(param_4 + 0x38);
        lVar11 = *(long *)(param_4 + 0x30);
        uVar8 = *(uint *)(lVar13 + (ulong)uVar3 * 0x18 + 0x10);
        uVar1 = *(uint *)(lVar13 + (ulong)uVar15 * 0x18 + 0x10);
        uVar4 = *(ushort *)
                 (lVar11 + ((ulong)((uint)*(ushort *)(lVar12 + (ulong)(uVar8 >> 4) * 2) +
                                   uVar3 * (uVar8 & 0xf)) & 0xffff) * 4);
        uVar5 = *(ushort *)
                 (lVar11 + ((ulong)((uint)*(ushort *)(lVar12 + (ulong)(uVar1 >> 4) * 2) +
                                   uVar15 * (uVar1 & 0xf)) & 0xffff) * 4);
        uVar8 = *(uint *)(lVar13 + (ulong)uVar2 * 0x18 + 0x10);
        uVar6 = *(ushort *)
                 (lVar11 + ((ulong)((uint)*(ushort *)(lVar12 + (ulong)(uVar8 >> 4) * 2) +
                                   uVar2 * (uVar8 & 0xf)) & 0xffff) * 4);
        if (uVar5 < uVar4) {
          if (uVar6 <= uVar4) {
            uVar8 = *param_1;
            if (uVar5 < uVar6) goto LAB_005bcc38;
            goto LAB_005bcc20;
          }
          uVar15 = *param_1;
          *param_1 = uVar3;
          param_1[lVar9] = uVar15;
          uVar15 = *param_1;
        }
        else if (uVar5 < uVar6) {
          uVar8 = *param_1;
LAB_005bcc20:
          *param_1 = uVar15;
          param_1[1] = uVar8;
        }
        else {
          uVar8 = *param_1;
          if (uVar4 < uVar6) {
LAB_005bcc38:
            *param_1 = uVar2;
            puVar10[-1] = uVar8;
            uVar15 = *param_1;
          }
          else {
            *param_1 = uVar3;
            param_1[lVar9] = uVar8;
            uVar15 = *param_1;
          }
        }
        puVar14 = puVar10;
        param_2 = param_1;
        while( true ) {
          lVar12 = *(long *)(param_4 + 8);
          lVar9 = *(long *)(param_4 + 0x30);
          lVar11 = *(long *)(param_4 + 0x38);
          do {
            param_2 = param_2 + 1;
            uVar3 = *param_2;
            uVar8 = *(uint *)(lVar12 + (ulong)uVar15 * 0x18 + 0x10);
            uVar1 = *(uint *)(lVar12 + (ulong)uVar3 * 0x18 + 0x10);
            uVar4 = *(ushort *)
                     (lVar9 + ((ulong)((uint)*(ushort *)(lVar11 + (ulong)(uVar8 >> 4) * 2) +
                                      uVar15 * (uVar8 & 0xf)) & 0xffff) * 4);
          } while (*(ushort *)
                    (lVar9 + ((ulong)((uint)*(ushort *)(lVar11 + (ulong)(uVar1 >> 4) * 2) +
                                     uVar3 * (uVar1 & 0xf)) & 0xffff) * 4) < uVar4);
          do {
            puVar14 = puVar14 + -1;
            uVar15 = *puVar14;
            uVar8 = *(uint *)(lVar12 + (ulong)uVar15 * 0x18 + 0x10);
          } while (uVar4 < *(ushort *)
                            (lVar9 + ((ulong)((uint)*(ushort *)(lVar11 + (ulong)(uVar8 >> 4) * 2) +
                                             uVar15 * (uVar8 & 0xf)) & 0xffff) * 4));
          if (puVar14 <= param_2) break;
          *param_2 = uVar15;
          *puVar14 = uVar3;
          uVar15 = *param_1;
        }
        FUN_005bca14(param_2,puVar10,param_3,param_4);
        lVar9 = (long)param_2 - (long)param_1;
        if (lVar9 < 0x44) {
          return;
        }
        if (param_3 == 0) break;
        puVar10 = param_2;
      } while( true );
    }
    for (lVar11 = (lVar9 >> 2) + -2 >> 1;
        FUN_005bc568(param_1,lVar11,lVar9 >> 2,param_1[lVar11],param_4), lVar11 != 0;
        lVar11 = lVar11 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar15 = *param_2;
      *param_2 = *param_1;
      FUN_005bc568(param_1,0,(long)param_2 - (long)param_1 >> 2,uVar15,param_4);
    } while (7 < (long)param_2 - (long)param_1);
  }
  return;
}

