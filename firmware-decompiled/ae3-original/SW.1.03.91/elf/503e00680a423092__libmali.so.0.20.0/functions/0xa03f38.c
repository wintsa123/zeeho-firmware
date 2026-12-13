// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00a03f38
// address: 0xa03f38
// body: available
// range: 0xa03f38-0xa044eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a03f38(long param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  uint *puVar2;
  ulong *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  void *pvVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  
  iVar15 = 0;
  uVar4 = *(uint *)(param_2 + 1);
  if (uVar4 != 0) {
    puVar21 = (ulong *)*param_2;
    lVar8 = FUN_00a03a40();
    if (lVar8 == 0) {
      puVar24 = *(ulong **)(param_1 + 0x138);
      uVar14 = *(uint *)(param_1 + 0x140);
      lVar8 = *(long *)(param_1 + 0x188);
    }
    else {
      lVar9 = (ulong)*(uint *)(lVar8 + 0x30) * 8;
      lVar8 = (ulong)*(uint *)(*(long *)(param_1 + 0x1d8) + lVar9) * 8;
      uVar14 = *(uint *)(*(long *)(param_1 + 0x1d8) + lVar9 + 4);
      puVar24 = (ulong *)(*(long *)(param_1 + 0x138) + lVar8);
      lVar8 = *(long *)(param_1 + 0x188) + lVar8;
    }
    puVar3 = puVar24 + uVar14;
    puVar16 = puVar24;
    for (lVar9 = (long)((ulong)uVar14 * 8) >> 3; 0 < lVar9; lVar9 = (lVar9 - lVar6) + -1) {
      uVar14 = *(uint *)((puVar16[lVar9 >> 1] & 0xfffffffffffffff8) + 0x18) |
               (uint)(puVar16[lVar9 >> 1] >> 1) & 3;
      lVar17 = lVar9 >> 1;
      while (lVar6 = lVar17,
            (*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3) <=
            uVar14) {
        if (lVar6 == 0) goto LAB_00a04060;
        lVar17 = lVar6 >> 1;
        lVar9 = lVar6;
        uVar14 = *(uint *)((puVar16[lVar6 >> 1] & 0xfffffffffffffff8) + 0x18) |
                 (uint)(puVar16[lVar6 >> 1] >> 1) & 3;
      }
      puVar16 = puVar16 + lVar6 + 1;
    }
LAB_00a04060:
    if (puVar3 == puVar16) {
      iVar15 = 0;
    }
    else {
      uVar13 = *puVar16;
      iVar15 = 0;
      uVar14 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18);
      puVar22 = puVar21;
LAB_00a0408c:
      while (uVar20 = uVar14 | (uint)(uVar13 >> 1) & 3,
            (*(uint *)((puVar22[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar22[1] >> 1) & 3) <=
            uVar20) {
        puVar23 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
        if (uVar20 < (*(uint *)((puVar23[-2] & 0xfffffffffffffff8) + 0x18) |
                     (uint)(puVar23[-2] >> 1) & 3)) {
          do {
            puVar23 = puVar22 + 3;
            puVar1 = puVar22 + 4;
            puVar22 = puVar23;
          } while ((*(uint *)((*puVar1 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar1 >> 1) & 3) <=
                   uVar20);
        }
        if (puVar21 + (ulong)uVar4 * 3 == puVar23) {
          return iVar15;
        }
        while( true ) {
          uVar13 = *puVar16;
          puVar22 = puVar23;
          if ((*(uint *)((*puVar23 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar23 >> 1) & 3) <=
              (uVar14 | (uint)(uVar13 >> 1) & 3)) break;
          puVar16 = puVar16 + 1;
          if (puVar16 == puVar3) {
            return iVar15;
          }
          uVar14 = *(uint *)((*puVar16 & 0xfffffffffffffff8) + 0x18);
        }
      }
      if (iVar15 == 0) {
        *(undefined4 *)(param_3 + 2) = 0;
        uVar13 = param_3[1];
        uVar14 = *(uint *)(*(long *)(param_1 + 0x80) + 0x10);
        if (uVar13 << 6 < (ulong)uVar14) {
          uVar20 = uVar14 + 0x3f >> 6;
          uVar18 = (ulong)uVar20;
          uVar10 = uVar13 * 2;
          if (uVar13 * 2 < uVar18) {
            uVar10 = uVar18;
          }
          pvVar11 = realloc((void *)*param_3,uVar10 << 3);
          if (pvVar11 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          uVar12 = *(uint *)(param_3 + 2);
          *param_3 = (long)pvVar11;
          param_3[1] = uVar10;
          uVar5 = uVar12 + 0x3f >> 6;
          uVar19 = (ulong)uVar5;
          if ((uVar19 < uVar10) && (uVar10 - uVar19 != 0)) {
            memset((void *)((long)pvVar11 + uVar19 * 8),0,(uVar10 - uVar19) * 8);
            uVar12 = *(uint *)(param_3 + 2);
            pvVar11 = (void *)*param_3;
          }
          if ((uVar12 & 0x3f) != 0) {
            uVar5 = uVar5 - 1;
            *(ulong *)((long)pvVar11 + (ulong)uVar5 * 8) =
                 *(ulong *)((long)pvVar11 + (ulong)uVar5 * 8) &
                 (-1L << (uVar12 & 0x3f) ^ 0xffffffffffffffffU);
            pvVar11 = (void *)*param_3;
          }
          uVar10 = uVar13 & 0xffffffff;
          uVar13 = param_3[1];
          lVar9 = uVar13 - uVar10;
          if (lVar9 == 0) {
            uVar12 = *(uint *)(param_3 + 2);
          }
          else {
            memset((void *)((long)pvVar11 + uVar10 * 8),-1,lVar9 * 8);
            uVar12 = *(uint *)(param_3 + 2);
            uVar13 = param_3[1];
          }
        }
        else {
          uVar12 = 0;
          uVar20 = uVar14 + 0x3f >> 6;
          uVar18 = (ulong)uVar20;
        }
        if (uVar12 < uVar14) {
          uVar5 = uVar12 + 0x3f >> 6;
          uVar10 = (ulong)uVar5;
          if (uVar10 < uVar13) {
            if (uVar13 - uVar10 != 0) {
              memset((void *)(*param_3 + uVar10 * 8),-1,(uVar13 - uVar10) * 8);
              uVar12 = *(uint *)(param_3 + 2);
            }
          }
          if ((uVar12 & 0x3f) != 0) {
            uVar5 = uVar5 - 1;
            *(ulong *)(*param_3 + (ulong)uVar5 * 8) =
                 *(ulong *)(*param_3 + (ulong)uVar5 * 8) | -1L << (uVar12 & 0x3f);
          }
          uVar13 = param_3[1];
        }
        *(uint *)(param_3 + 2) = uVar14;
        if (uVar18 < uVar13) {
          if (uVar13 - uVar18 != 0) {
            memset((void *)(*param_3 + uVar18 * 8),0,(uVar13 - uVar18) * 8);
            uVar14 = *(uint *)(param_3 + 2);
          }
        }
        if ((uVar14 & 0x3f) != 0) {
          *(ulong *)(*param_3 + (ulong)(uVar20 - 1) * 8) =
               *(ulong *)(*param_3 + (ulong)(uVar20 - 1) * 8) &
               (-1L << (uVar14 & 0x3f) ^ 0xffffffffffffffffU);
          goto LAB_00a040b4;
        }
      }
      else {
LAB_00a040b4:
        uVar14 = *(uint *)(param_3 + 2);
      }
      uVar14 = uVar14 + 0x1f >> 5;
      lVar9 = *(long *)((long)puVar16 + (lVar8 - (long)puVar24));
      if (uVar14 < 2) {
        uVar13 = 0;
      }
      else {
        lVar17 = 0;
        uVar20 = uVar14 - 2 >> 1;
        do {
          *(ulong *)(*param_3 + lVar17) =
               *(ulong *)(*param_3 + lVar17) &
               ((ulong)~*(uint *)(lVar9 + lVar17) ^ 0xffffffffffffffff) &
               ((ulong)~*(uint *)(lVar9 + lVar17 + 4) << 0x20 ^ 0xffffffffffffffff);
          lVar17 = lVar17 + 8;
        } while (lVar17 != ((ulong)uVar20 + 1) * 8);
        lVar9 = lVar9 + lVar17;
        uVar13 = (ulong)(uVar20 + 1);
        uVar14 = uVar14 & 1;
      }
      if (uVar14 != 0) {
        uVar10 = 0;
        lVar17 = lVar9 + 4;
        do {
          puVar2 = (uint *)(lVar17 + -4);
          bVar7 = lVar17 != lVar9 + 4;
          lVar17 = lVar17 + 4;
          uVar18 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 0x20);
          *(ulong *)(*param_3 + uVar13 * 8) =
               *(ulong *)(*param_3 + uVar13 * 8) & ((ulong)~*puVar2 << uVar18 ^ 0xffffffffffffffff);
        } while (bVar7);
      }
      if (puVar16 + 1 != puVar3) {
        uVar13 = puVar16[1];
        iVar15 = 1;
        uVar14 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18);
        puVar16 = puVar16 + 1;
        goto LAB_00a0408c;
      }
      iVar15 = 1;
    }
  }
  return iVar15;
}

