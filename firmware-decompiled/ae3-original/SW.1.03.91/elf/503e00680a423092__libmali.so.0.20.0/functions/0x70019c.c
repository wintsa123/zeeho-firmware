// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0070019c
// address: 0x70019c
// body: available
// range: 0x70019c-0x7004b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0070019c(long param_1,ulong param_2,long *param_3,uint *param_4,uint *param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  
  lVar12 = (param_2 & 0xffffffff) * 0x70;
  uVar3 = **(uint **)(*(long *)(*(long *)(param_1 + 0x48) + 8) + lVar12 + 0x50);
  *param_4 = uVar3;
  plVar10 = (long *)FUN_00b37160(*(undefined8 *)(param_1 + 0x20),uVar3,1);
  plVar11 = *(long **)(param_1 + 0x28);
  lVar13 = (ulong)*(ushort *)(*plVar10 + 0x18) * 0x18;
  lVar16 = *plVar11 + lVar13;
  if ((int)plVar11[1] != *(int *)(*plVar11 + lVar13)) {
    FUN_00aca92c(plVar11,plVar10);
  }
  uVar3 = *(uint *)(lVar16 + 4);
  lVar16 = *(long *)(lVar16 + 0x10);
  if (uVar3 != 0) {
    uVar17 = *(uint *)(*param_3 + (ulong)*(ushort *)(*plVar10 + 0x18) * 4);
    if (uVar17 == 0xffffffff) {
      *(uint *)(*param_3 + (ulong)*(ushort *)(*plVar10 + 0x18) * 4) = uVar3;
      uVar17 = *(uint *)(*param_3 + (ulong)*(ushort *)(*plVar10 + 0x18) * 4);
    }
    uVar2 = uVar17;
    if (uVar3 == uVar17) {
      uVar2 = 0;
    }
    do {
      if (uVar17 == 0) {
        uVar17 = uVar3;
      }
      uVar17 = uVar17 - 1;
      uVar4 = *(ushort *)(lVar16 + (ulong)uVar17 * 2);
      *param_5 = (uint)uVar4;
      plVar11 = *(long **)(param_1 + 0x10);
      pcVar14 = *(code **)(**(long **)(*plVar11 + 0x10) + 0x70);
      if (pcVar14 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1000,0x7002b0);
        (*pcVar14)();
      }
      lVar13 = (*pcVar14)();
      if ((*(char *)(*(long *)(lVar13 + 0xd8) + (ulong)uVar4 * 8 + 4) != '\0') &&
         ((1L << (uVar4 & 0x3f) & *(ulong *)(plVar11[0x23] + (ulong)(uVar4 >> 6) * 8)) == 0)) {
        uVar7 = *param_5;
        uVar8 = *param_4;
        if ((uVar7 != uVar8) &&
           ((1L << (uVar7 & 0x3f) & *(ulong *)(*(long *)(param_1 + 0x50) + (ulong)(uVar7 >> 6) * 8))
            != 0)) {
          lVar13 = *(long *)(param_1 + 0x48);
          cVar5 = FUN_006ff984(lVar13,uVar8,uVar7);
          if (cVar5 != '\0') {
            lVar13 = *(long *)(lVar13 + 8);
            plVar11 = *(long **)(lVar13 + lVar12);
            plVar1 = plVar11 + *(uint *)(lVar13 + lVar12 + 8);
            if (plVar11 == plVar1) {
LAB_0070045c:
              *(uint *)(*param_3 + (ulong)*(ushort *)(*plVar10 + 0x18) * 4) = uVar17;
              return cVar5;
            }
            while( true ) {
              lVar13 = *plVar11;
              lVar15 = *(long *)(param_1 + 0x20);
              if (*(uint *)(lVar13 + 4) != uVar8) {
                uVar6 = FUN_00f8fbe4(lVar15 + 8,uVar8);
                uVar7 = FUN_00f8fb54(lVar15 + 8,uVar7,uVar6);
                lVar13 = *plVar11;
                lVar15 = *(long *)(param_1 + 0x20);
              }
              lVar13 = *(long *)(lVar13 + 8);
              uVar8 = FUN_00a5a740(lVar13,uVar7,0,1,lVar15);
              if (((uVar8 != 0xffffffff) &&
                  ((*(byte *)(*(long *)(lVar13 + 0x28) + (ulong)uVar8 * 0x20 + 3) >> 6 & 1) != 0))
                 || (((*(byte *)(*plVar11 + 3) & 0x41) == 0x41 &&
                     (iVar9 = FUN_00a5a418(*(undefined8 *)(*plVar11 + 8),uVar7,0,
                                           *(undefined8 *)(param_1 + 0x20)), iVar9 != -1)))) break;
              plVar11 = plVar11 + 1;
              if (plVar1 == plVar11) goto LAB_0070045c;
              uVar8 = *param_4;
              uVar7 = *param_5;
            }
          }
        }
      }
    } while (uVar2 != uVar17);
  }
  return '\0';
}

