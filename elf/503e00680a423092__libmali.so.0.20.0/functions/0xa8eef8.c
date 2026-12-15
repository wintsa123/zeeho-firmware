// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a8eef8
// address: 0xa8eef8
// body: available
// range: 0xa8eef8-0xa8f23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a8eef8(long param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  int iVar1;
  ushort *puVar2;
  ulong uVar3;
  ushort uVar4;
  long lVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = *(int *)(param_1 + 0x30) + 1;
    lVar12 = 0;
    iVar6 = 1;
    do {
      while ((iVar13 = iVar6, lVar10 = *(long *)(param_1 + 0x28) + lVar12,
             *(char *)(*(long *)(param_1 + 0x28) + lVar12) == '\0' &&
             (uVar8 = *(uint *)(lVar10 + 4), uVar8 != 0))) {
        if ((*(byte *)(lVar10 + 3) & 1) == 0) {
          lVar10 = *param_4;
          if (lVar10 == 0) goto LAB_00a8f060;
          uVar9 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)(ushort)uVar8 * 0x18 + 0x10);
          lVar5 = (ulong)(uVar9 >> 4) * 2;
          puVar2 = (ushort *)(*(long *)(lVar10 + 0x38) + lVar5 + 2);
          uVar8 = (uint)*(ushort *)(*(long *)(lVar10 + 0x38) + lVar5) +
                  (uVar8 & 0xffff) * (uVar9 & 0xf);
          uVar4 = (ushort)uVar8;
          if (puVar2 != (ushort *)0x0) {
            uVar3 = 1L << (uVar8 & 0x3f) & *(ulong *)(param_4[1] + (ulong)(uVar4 >> 6) * 8);
            while( true ) {
              if (uVar3 != 0) {
                return 1;
              }
              uVar8 = (uint)uVar4 + (uint)*puVar2;
              uVar4 = (ushort)uVar8;
              if ((*puVar2 == 0) || (puVar2 = puVar2 + 1, puVar2 == (ushort *)0x0)) break;
              uVar3 = 1L << (uVar8 & 0x3f) & *(ulong *)(param_4[1] + (ulong)(uVar4 >> 6) * 8);
            }
          }
          uVar8 = *(uint *)(param_2 + 1);
          if (*(uint *)((long)param_2 + 0xc) <= uVar8) {
            FUN_00ffe354(param_2,param_2 + 2,0,4);
            uVar8 = *(uint *)(param_2 + 1);
          }
          *(int *)(*param_2 + (ulong)uVar8 * 4) = local_8;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          break;
        }
        lVar10 = *param_4;
        if (lVar10 == 0) {
LAB_00a8f060:
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xa8f068);
          (*pcVar7)();
        }
        lVar11 = (ulong)(ushort)uVar8 * 0x18;
        uVar9 = *(uint *)(*(long *)(lVar10 + 8) + lVar11 + 0x10);
        lVar5 = (ulong)(uVar9 >> 4) * 2;
        puVar2 = (ushort *)(*(long *)(lVar10 + 0x38) + lVar5 + 2);
        uVar9 = (uint)*(ushort *)(*(long *)(lVar10 + 0x38) + lVar5) +
                (uVar8 & 0xffff) * (uVar9 & 0xf);
        uVar4 = (ushort)uVar9;
        if (puVar2 != (ushort *)0x0) {
          uVar3 = 1L << (uVar9 & 0x3f) & *(ulong *)(param_4[1] + (ulong)(uVar4 >> 6) * 8);
          while( true ) {
            if (uVar3 != 0) {
              return 1;
            }
            uVar9 = (uint)uVar4 + (uint)*puVar2;
            uVar4 = (ushort)uVar9;
            if ((*puVar2 == 0) || (puVar2 = puVar2 + 1, puVar2 == (ushort *)0x0)) break;
            uVar3 = 1L << (uVar9 & 0x3f) & *(ulong *)(param_4[1] + (ulong)(uVar4 >> 6) * 8);
          }
        }
        lVar10 = *param_5;
        if (lVar10 == 0) goto LAB_00a8f060;
        uVar9 = *(uint *)(*(long *)(lVar10 + 8) + lVar11 + 0x10);
        lVar5 = (ulong)(uVar9 >> 4) * 2;
        puVar2 = (ushort *)(*(long *)(lVar10 + 0x38) + lVar5 + 2);
        uVar9 = (uint)*(ushort *)(*(long *)(lVar10 + 0x38) + lVar5) +
                (uVar8 & 0xffff) * (uVar9 & 0xf);
        uVar4 = (ushort)uVar9;
        if (puVar2 != (ushort *)0x0) {
          uVar3 = 1L << (uVar9 & 0x3f) & *(ulong *)(param_5[1] + (ulong)(uVar4 >> 6) * 8);
          while( true ) {
            if (uVar3 != 0) {
              return 1;
            }
            uVar9 = (uint)uVar4 + (uint)*puVar2;
            uVar4 = (ushort)uVar9;
            if ((*puVar2 == 0) || (puVar2 = puVar2 + 1, puVar2 == (ushort *)0x0)) break;
            uVar3 = 1L << (uVar9 & 0x3f) & *(ulong *)(param_5[1] + (ulong)(uVar4 >> 6) * 8);
          }
        }
        uVar9 = *(uint *)(param_3 + 1);
        if (*(uint *)((long)param_3 + 0xc) <= uVar9) {
          FUN_00ffe354(param_3,param_3 + 2,0,4);
          uVar9 = *(uint *)(param_3 + 1);
        }
        lVar12 = lVar12 + 0x20;
        *(uint *)(*param_3 + (ulong)uVar9 * 4) = uVar8;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        iVar6 = iVar13 + 1;
        local_8 = iVar13;
        if (iVar13 + 1 == iVar1) {
          return 0;
        }
      }
      lVar12 = lVar12 + 0x20;
      iVar6 = iVar13 + 1;
      local_8 = iVar13;
    } while (iVar13 + 1 != iVar1);
  }
  return 0;
}

