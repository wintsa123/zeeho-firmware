// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00abed88
// address: 0xabed88
// body: available
// range: 0xabed88-0xabf1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00abed88(long param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong *__dest;
  ulong uVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  size_t __n;
  undefined8 *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  
  uVar9 = param_2 & 0x7fffffff;
  lVar15 = *(long *)(param_1 + 0x90);
  uVar3 = *(uint *)(lVar15 + 0x120);
  uVar8 = (ulong)uVar3;
  if (uVar9 < uVar3) {
    uVar14 = *(ulong *)(*(long *)(lVar15 + 0x118) + (ulong)uVar9 * 8);
    if (uVar14 == 0) goto LAB_00abee08;
    iVar7 = *(int *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) + (ulong)uVar9 * 4);
  }
  else {
LAB_00abee08:
    lVar16 = (ulong)uVar9 * 8;
    uVar1 = uVar9 + 1;
    if (uVar3 < uVar1) {
      uVar14 = (ulong)uVar1;
      if (uVar14 < uVar8) {
        *(uint *)(lVar15 + 0x120) = uVar1;
        lVar17 = *(long *)(lVar15 + 0x118);
      }
      else {
        if (uVar14 <= uVar8) goto LAB_00abee14;
        if (*(uint *)(lVar15 + 0x124) < uVar14) {
          FUN_00ffe354(lVar15 + 0x118,lVar15 + 0x128,uVar14,8);
          uVar8 = (ulong)*(uint *)(lVar15 + 0x120);
        }
        lVar17 = *(long *)(lVar15 + 0x118);
        uVar4 = *(undefined8 *)(lVar15 + 0x128);
        puVar10 = (undefined8 *)(lVar17 + uVar8 * 8);
        puVar6 = (undefined8 *)(lVar17 + uVar14 * 8);
        if (puVar10 != puVar6) {
          uVar5 = (ulong)puVar10 >> 3 & 1;
          uVar18 = (ulong)((long)puVar6 - (long)(puVar10 + 1)) >> 3;
          uVar14 = uVar18 + 1;
          uVar13 = uVar14;
          if (uVar5 < uVar14) {
            uVar13 = uVar5;
          }
          if (uVar14 < 7) {
            uVar13 = uVar14;
LAB_00abf000:
            *puVar10 = uVar4;
            puVar6 = puVar10 + 1;
            if (uVar13 == 1) {
LAB_00abf0d0:
              puVar10 = puVar6;
            }
            else {
              puVar10[1] = uVar4;
              puVar6 = puVar10 + 2;
              if (uVar13 == 2) goto LAB_00abf0d0;
              puVar10[2] = uVar4;
              puVar6 = puVar10 + 3;
              if (uVar13 == 3) goto LAB_00abf0d0;
              puVar10[3] = uVar4;
              puVar6 = puVar10 + 4;
              if (uVar13 == 4) goto LAB_00abf0d0;
              puVar10[4] = uVar4;
              puVar6 = puVar10 + 5;
              if (uVar13 != 6) goto LAB_00abf0d0;
              puVar10[5] = uVar4;
              puVar10 = puVar10 + 6;
            }
            if (uVar14 != uVar13) goto LAB_00abf05c;
          }
          else {
            if (uVar13 != 0) goto LAB_00abf000;
LAB_00abf05c:
            uVar5 = ((uVar14 - uVar13) - 2 >> 1) + 1;
            if (uVar18 != uVar13) {
              uVar18 = 0;
              puVar6 = (undefined8 *)(lVar17 + (uVar13 + uVar8) * 8);
              do {
                puVar6[1] = uVar4;
                *puVar6 = uVar4;
                uVar18 = uVar18 + 1;
                puVar6 = puVar6 + 2;
              } while (uVar18 < uVar5);
              puVar10 = puVar10 + uVar5 * 2;
              if (uVar5 * 2 == uVar14 - uVar13) goto LAB_00abf0a8;
            }
            *puVar10 = uVar4;
          }
LAB_00abf0a8:
          lVar17 = *(long *)(lVar15 + 0x118);
        }
        *(uint *)(lVar15 + 0x120) = uVar1;
      }
    }
    else {
LAB_00abee14:
      lVar17 = *(long *)(lVar15 + 0x118);
    }
    uVar4 = FUN_00a016b8(param_2);
    *(undefined8 *)(lVar17 + lVar16) = uVar4;
    uVar14 = *(ulong *)(*(long *)(lVar15 + 0x118) + lVar16);
    FUN_00a01eb0(lVar15,uVar14);
    iVar7 = *(int *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) + (ulong)uVar9 * 4);
  }
  if (iVar7 == 0) {
    *(undefined4 *)(uVar14 + 0x48) = 0;
    *(undefined4 *)(uVar14 + 8) = 0;
    return 0;
  }
  FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),uVar14);
  if ((*(byte *)(param_1 + 0x6ad0) & 1) == 0) {
    lVar15 = *(long *)(param_1 + 0x6ad8);
    if (*(int *)(param_1 + 0x6ae0) == 0) {
      return 1;
    }
    uVar9 = *(int *)(param_1 + 0x6ae0) - 1;
  }
  else {
    lVar15 = param_1 + 0x6ad8;
    uVar9 = 7;
  }
  uVar8 = (ulong)(uVar9 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
  lVar16 = uVar8 * 8;
  uVar13 = *(ulong *)(lVar15 + uVar8 * 8);
  if (uVar14 != uVar13) {
    if (uVar13 == 0xfffffffffffffff8) {
      return 1;
    }
    iVar7 = 1;
    while( true ) {
      uVar3 = (int)uVar8 + iVar7;
      iVar7 = iVar7 + 1;
      uVar8 = (ulong)(uVar3 & uVar9);
      lVar16 = uVar8 * 8;
      if (uVar14 == *(ulong *)(lVar15 + lVar16)) break;
      if (*(ulong *)(lVar15 + lVar16) == 0xfffffffffffffff8) {
        return 1;
      }
    }
  }
  *(undefined8 *)(lVar15 + lVar16) = 0xfffffffffffffff0;
  uVar9 = *(uint *)(param_1 + 0x6b20);
  *(int *)(param_1 + 0x6ad4) = *(int *)(param_1 + 0x6ad4) + 1;
  *(uint *)(param_1 + 0x6ad0) =
       *(uint *)(param_1 + 0x6ad0) & 1 | ((*(uint *)(param_1 + 0x6ad0) >> 1) - 1) * 2;
  lVar15 = (long)((ulong)uVar9 * 8) >> 5;
  puVar11 = *(ulong **)(param_1 + 0x6b18);
  puVar2 = puVar11 + uVar9;
  if (lVar15 != 0) {
    if (uVar14 == *puVar11) {
      __dest = puVar11;
      goto LAB_00abef64;
    }
    if (uVar14 == puVar11[1]) {
      __dest = puVar11 + 1;
      goto LAB_00abef64;
    }
    if (uVar14 == puVar11[2]) {
      __dest = puVar11 + 2;
      goto LAB_00abef64;
    }
    puVar12 = puVar11;
    if (uVar14 == puVar11[3]) {
      __dest = puVar11 + 3;
      goto LAB_00abef64;
    }
    while( true ) {
      lVar15 = lVar15 + -1;
      puVar11 = puVar12 + 4;
      if (lVar15 == 0) break;
      __dest = puVar11;
      if (uVar14 == puVar12[4]) goto LAB_00abef64;
      if (uVar14 == puVar12[5]) {
        __dest = puVar12 + 5;
        goto LAB_00abef64;
      }
      if (uVar14 == puVar12[6]) {
        __dest = puVar12 + 6;
        goto LAB_00abef64;
      }
      if (uVar14 == puVar12[7]) {
        __dest = puVar12 + 7;
        goto LAB_00abef64;
      }
      puVar12 = puVar11;
    }
  }
  lVar15 = (long)puVar2 - (long)puVar11 >> 3;
  if (lVar15 == 2) {
LAB_00abf174:
    __dest = puVar11;
    if (uVar14 == *puVar11) goto LAB_00abef64;
    puVar11 = puVar11 + 1;
  }
  else {
    if (lVar15 == 3) {
      __dest = puVar11;
      if (uVar14 == *puVar11) goto LAB_00abef64;
      puVar11 = puVar11 + 1;
      goto LAB_00abf174;
    }
    __dest = puVar2;
    if (lVar15 != 1) goto LAB_00abef64;
  }
  __dest = puVar2;
  if (uVar14 == *puVar11) {
    __dest = puVar11;
  }
LAB_00abef64:
  __n = (long)puVar2 - (long)(__dest + 1);
  if ((long)__n >> 3 != 0) {
    memmove(__dest,__dest + 1,__n);
    uVar9 = *(uint *)(param_1 + 0x6b20);
  }
  *(uint *)(param_1 + 0x6b20) = uVar9 - 1;
  return 1;
}

