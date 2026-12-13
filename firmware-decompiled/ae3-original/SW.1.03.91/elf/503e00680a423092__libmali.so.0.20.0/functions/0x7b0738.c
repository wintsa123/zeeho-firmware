// 功能：功能未能确认；函数体调用了 FUN_007c9144。
// rea decompile_all
// name: FUN_007b0738
// address: 0x7b0738
// body: available
// range: 0x7b0738-0x7b09f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007b0738(long *param_1,long *param_2,long param_3,long param_4)

{
  long *plVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  char cVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ushort *puVar18;
  long lVar19;
  ushort *puVar20;
  long lVar21;
  ushort *puVar22;
  ulong uVar23;
  long lVar24;
  
  lVar21 = *param_1;
  lVar24 = *param_2;
  lVar17 = *(long *)(param_3 + 8) + (ulong)(uint)~(int)*(short *)(lVar21 + 0x18) * 0x40;
  lVar11 = *(long *)(lVar17 + 0x20);
  uVar13 = (uint)*(byte *)(lVar17 + 4);
  if (lVar24 != 0) {
    do {
      uVar16 = (uint)*(ushort *)(lVar24 + 0x38);
      if (*(short *)(lVar24 + 0x18) < 0) {
        plVar12 = *(long **)(lVar24 + 0x20);
        uVar7 = ~(int)*(short *)(lVar24 + 0x18);
        plVar1 = plVar12 + (ulong)*(ushort *)(lVar24 + 0x38) * 5;
        puVar22 = *(ushort **)
                   (*(long *)(param_3 + 8) +
                    (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6) + 0x20);
        if (plVar12 == plVar1) {
LAB_007b09e8:
          lVar17 = 0;
joined_r0x007b09ec:
          if (puVar22 == (ushort *)0x0) goto LAB_007b079c;
        }
        else {
          lVar17 = *plVar12;
          sVar6 = *(short *)(lVar17 + 0x18);
          while (sVar6 != 9) {
            plVar12 = plVar12 + 5;
            if (plVar1 == plVar12) goto LAB_007b09e8;
            lVar17 = *plVar12;
            sVar6 = *(short *)(lVar17 + 0x18);
          }
          lVar17 = *(long *)(lVar17 + 0x50);
          if (lVar17 == 0) goto joined_r0x007b09ec;
        }
        uVar3 = *(ushort *)(lVar21 + 0x3a);
        if (uVar13 != uVar3) {
          uVar23 = 0;
          uVar16 = uVar13;
          do {
            cVar10 = *(char *)(*(long *)(lVar21 + 0x28) + (ulong)uVar16 * 0x10);
            if (((cVar10 != 'x') && (cVar10 != '\x01')) &&
               (cVar10 = FUN_007c9144(lVar21,(ulong)uVar16), cVar10 != '\0')) {
              uVar5 = *(ushort *)(lVar11 + (uVar23 & 0xffffffff) * 2);
              if ((lVar17 != 0) &&
                 ((*(uint *)(lVar17 + (ulong)(uVar5 >> 5) * 4) >> (ulong)(uVar5 & 0x1f) & 1) == 0))
              {
                return (bool)cVar10;
              }
              if (puVar22 != (ushort *)0x0) {
                uVar4 = *puVar22;
                if (uVar4 != 0) {
                  if ((uint)uVar5 == (uint)uVar4) {
                    return (bool)cVar10;
                  }
                  lVar19 = *(long *)(param_4 + 0x38);
                  uVar7 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar5 * 0x18 + 0x10);
                  lVar8 = (ulong)(uVar7 >> 4) * 2;
LAB_007b0930:
                  uVar2 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar4 * 0x18 + 0x10);
                  lVar9 = (ulong)(uVar2 >> 4) * 2;
                  puVar18 = (ushort *)(lVar19 + lVar9 + 2);
                  uVar2 = (uint)*(ushort *)(lVar19 + lVar9) + (uint)uVar4 * (uVar2 & 0xf);
                  uVar14 = uVar2 & 0xffff;
                  uVar15 = (uint)*(ushort *)(lVar19 + lVar8) + (uint)uVar5 * (uVar7 & 0xf) & 0xffff;
                  if ((uVar2 & 0xffff) == uVar15) {
                    return (bool)cVar10;
                  }
                  puVar20 = (ushort *)(lVar19 + lVar8 + 2);
                  do {
                    if (uVar15 < uVar14) {
                      uVar4 = *puVar20;
                      puVar20 = puVar20 + 1;
                      if (uVar4 == 0) goto LAB_007b0920;
                      uVar15 = uVar4 + uVar15 & 0xffff;
                    }
                    else {
                      uVar4 = *puVar18;
                      puVar18 = puVar18 + 1;
                      if (uVar4 == 0) goto LAB_007b0920;
                      uVar14 = uVar4 + uVar14 & 0xffff;
                    }
                    if (puVar20 == (ushort *)0x0 || puVar18 == (ushort *)0x0) goto LAB_007b0920;
                    if (uVar15 == uVar14) {
                      return puVar20 != (ushort *)0x0 && puVar18 != (ushort *)0x0;
                    }
                  } while( true );
                }
              }
            }
LAB_007b09d0:
            uVar23 = uVar23 + 1;
            uVar16 = uVar16 + 1;
          } while (uVar23 != (ulong)((uVar3 - 1) - uVar13) + 1);
          uVar16 = (uint)*(ushort *)(lVar24 + 0x38);
        }
      }
LAB_007b079c:
    } while ((uVar16 != 0) &&
            (plVar1 = (long *)(lVar24 + 0x20), lVar17 = (ulong)(uVar16 - 1) * 0x28,
            lVar24 = *(long *)(*plVar1 + lVar17),
            *(char *)(*(long *)(lVar24 + 0x28) + (ulong)*(uint *)(*plVar1 + lVar17 + 8) * 0x10) ==
            'x'));
  }
  return false;
LAB_007b0920:
  puVar22 = puVar22 + 1;
  uVar4 = *puVar22;
  if (uVar4 == 0) goto LAB_007b09d0;
  if ((uint)uVar5 == (uint)uVar4) {
    return (bool)cVar10;
  }
  goto LAB_007b0930;
}

