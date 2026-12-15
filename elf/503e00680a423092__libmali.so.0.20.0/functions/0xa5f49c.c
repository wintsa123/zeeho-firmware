// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a5f49c
// address: 0xa5f49c
// body: available
// range: 0xa5f49c-0xa5faeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5f49c(long param_1,long param_2,char *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  long lVar11;
  char *__src;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  size_t __size;
  ulong uVar17;
  char *__src_00;
  uint uVar18;
  ulong uVar19;
  size_t __n;
  void *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  __src_00 = *(char **)(param_1 + 0x28);
  uVar12 = *(uint *)(param_1 + 0x30);
  uVar13 = (ulong)uVar12;
  if ((__src_00 <= param_3) && (param_3 < __src_00 + uVar13 * 0x20)) {
    local_20 = *(void **)param_3;
    uStack_18 = *(undefined8 *)(param_3 + 8);
    local_10 = *(undefined8 *)(param_3 + 0x10);
    uStack_8 = *(undefined8 *)(param_3 + 0x18);
    FUN_00a5f49c(param_1,param_2,&local_20);
    return;
  }
  if ((*param_3 == '\0') && (((byte)param_3[3] >> 1 & 1) != 0)) {
    bVar4 = true;
LAB_00a5f4f4:
    __n = uVar13 << 5;
    uVar17 = uVar13;
    uVar8 = uVar13;
  }
  else {
    if (**(short **)(param_1 + 0x18) == 1) {
      bVar4 = false;
      goto LAB_00a5f4f4;
    }
    if (uVar12 == 0) {
      uVar19 = 0;
LAB_00a5f89c:
      uVar17 = 0;
      __n = 0;
      bVar4 = false;
      uVar8 = uVar19;
    }
    else {
      lVar6 = (ulong)(uVar12 - 1) * 0x20;
      if ((__src_00[lVar6] == '\0') && (((byte)__src_00[lVar6 + 3] >> 1 & 1) != 0)) {
        uVar15 = uVar12;
        do {
          uVar18 = uVar15 - 1;
          uVar19 = (ulong)uVar18;
          lVar6 = (ulong)(uVar15 - 2) * 0x20;
          if (uVar18 == 0) goto LAB_00a5f89c;
          uVar8 = uVar19;
          if (__src_00[lVar6] != '\0') {
            lVar6 = *(long *)(param_1 + 0x20);
            bVar4 = false;
            __n = uVar19 << 5;
            if (lVar6 != 0) goto LAB_00a5f50c;
            goto LAB_00a5f644;
          }
          uVar15 = uVar18;
        } while (((byte)__src_00[lVar6 + 3] >> 1 & 1) != 0);
        uVar17 = (ulong)uVar18;
        bVar4 = false;
        __n = uVar17 << 5;
      }
      else {
        uVar17 = (ulong)uVar12;
        uVar8 = (ulong)uVar12;
        bVar4 = false;
        __n = uVar17 << 5;
      }
    }
  }
  lVar6 = *(long *)(param_1 + 0x20);
  uVar19 = uVar17;
  if (lVar6 == 0) {
LAB_00a5f644:
    lVar6 = 0;
    bVar3 = *(byte *)(param_1 + 0x34);
    if (__src_00 != (char *)0x0) goto LAB_00a5f51c;
LAB_00a5f650:
    uVar15 = (uint)bVar3;
    uVar13 = 0;
    *(undefined1 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_2 + 0xf0) != 0) goto LAB_00a5f8c8;
    goto LAB_00a5f668;
  }
LAB_00a5f50c:
  bVar3 = *(byte *)(param_1 + 0x34);
  lVar6 = *(long *)(*(long *)(lVar6 + 0x38) + 0x28);
  if (__src_00 == (char *)0x0) goto LAB_00a5f650;
