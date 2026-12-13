// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a0bf00
// address: 0xa0bf00
// body: available
// range: 0xa0bf00-0xa0c1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0bf00(long *param_1,long param_2)

{
  ushort *puVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  long lVar7;
  short *psVar8;
  code *pcVar9;
  ushort *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  short *psVar15;
  ushort *puVar16;
  
  puVar10 = (ushort *)FUN_00a256f0(param_2);
  puVar16 = *(ushort **)(param_2 + 0xa0);
  if (puVar16 != puVar10) {
    do {
      lVar11 = *param_1;
      uVar14 = (ulong)*puVar10;
      uVar12 = *(uint *)(puVar10 + 2);
      if (lVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0xa0c14c);
        (*pcVar9)();
      }
      lVar2 = *(long *)(lVar11 + 8) + uVar14 * 0x18;
      lVar7 = (ulong)*(uint *)(lVar2 + 4) * 2;
      psVar15 = (short *)(*(long *)(lVar11 + 0x38) + lVar7);
      psVar8 = psVar15 + 1;
      sVar5 = *(short *)(*(long *)(lVar11 + 0x38) + lVar7);
      if (sVar5 != 0) {
        if ((uVar12 != 0xffffffff) && (psVar8 != (short *)0x0)) {
          puVar1 = (ushort *)(*(long *)(lVar11 + 0x58) + (ulong)*(uint *)(lVar2 + 0xc) * 2);
          uVar6 = *puVar10 + sVar5;
          uVar13 = *(uint *)(*(long *)(lVar11 + 0xe8) + (ulong)*puVar1 * 4);
          do {
            uVar14 = (ulong)uVar6;
            if ((uVar12 & uVar13) != 0) {
              psVar15 = (short *)(*(long *)(lVar11 + 0x38) +
                                 (ulong)*(uint *)(*(long *)(lVar11 + 8) + uVar14 * 0x18 + 4) * 2);
              while (psVar15 != (short *)0x0) {
                uVar3 = *(uint *)(param_1 + 2);
                bVar4 = *(byte *)(param_1[5] + uVar14);
                uVar13 = (uint)bVar4;
                if (bVar4 < uVar3) {
                  lVar11 = param_1[1];
                  do {
                    if ((uint)uVar14 == (uint)*(ushort *)(lVar11 + (ulong)uVar13 * 2)) {
                      if (lVar11 + (ulong)uVar13 * 2 != lVar11 + (ulong)uVar3 * 2)
                      goto LAB_00a0c0fc;
                      break;
                    }
                    uVar13 = uVar13 + 0x100;
                  } while (uVar13 < uVar3);
                }
                *(char *)(param_1[5] + uVar14) = (char)uVar3;
                uVar13 = *(uint *)(param_1 + 2);
                if (*(uint *)((long)param_1 + 0x14) <= uVar13) {
                  FUN_00ffe354(param_1 + 1,param_1 + 3,0,2);
                  uVar13 = *(uint *)(param_1 + 2);
                }
                *(short *)(param_1[1] + (ulong)uVar13 * 2) = (short)uVar14;
                *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_00a0c0fc:
                sVar5 = *psVar15;
                uVar14 = (ulong)(ushort)(sVar5 + (short)uVar14);
                psVar15 = psVar15 + 1;
                if (sVar5 == 0) {
                  psVar15 = (short *)0x0;
                }
              }
            }
            sVar5 = *psVar8;
            if (sVar5 == 0) goto LAB_00a0c030;
            psVar8 = psVar8 + 1;
            puVar1 = puVar1 + 1;
            if (psVar8 == (short *)0x0) goto LAB_00a0c030;
            uVar6 = sVar5 + uVar6;
            lVar11 = *param_1;
            uVar13 = *(uint *)(*(long *)(lVar11 + 0xe8) + (ulong)*puVar1 * 4);
          } while( true );
        }
      }
      while (psVar15 != (short *)0x0) {
        uVar13 = *(uint *)(param_1 + 2);
        bVar4 = *(byte *)(param_1[5] + uVar14);
        uVar12 = (uint)bVar4;
        if (bVar4 < uVar13) {
          lVar11 = param_1[1];
          do {
            if ((uint)uVar14 == (uint)*(ushort *)(lVar11 + (ulong)uVar12 * 2)) {
              if (lVar11 + (ulong)uVar12 * 2 != lVar11 + (ulong)uVar13 * 2) goto LAB_00a0bfdc;
              break;
            }
            uVar12 = uVar12 + 0x100;
          } while (uVar12 < uVar13);
        }
        *(char *)(param_1[5] + uVar14) = (char)uVar13;
        uVar12 = *(uint *)(param_1 + 2);
        if (*(uint *)((long)param_1 + 0x14) <= uVar12) {
          FUN_00ffe354(param_1 + 1,param_1 + 3,0,2);
          uVar12 = *(uint *)(param_1 + 2);
        }
        *(short *)(param_1[1] + (ulong)uVar12 * 2) = (short)uVar14;
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_00a0bfdc:
        sVar5 = *psVar15;
        uVar14 = (ulong)(ushort)(sVar5 + (short)uVar14);
        psVar15 = psVar15 + 1;
        if (sVar5 == 0) {
          psVar15 = (short *)0x0;
        }
      }
LAB_00a0c030:
      puVar10 = puVar10 + 4;
    } while (puVar16 != puVar10);
  }
  return;
}

