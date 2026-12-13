// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ade260
// address: 0xade260
// body: available
// range: 0xade260-0xade59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ade260(long *param_1,long param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong *puVar9;
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  short *psVar13;
  ulong *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  
  uVar16 = 0;
  pcVar11 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
  if (pcVar11 != (code *)&LAB_005bb30c) {
    uVar16 = (*pcVar11)();
  }
  puVar14 = (ulong *)(param_3 + 0x18);
  FUN_00adc2d4(param_2,param_3);
  FUN_00b70fe0((long *)(param_2 + 0x60),param_3);
  puVar9 = *(ulong **)(param_3 + 0x20);
  if (puVar9 != puVar14) {
    puVar9 = (ulong *)(*(ulong *)(param_3 + 0x18) & 0xfffffffffffffff8);
    if ((puVar9 == (ulong *)0x0) || (((uint)*puVar9 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0) {
        puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
      }
    }
    *(ulong **)(param_2 + 0x20) = puVar9;
    *(undefined1 *)(param_2 + 0x2c) = 1;
    puVar9 = *(ulong **)(param_3 + 0x20);
  }
  uVar2 = *(uint *)(param_1 + 4);
  bVar4 = false;
  if (puVar14 != puVar9) {
    do {
      puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
      if ((puVar14 == (ulong *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
          puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
        }
      }
      puVar9 = *(ulong **)(param_2 + 0x20);
      while (puVar9 != puVar14) {
        FUN_00add3a0(param_2);
        puVar9 = *(ulong **)(param_2 + 0x20);
      }
      if (bVar4) {
        puVar9 = puVar14;
        if ((((uint)*puVar14 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0))
        {
          do {
            puVar9 = (ulong *)puVar9[1];
          } while ((*(ushort *)((long)puVar9 + 0x36) >> 3 & 1) != 0);
        }
        uVar17 = puVar9[1];
        puVar15 = *(uint **)(uVar17 + 0x28);
        puVar1 = puVar15 + (ulong)*(uint *)(uVar17 + 0x30) * 8;
        for (; puVar15 != puVar1; puVar15 = puVar15 + 8) {
          if ((((((char)*puVar15 == '\0') && (uVar8 = puVar15[1], (int)uVar8 < 0)) &&
               ((uVar8 & 0x7fffffff) < uVar2)) && ((*puVar15 & 0x30000000) == 0)) &&
             (((*puVar15 & 0x1000000) == 0 || ((*puVar15 >> 8 & 0xfff) != 0)))) {
            uVar8 = FUN_00ade114(param_1,param_2,uVar8,1);
            FUN_00a5faec(uVar17,uVar8,uVar16,0);
            lVar12 = *(long *)(param_2 + 0x60);
            if (lVar12 == 0) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1000,0xade588);
              (*pcVar11)();
            }
            uVar6 = *(uint *)(*(long *)(lVar12 + 8) + (ulong)(uVar8 & 0xffff) * 0x18 + 0x10);
            lVar5 = (ulong)(uVar6 >> 4) * 2;
            uVar10 = (ulong)(ushort)(*(short *)(*(long *)(lVar12 + 0x38) + lVar5) +
                                    (short)uVar8 * ((ushort)uVar6 & 0xf));
            psVar13 = (short *)(*(long *)(lVar12 + 0x38) + lVar5 + 2);
            while (psVar13 != (short *)0x0) {
              *(ulong *)(*(long *)(param_2 + 0x68) + (uVar10 >> 6) * 8) =
                   *(ulong *)(*(long *)(param_2 + 0x68) + (uVar10 >> 6) * 8) |
                   1L << ((uint)uVar10 & 0x3f);
              sVar3 = *psVar13;
              uVar10 = (ulong)(ushort)(sVar3 + (short)uVar10);
              psVar13 = psVar13 + 1;
              if (sVar3 == 0) {
                psVar13 = (short *)0x0;
              }
            }
          }
        }
      }
      bVar4 = false;
      puVar15 = (uint *)puVar14[5];
      puVar1 = puVar15 + (ulong)(uint)puVar14[6] * 8;
      for (; puVar15 != puVar1; puVar15 = puVar15 + 8) {
LAB_00ade388:
        if ((((char)*puVar15 != '\0') || (uVar8 = puVar15[1], -1 < (int)uVar8)) ||
           (uVar2 <= (uVar8 & 0x7fffffff))) {
LAB_00ade37c:
          puVar15 = puVar15 + 8;
          if (puVar1 == puVar15) break;
          goto LAB_00ade388;
        }
        uVar6 = *puVar15;
        if ((uVar6 & 0x30000000) != 0) {
          if ((uVar6 & 0x1000000) != 0) goto LAB_00ade3b4;
          goto LAB_00ade37c;
        }
        if ((uVar6 & 0x1000000) == 0) {
          bVar4 = true;
          goto LAB_00ade37c;
        }
        if ((*puVar15 >> 8 & 0xfff) != 0) {
          bVar4 = true;
        }
LAB_00ade3b4:
        uVar7 = FUN_00ade114(param_1,param_2,uVar8,0);
        FUN_00a5ff9c(puVar14,uVar7,uVar16,0);
      }
    } while (puVar14 != *(ulong **)(param_3 + 0x20));
  }
  return uVar2 != *(uint *)(param_1 + 4);
}