LAB_00a5f51c:
  uVar15 = (uint)bVar3;
  uVar18 = (uint)uVar8;
  if (1L << ((ulong)bVar3 & 0x3f) == uVar13) {
    bVar3 = (byte)(uVar15 + 1);
    uVar13 = (ulong)bVar3;
    *(byte *)(param_1 + 0x34) = bVar3;
    if ((uVar15 + 1 & 0xff) < *(uint *)(param_2 + 0xf0)) {
LAB_00a5f8c8:
      pcVar7 = *(char **)(*(long *)(param_2 + 0xe8) + uVar13 * 8);
      if (pcVar7 == (char *)0x0) goto LAB_00a5f668;
      *(undefined8 *)(*(long *)(param_2 + 0xe8) + uVar13 * 8) = *(undefined8 *)pcVar7;
    }
    else {
LAB_00a5f668:
      lVar16 = (1L << (uVar13 & 0x3f)) * 0x20;
      *(long *)(param_2 + 200) = lVar16 + *(long *)(param_2 + 200);
      lVar14 = *(long *)(param_2 + 0x78);
      lVar11 = (lVar14 + 7U & 0xfffffffffffffff8) - lVar14;
      if ((ulong)(*(long *)(param_2 + 0x80) - lVar14) < (ulong)(lVar16 + lVar11)) {
        uVar13 = lVar16 + 7;
        if (uVar13 < 0x1001) {
          uVar12 = *(uint *)(param_2 + 0x90);
          __size = 0x40000000000;
          if (uVar12 >> 7 < 0x1e) {
            __size = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
          }
          pvVar10 = malloc(__size);
          if (pvVar10 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar12 = *(uint *)(param_2 + 0x90);
          }
          local_20 = pvVar10;
          if (*(uint *)(param_2 + 0x94) <= uVar12) {
            FUN_00ffe354(param_2 + 0x88,param_2 + 0x98,0,8);
            uVar12 = *(uint *)(param_2 + 0x90);
          }
          pcVar7 = (char *)((long)pvVar10 + 7U & 0xfffffffffffffff8);
          *(void **)(*(long *)(param_2 + 0x88) + (ulong)uVar12 * 8) = local_20;
          *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + 1;
          *(size_t *)(param_2 + 0x80) = (long)pvVar10 + __size;
          *(char **)(param_2 + 0x78) = pcVar7 + lVar16;
        }
        else {
          pvVar10 = malloc(uVar13);
          if (pvVar10 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          uVar12 = *(uint *)(param_2 + 0xc0);
          if (*(uint *)(param_2 + 0xc4) <= uVar12) {
            FUN_005bea4c(param_2 + 0xb8,0);
            uVar12 = *(uint *)(param_2 + 0xc0);
          }
          lVar11 = *(long *)(param_2 + 0xb8) + (ulong)uVar12 * 0x10;
          if (lVar11 != 0) {
            *(void **)(*(long *)(param_2 + 0xb8) + (ulong)uVar12 * 0x10) = pvVar10;
            *(ulong *)(lVar11 + 8) = uVar13;
            uVar12 = *(uint *)(param_2 + 0xc0);
          }
          pcVar7 = (char *)((long)pvVar10 + 7U & 0xfffffffffffffff8);
          *(uint *)(param_2 + 0xc0) = uVar12 + 1;
        }
      }
      else {
        pcVar7 = (char *)(lVar14 + lVar11);
        *(char **)(param_2 + 0x78) = pcVar7 + lVar16;
      }
    }
    *(char **)(param_1 + 0x28) = pcVar7;
    uVar18 = (uint)uVar8;
    if (uVar18 == 0) {
      uVar12 = *(uint *)(param_1 + 0x30);
      goto LAB_00a5f530;
    }
    if (lVar6 == 0) {
      memmove(pcVar7,__src_00,__n);
      uVar12 = *(uint *)(param_1 + 0x30);
      if (uVar12 == uVar18) goto LAB_00a5f99c;
      __src = __src_00 + __n;
      uVar13 = (ulong)(uVar12 - uVar18);
      pcVar7 = (char *)(*(long *)(param_1 + 0x28) + (uVar19 + 1) * 0x20);
      goto LAB_00a5f990;
    }
    FUN_00a80d78(lVar6,pcVar7,__src_00,uVar8);
    uVar12 = *(uint *)(param_1 + 0x30);
    if (uVar12 != uVar18) {
      __src = __src_00 + __n;
      uVar13 = (ulong)(uVar12 - uVar18);
      pcVar7 = (char *)(*(long *)(param_1 + 0x28) + (uVar19 + 1) * 0x20);
      goto LAB_00a5f54c;
    }
LAB_00a5f99c:
    pcVar7 = *(char **)(param_1 + 0x28);
  }
  else {
    pcVar7 = __src_00;
LAB_00a5f530:
    if (uVar18 != uVar12) {
      __src = __src_00 + __n;
      uVar13 = (ulong)(uVar12 - uVar18);
      pcVar7 = pcVar7 + (uVar19 + 1) * 0x20;
      if (lVar6 == 0) {
LAB_00a5f990:
        memmove(pcVar7,__src,uVar13 << 5);
        uVar12 = *(uint *)(param_1 + 0x30);
        goto LAB_00a5f99c;
      }
LAB_00a5f54c:
      FUN_00a80d78(lVar6,pcVar7,__src,uVar13);
      uVar12 = *(uint *)(param_1 + 0x30);
      pcVar7 = *(char **)(param_1 + 0x28);
    }
  }
  *(uint *)(param_1 + 0x30) = uVar12 + 1;
  if ((__src_00 != pcVar7) && (__src_00 != (char *)0x0)) {
    uVar13 = (ulong)(byte)uVar15;
    if (uVar15 < *(uint *)(param_2 + 0xf0)) {
LAB_00a5f778:
      lVar11 = *(long *)(param_2 + 0xe8);
    }
    else {
      uVar8 = (ulong)*(uint *)(param_2 + 0xf0);
      uVar17 = uVar13 + 1;
      if (uVar17 < uVar8) {
        *(int *)(param_2 + 0xf0) = (int)uVar17;
        goto LAB_00a5f778;
      }
      if (uVar17 <= uVar8) goto LAB_00a5f778;
      if (*(uint *)(param_2 + 0xf4) < uVar17) {
        FUN_00ffe354(param_2 + 0xe8,param_2 + 0xf8,uVar17,8);
        uVar8 = (ulong)*(uint *)(param_2 + 0xf0);
      }
      lVar11 = *(long *)(param_2 + 0xe8);
      puVar9 = (undefined8 *)(lVar11 + uVar8 * 8);
      puVar1 = (undefined8 *)(lVar11 + uVar17 * 8);
      if (puVar9 != puVar1) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0;
          }
          puVar9 = puVar9 + 1;
        } while (puVar1 != puVar9);
        lVar11 = *(long *)(param_2 + 0xe8);
      }
      *(int *)(param_2 + 0xf0) = (int)uVar17;
    }
    *(undefined8 *)__src_00 = *(undefined8 *)(lVar11 + uVar13 * 8);
    *(char **)(*(long *)(param_2 + 0xe8) + uVar13 * 8) = __src_00;
    pcVar7 = *(char **)(param_1 + 0x28);
  }
  pcVar7 = pcVar7 + __n;
  if (pcVar7 != (char *)0x0) {
    uVar2 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)pcVar7 = *(undefined8 *)param_3;
    *(undefined8 *)(pcVar7 + 8) = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(pcVar7 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(pcVar7 + 0x18) = uVar2;
  }
  *(long *)(pcVar7 + 8) = param_1;
  if (*pcVar7 != '\0') {
    return;
  }
  pcVar7[0x10] = '\0';
  pcVar7[0x11] = '\0';
  pcVar7[0x12] = '\0';
  pcVar7[0x13] = '\0';
  pcVar7[0x14] = '\0';
  pcVar7[0x15] = '\0';
  pcVar7[0x16] = '\0';
  pcVar7[0x17] = '\0';
  pcVar7[2] = pcVar7[2] & 0xf;
  if (lVar6 != 0) {
    FUN_00a80c8c(lVar6,pcVar7);
  }
  if (bVar4) {
    return;
  }
  if ((pcVar7[3] & 1U) == 0) {
    if (*(ushort *)(*(long *)(param_1 + 0x18) + 2) <= uVar18) {
      return;
    }
    uVar12 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x28) + uVar19 * 8 + 4);
    if ((uVar12 & 1) == 0) goto LAB_00a5f86c;
    uVar13 = (ulong)(uVar12 >> 0x10) & 0xf;
    iVar5 = (int)uVar13;
    lVar6 = *(long *)(param_1 + 0x28) + uVar13 * 0x20;
    lVar11 = *(long *)(param_1 + 0x28) + __n;
    uVar12 = 0xf;
    if (iVar5 != 0xf) {
      uVar12 = iVar5 + 1U & 0xf;
    }
    uVar15 = uVar18 + 1;
    *(byte *)(lVar11 + 2) = *(byte *)(lVar11 + 2) & 0xf | (byte)(uVar12 << 4);
    if (0xf < uVar15) {
      uVar15 = 0xf;
    }
    *(byte *)(lVar6 + 2) = *(byte *)(lVar6 + 2) & 0xf | (byte)((uVar15 & 0xf) << 4);
  }
  if (*(ushort *)(*(long *)(param_1 + 0x18) + 2) <= uVar18) {
    return;
  }
  uVar12 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x28) + uVar19 * 8 + 4);
LAB_00a5f86c:
  if ((uVar12 >> 1 & 1) != 0) {
    pcVar7[3] = pcVar7[3] | 0x40;
  }
  return;
}

