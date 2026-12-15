// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a0ba48
// address: 0xa0ba48
// body: available
// range: 0xa0ba48-0xa0bc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0ba48(long *param_1,ulong *param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  ushort *puVar13;
  ulong uVar14;
  
  uVar3 = *(ushort *)((long)param_2 + 0x36);
  puVar8 = param_2;
  while ((uVar3 >> 2 & 1) != 0) {
    puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
    uVar3 = *(ushort *)((long)puVar8 + 0x36);
  }
  puVar10 = (uint *)puVar8[5];
  uVar14 = param_2[4];
  puVar9 = puVar10 + (ulong)(uint)puVar8[6] * 8;
  if (puVar10 == puVar9) {
    do {
      puVar9 = puVar10;
      puVar8 = (ulong *)puVar8[1];
      if (((ulong *)(uVar14 + 0x18) == puVar8) || ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) == 0)
         ) {
        puVar10 = puVar9;
        break;
      }
      puVar10 = (uint *)puVar8[5];
      puVar9 = puVar10 + (ulong)(uint)puVar8[6] * 8;
    } while (puVar10 == puVar9);
  }
LAB_00a0bad0:
  if (puVar9 == puVar10) {
    return;
  }
  do {
    puVar11 = puVar9;
    if (((((char)*puVar10 == '\0') && (bVar2 = *(byte *)((long)puVar10 + 3), (bVar2 & 0x30) == 0))
        && (((bVar2 & 1) == 0 || ((*puVar10 >> 8 & 0xfff) != 0)))) &&
       ((-1 < (char)bVar2 && (0 < (int)puVar10[1])))) {
      lVar6 = *param_1;
      uVar7 = puVar10[1] & 0xffff;
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xa0bc4c);
        (*pcVar4)();
      }
      puVar13 = (ushort *)
                (*(long *)(lVar6 + 0x38) +
                (ulong)*(uint *)(*(long *)(lVar6 + 8) + (ulong)uVar7 * 0x18 + 4) * 2);
      while (puVar13 != (ushort *)0x0) {
        uVar3 = (ushort)uVar7;
        uVar1 = *(uint *)(param_1 + 2);
        bVar2 = *(byte *)(param_1[5] + (ulong)uVar3);
        uVar5 = (uint)bVar2;
        if (bVar2 < uVar1) {
          lVar6 = param_1[1];
          do {
            if (uVar7 == *(ushort *)(lVar6 + (ulong)uVar5 * 2)) {
              if (lVar6 + (ulong)uVar5 * 2 != lVar6 + (ulong)uVar1 * 2) goto LAB_00a0bbfc;
              break;
            }
            uVar5 = uVar5 + 0x100;
          } while (uVar5 < uVar1);
        }
        *(char *)(param_1[5] + (ulong)uVar3) = (char)uVar1;
        uVar5 = *(uint *)(param_1 + 2);
        if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
          FUN_00ffe354(param_1 + 1,param_1 + 3,0,2);
          uVar5 = *(uint *)(param_1 + 2);
        }
        *(ushort *)(param_1[1] + (ulong)uVar5 * 2) = uVar3;
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_00a0bbfc:
        uVar3 = *puVar13;
        uVar7 = uVar3 + uVar7 & 0xffff;
        puVar13 = puVar13 + 1;
        if (uVar3 == 0) {
          puVar13 = (ushort *)0x0;
        }
      }
    }
    puVar10 = puVar10 + 8;
    puVar9 = puVar11;
    puVar12 = puVar10;
    if (puVar10 != puVar11) goto LAB_00a0bad0;
    while ((puVar8 = (ulong *)puVar8[1], (ulong *)(uVar14 + 0x18) != puVar8 &&
           ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) != 0))) {
      puVar11 = (uint *)puVar8[5];
      puVar9 = puVar11 + (ulong)(uint)puVar8[6] * 8;
      puVar10 = puVar11;
      if (puVar11 != puVar11 + (ulong)(uint)puVar8[6] * 8) goto LAB_00a0bad0;
      puVar12 = puVar11;
    }
    puVar9 = puVar12;
    puVar10 = puVar11;
    if (puVar12 == puVar11) {
      return;
    }
  } while( true );
}

