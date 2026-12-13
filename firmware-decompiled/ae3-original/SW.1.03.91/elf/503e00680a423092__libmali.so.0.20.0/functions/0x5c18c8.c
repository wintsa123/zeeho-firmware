// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005c18c8
// address: 0x5c18c8
// body: available
// range: 0x5c18c8-0x5c1c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005c18c8(long *param_1,long param_2)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  long lVar4;
  void *__s;
  long lVar5;
  short *psVar6;
  uint uVar7;
  ulong uVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  short *psVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  size_t __size;
  void *local_18 [2];
  uint local_8;
  
  FUN_005c0cdc(local_18);
  iVar1 = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 2) = iVar1;
  *param_1 = 0;
  uVar7 = iVar1 + 0x3fU >> 6;
  param_1[1] = 0;
  __size = (ulong)uVar7 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = (long)__s;
  param_1[1] = (ulong)uVar7;
  if (uVar7 != 0) {
    memset(__s,0,__size);
  }
  if (local_8 == 0) {
LAB_005c1bd0:
    free(local_18[0]);
    return param_1;
  }
  uVar10 = local_8 - 1 >> 6;
  uVar7 = 0;
  do {
    uVar12 = *(ulong *)((long)local_18[0] + (ulong)uVar7 * 8);
    uVar14 = uVar12 & 0xffffffffffffffffU >> (~(local_8 - 1) & 0x3f);
    if (uVar10 != uVar7) {
      uVar14 = uVar12;
    }
    if (uVar14 != 0) {
      uVar14 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar7 = (int)LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) + uVar7 * 0x40;
      if (uVar7 != 0xffffffff) goto LAB_005c19ac;
      break;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 <= uVar10);
LAB_005c1b40:
  free(local_18[0]);
  return param_1;
  while( true ) {
    uVar10 = uVar7 >> 6;
    uVar15 = local_8 - 1 >> 6;
    if (uVar15 < uVar10) goto LAB_005c1bd0;
    uVar14 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar7 & 0x3f)) & 0x3f));
    uVar11 = uVar10;
    if ((uVar7 & 0x3f) == 0) {
      uVar14 = 0xffffffffffffffff;
    }
    while( true ) {
      uVar8 = *(ulong *)((long)local_18[0] + (ulong)uVar11 * 8);
      uVar12 = uVar8 & uVar14;
      if (uVar10 != uVar11) {
        uVar12 = uVar8;
      }
      uVar8 = uVar12 & 0xffffffffffffffffU >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f);
      if (uVar15 != uVar11) {
        uVar8 = uVar12;
      }
      if (uVar8 != 0) break;
      uVar11 = uVar11 + 1;
      if (uVar15 < uVar11) goto LAB_005c1b40;
    }
    uVar14 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar7 = (int)LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) + uVar11 * 0x40;
    if (uVar7 == 0xffffffff) break;
LAB_005c19ac:
    lVar16 = *(long *)(param_2 + 8);
    uVar11 = 0;
    lVar5 = *(long *)(param_2 + 0x38);
    uVar15 = 0;
    uVar10 = *(uint *)(lVar16 + (ulong)uVar7 * 0x18 + 0x10);
    lVar4 = (ulong)(uVar10 >> 4) * 2;
    psVar13 = (short *)(lVar5 + lVar4);
    uVar14 = (ulong)(ushort)(*(short *)(lVar5 + lVar4) + (short)uVar7 * ((ushort)uVar10 & 0xf));
    do {
      psVar13 = psVar13 + 1;
      if (psVar13 == (short *)0x0) goto LAB_005c1bc4;
      uVar3 = *(ushort *)(*(long *)(param_2 + 0x30) + uVar14 * 4);
      uVar12 = (ulong)uVar3;
      uVar15 = (uint)*(ushort *)(*(long *)(param_2 + 0x30) + uVar14 * 4 + 2);
      if (uVar3 != 0) {
        psVar9 = (short *)(lVar5 + (ulong)*(uint *)(lVar16 + uVar12 * 0x18 + 8) * 2);
        if (psVar9 != (short *)0x0) goto LAB_005c1a1c;
        uVar12 = (ulong)uVar15;
        uVar11 = (uint)uVar3;
        if (uVar15 != 0) {
          psVar9 = (short *)(lVar5 + (ulong)*(uint *)(lVar16 + (ulong)uVar15 * 0x18 + 8) * 2);
          if (psVar9 != (short *)0x0) {
            uVar15 = 0;
            goto LAB_005c1a1c;
          }
          uVar11 = uVar15;
        }
        uVar15 = 0;
      }
      uVar14 = (ulong)(ushort)(*psVar13 + (short)uVar14);
    } while (*psVar13 != 0);
    psVar13 = (short *)0x0;
LAB_005c1bc4:
    uVar12 = (ulong)uVar11;
    psVar9 = (short *)0x0;
LAB_005c1a1c:
    uVar10 = (uint)uVar12;
    while (psVar13 != (short *)0x0) {
      psVar6 = psVar9 + 1;
      *(ulong *)(*param_1 + (uVar12 >> 6) * 8) =
           *(ulong *)(*param_1 + (uVar12 >> 6) * 8) | 1L << (ulong)(uVar10 & 0x3f);
      uVar12 = (ulong)(ushort)(*psVar9 + (short)uVar12);
      if ((*psVar9 == 0) || (psVar6 == (short *)0x0)) {
        if (uVar15 == 0) {
          sVar2 = *psVar13;
          psVar6 = (short *)0x0;
          psVar13 = psVar13 + 1;
          uVar14 = (ulong)(ushort)(sVar2 + (short)uVar14);
          if (sVar2 == 0) {
            psVar13 = (short *)0x0;
            psVar6 = (short *)0x0;
          }
          else if (psVar13 != (short *)0x0) {
            uVar12 = (ulong)*(ushort *)(*(long *)(param_2 + 0x30) + uVar14 * 4);
            uVar15 = (uint)*(ushort *)(*(long *)(param_2 + 0x30) + uVar14 * 4 + 2);
            psVar6 = (short *)(*(long *)(param_2 + 0x38) +
                              (ulong)*(uint *)(*(long *)(param_2 + 8) + uVar12 * 0x18 + 8) * 2);
          }
        }
        else {
          uVar8 = (ulong)uVar15;
          uVar12 = (ulong)uVar15;
          uVar15 = 0;
          psVar6 = (short *)(*(long *)(param_2 + 0x38) +
                            (ulong)*(uint *)(*(long *)(param_2 + 8) + uVar8 * 0x18 + 8) * 2);
        }
      }
      uVar10 = (uint)uVar12;
      psVar9 = psVar6;
    }
    uVar7 = uVar7 + 1;
    if (uVar7 == local_8) goto LAB_005c1bd0;
  }
  goto LAB_005c1b40;
}

