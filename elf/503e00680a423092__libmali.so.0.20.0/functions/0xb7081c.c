// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b7081c
// address: 0xb7081c
// body: available
// range: 0xb7081c-0xb70a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7081c(long *param_1,ulong *param_2)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;
  ushort uVar4;
  code *pcVar5;
  char *pcVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  
  uVar4 = *(ushort *)((long)param_2 + 0x36);
  puVar7 = param_2;
  while ((uVar4 >> 2 & 1) != 0) {
    puVar7 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
    uVar4 = *(ushort *)((long)puVar7 + 0x36);
  }
  pcVar10 = (char *)puVar7[5];
  uVar14 = param_2[4];
  pcVar6 = pcVar10 + (ulong)(uint)puVar7[6] * 0x20;
  if (pcVar10 == pcVar10 + (ulong)(uint)puVar7[6] * 0x20) {
    do {
      puVar7 = (ulong *)puVar7[1];
      if (((ulong *)(uVar14 + 0x18) == puVar7) || ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) == 0)
         ) {
        pcVar6 = pcVar10;
        break;
      }
      pcVar10 = (char *)puVar7[5];
      pcVar6 = pcVar10 + (ulong)(uint)puVar7[6] * 0x20;
    } while (pcVar10 == pcVar10 + (ulong)(uint)puVar7[6] * 0x20);
  }
LAB_00b70884:
  if (pcVar6 == pcVar10) {
    return;
  }
  do {
    pcVar11 = pcVar6;
    if (*pcVar10 == '\0') {
      if ((0 < *(int *)(pcVar10 + 4)) && (((pcVar10[3] & 1U) != 0 || ((pcVar10[3] & 0x30U) == 0))))
      {
        lVar9 = *param_1;
        uVar4 = (ushort)*(int *)(pcVar10 + 4);
        if (lVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xb70a28);
          (*pcVar5)();
        }
        uVar3 = *(uint *)(*(long *)(lVar9 + 8) + (ulong)uVar4 * 0x18 + 0x10);
        lVar16 = (ulong)(uVar3 >> 4) * 2;
        psVar2 = (short *)(*(long *)(lVar9 + 0x38) + lVar16);
        uVar4 = *(short *)(*(long *)(lVar9 + 0x38) + lVar16) + uVar4 * ((ushort)uVar3 & 0xf);
        do {
          psVar2 = psVar2 + 1;
          if (psVar2 == (short *)0x0) break;
          *(ulong *)(param_1[1] + (ulong)(uVar4 >> 6) * 8) =
               *(ulong *)(param_1[1] + (ulong)(uVar4 >> 6) * 8) | 1L << (uVar4 & 0x3f);
          uVar4 = *psVar2 + uVar4;
        } while (*psVar2 != 0);
      }
    }
    else if (*pcVar10 == '\f') {
      lVar9 = *param_1;
      lVar16 = *(long *)(pcVar10 + 0x10);
      uVar3 = *(uint *)(lVar9 + 0x2c);
      if (uVar3 != 0) {
        lVar18 = 0;
        uVar17 = 0;
        while( true ) {
          uVar4 = *(ushort *)(*(long *)(lVar9 + 0x30) + lVar18);
          if (uVar4 != 0) {
            lVar15 = (uVar17 >> 6) * 8;
            uVar8 = (ulong)uVar4;
            uVar13 = (ulong)*(ushort *)(*(long *)(lVar9 + 0x30) + lVar18 + 2);
            while( true ) {
              if ((*(uint *)(lVar16 + (uVar8 >> 5) * 4) >> (ulong)((uint)uVar8 & 0x1f) & 1) == 0) {
                *(ulong *)(param_1[1] + lVar15) =
                     *(ulong *)(param_1[1] + lVar15) | 1L << ((uint)uVar17 & 0x3f);
              }
              if ((int)uVar13 == 0) break;
              uVar8 = uVar13;
              uVar13 = 0;
            }
          }
          uVar1 = (uint)uVar17 + 1;
          uVar17 = (ulong)uVar1;
          lVar18 = lVar18 + 4;
          if (uVar1 == uVar3) break;
          lVar9 = *param_1;
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb70a0c);
            (*pcVar5)();
          }
        }
      }
    }
    pcVar10 = pcVar10 + 0x20;
    pcVar6 = pcVar11;
    pcVar12 = pcVar10;
    if (pcVar10 != pcVar11) goto LAB_00b70884;
    while ((puVar7 = (ulong *)puVar7[1], (ulong *)(uVar14 + 0x18) != puVar7 &&
           ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0))) {
      pcVar11 = (char *)puVar7[5];
      pcVar6 = pcVar11 + (ulong)(uint)puVar7[6] * 0x20;
      pcVar10 = pcVar11;
      if (pcVar11 != pcVar11 + (ulong)(uint)puVar7[6] * 0x20) goto LAB_00b70884;
      pcVar12 = pcVar11;
    }
    pcVar6 = pcVar12;
    pcVar10 = pcVar11;
    if (pcVar12 == pcVar11) {
      return;
    }
  } while( true );
}

