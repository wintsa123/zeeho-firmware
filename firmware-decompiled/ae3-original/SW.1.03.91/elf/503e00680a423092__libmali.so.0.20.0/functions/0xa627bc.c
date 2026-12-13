// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a627bc
// address: 0xa627bc
// body: available
// range: 0xa627bc-0xa62def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a627bc(long param_1,char *param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  char *pcVar18;
  long lVar19;
  size_t __size;
  char *__src;
  ulong uVar20;
  size_t __n;
  long lVar21;
  void *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  __src = *(char **)(param_1 + 0x28);
  uVar12 = *(uint *)(param_1 + 0x30);
  uVar13 = (ulong)uVar12;
  lVar21 = *(long *)(*(long *)(param_1 + 0x20) + 0x38);
  if ((__src <= param_2) && (param_2 < __src + uVar13 * 0x20)) {
    local_20 = *(void **)param_2;
    uStack_18 = *(undefined8 *)(param_2 + 8);
    local_10 = *(undefined8 *)(param_2 + 0x10);
    uStack_8 = *(undefined8 *)(param_2 + 0x18);
    FUN_00a5f49c(param_1,lVar21,&local_20);
    return;
  }
  if ((*param_2 == '\0') && (((byte)param_2[3] >> 1 & 1) != 0)) {
    bVar5 = true;
LAB_00a62818:
    __n = uVar13 << 5;
    uVar17 = uVar13;
    uVar20 = uVar13;
  }
  else {
    if (**(short **)(param_1 + 0x18) == 1) {
      bVar5 = false;
      goto LAB_00a62818;
    }
    if (uVar12 == 0) {
      uVar20 = 0;
LAB_00a62ba8:
      __n = 0;
      uVar17 = 0;
      bVar5 = false;
    }
    else {
      lVar15 = (ulong)(uVar12 - 1) * 0x20;
      if ((__src[lVar15] == '\0') && (((byte)__src[lVar15 + 3] >> 1 & 1) != 0)) {
        uVar10 = uVar12;
        do {
          uVar14 = uVar10 - 1;
          uVar20 = (ulong)uVar14;
          lVar15 = (ulong)(uVar10 - 2) * 0x20;
          if (uVar14 == 0) goto LAB_00a62ba8;
          if (__src[lVar15] != '\0') {
            bVar5 = false;
            __n = uVar20 << 5;
            lVar15 = *(long *)(lVar21 + 0x28);
            bVar4 = *(byte *)(param_1 + 0x34);
            uVar17 = uVar20;
            goto joined_r0x00a62960;
          }
          uVar10 = uVar14;
        } while (((byte)__src[lVar15 + 3] >> 1 & 1) != 0);
        uVar17 = (ulong)uVar14;
        bVar5 = false;
        __n = uVar17 << 5;
      }
      else {
        uVar17 = (ulong)uVar12;
        uVar20 = (ulong)uVar12;
        bVar5 = false;
        __n = uVar17 << 5;
      }
    }
  }
  lVar15 = *(long *)(lVar21 + 0x28);
  bVar4 = *(byte *)(param_1 + 0x34);
joined_r0x00a62960:
  uVar10 = (uint)uVar20;
  if (__src == (char *)0x0) {
    uVar13 = 0;
    *(undefined1 *)(param_1 + 0x34) = 0;
    if (*(int *)(lVar21 + 0xf0) == 0) {
LAB_00a6297c:
      lVar16 = 0x20L << (uVar13 & 0x3f);
      *(long *)(lVar21 + 200) = lVar16 + *(long *)(lVar21 + 200);
      lVar19 = *(long *)(lVar21 + 0x78);
      lVar11 = (lVar19 + 7U & 0xfffffffffffffff8) - lVar19;
      if ((ulong)(*(long *)(lVar21 + 0x80) - lVar19) < (ulong)(lVar16 + lVar11)) {
        uVar13 = lVar16 + 7;
        if (uVar13 < 0x1001) {
          uVar12 = *(uint *)(lVar21 + 0x90);
          __size = 0x40000000000;
          if (uVar12 >> 7 < 0x1e) {
            __size = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
          }
          pvVar9 = malloc(__size);
          if (pvVar9 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar12 = *(uint *)(lVar21 + 0x90);
          }
          local_20 = pvVar9;
          if (*(uint *)(lVar21 + 0x94) <= uVar12) {
            FUN_00ffe354(lVar21 + 0x88,lVar21 + 0x98,0,8);
            uVar12 = *(uint *)(lVar21 + 0x90);
          }
          pcVar18 = (char *)((long)pvVar9 + 7U & 0xfffffffffffffff8);
          *(void **)(*(long *)(lVar21 + 0x88) + (ulong)uVar12 * 8) = local_20;
          *(int *)(lVar21 + 0x90) = *(int *)(lVar21 + 0x90) + 1;
          *(size_t *)(lVar21 + 0x80) = (long)pvVar9 + __size;
          *(char **)(lVar21 + 0x78) = pcVar18 + lVar16;
        }
        else {
          lVar11 = FUN_00a58b9c(uVar13);
          uVar12 = *(uint *)(lVar21 + 0xc0);
          if (*(uint *)(lVar21 + 0xc4) <= uVar12) {
            FUN_005bea4c(lVar21 + 0xb8,0);
            uVar12 = *(uint *)(lVar21 + 0xc0);
          }
          lVar16 = *(long *)(lVar21 + 0xb8) + (ulong)uVar12 * 0x10;
          if (lVar16 != 0) {
            *(long *)(*(long *)(lVar21 + 0xb8) + (ulong)uVar12 * 0x10) = lVar11;
            *(ulong *)(lVar16 + 8) = uVar13;
            uVar12 = *(uint *)(lVar21 + 0xc0);
          }
          pcVar18 = (char *)(lVar11 + 7U & 0xfffffffffffffff8);
          *(uint *)(lVar21 + 0xc0) = uVar12 + 1;
        }
      }
      else {
        pcVar18 = (char *)(lVar19 + lVar11);
        *(char **)(lVar21 + 0x78) = pcVar18 + lVar16;
      }
    }
    else {
LAB_00a62bd4:
      pcVar18 = *(char **)(*(long *)(lVar21 + 0xe8) + uVar13 * 8);
      if (pcVar18 == (char *)0x0) goto LAB_00a6297c;
      *(undefined8 *)(*(long *)(lVar21 + 0xe8) + uVar13 * 8) = *(undefined8 *)pcVar18;
    }
    *(char **)(param_1 + 0x28) = pcVar18;
    if (uVar10 == 0) {
      uVar12 = *(uint *)(param_1 + 0x30);
      goto LAB_00a62844;
    }
    if (lVar15 == 0) {
      memmove(pcVar18,__src,__n);
      if (uVar10 == *(uint *)(param_1 + 0x30)) goto LAB_00a62cd0;
      uVar13 = (ulong)(*(uint *)(param_1 + 0x30) - uVar10);
      pcVar18 = (char *)(*(long *)(param_1 + 0x28) + (uVar17 + 1) * 0x20);
      goto LAB_00a62cb4;
    }
    FUN_00a80d78(lVar15,pcVar18,__src,uVar20);
    if (uVar10 != *(uint *)(param_1 + 0x30)) {
      uVar13 = (ulong)(*(uint *)(param_1 + 0x30) - uVar10);
      pcVar18 = (char *)(*(long *)(param_1 + 0x28) + (uVar17 + 1) * 0x20);
      goto LAB_00a62860;
    }
LAB_00a62cd0:
    pcVar18 = *(char **)(param_1 + 0x28);
    uVar12 = uVar10;
  }
  else {
    pcVar18 = __src;
    if (1L << ((ulong)bVar4 & 0x3f) == uVar13) {
      bVar1 = bVar4 + 1;
      uVar13 = (ulong)bVar1;
      *(byte *)(param_1 + 0x34) = bVar1;
      if ((uint)bVar1 < *(uint *)(lVar21 + 0xf0)) goto LAB_00a62bd4;
      goto LAB_00a6297c;
    }
LAB_00a62844:
    if (uVar10 != uVar12) {
      uVar13 = (ulong)(uVar12 - uVar10);
      pcVar18 = pcVar18 + (uVar17 + 1) * 0x20;
      if (lVar15 == 0) {
LAB_00a62cb4:
        memmove(pcVar18,__src + __n,uVar13 << 5);
        pcVar18 = *(char **)(param_1 + 0x28);
        uVar12 = *(uint *)(param_1 + 0x30);
      }
      else {
LAB_00a62860:
        FUN_00a80d78(lVar15,pcVar18,__src + __n,uVar13);
        pcVar18 = *(char **)(param_1 + 0x28);
        uVar12 = *(uint *)(param_1 + 0x30);
      }
    }
  }
  *(uint *)(param_1 + 0x30) = uVar12 + 1;
  if ((__src != pcVar18) && (__src != (char *)0x0)) {
    uVar13 = (ulong)bVar4;
    if ((uint)bVar4 < *(uint *)(lVar21 + 0xf0)) {
LAB_00a62a84:
      lVar11 = *(long *)(lVar21 + 0xe8);
    }
    else {
      uVar7 = (ulong)*(uint *)(lVar21 + 0xf0);
      uVar20 = uVar13 + 1;
      if (uVar20 < uVar7) {
        *(int *)(lVar21 + 0xf0) = (int)uVar20;
        goto LAB_00a62a84;
      }
      if (uVar20 <= uVar7) goto LAB_00a62a84;
      if (*(uint *)(lVar21 + 0xf4) < uVar20) {
        FUN_00ffe354(lVar21 + 0xe8,lVar21 + 0xf8,uVar20,8);
        uVar7 = (ulong)*(uint *)(lVar21 + 0xf0);
      }
      lVar11 = *(long *)(lVar21 + 0xe8);
      puVar8 = (undefined8 *)(lVar11 + uVar7 * 8);
      puVar2 = (undefined8 *)(lVar11 + uVar20 * 8);
      if (puVar8 != puVar2) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0;
          }
          puVar8 = puVar8 + 1;
        } while (puVar2 != puVar8);
        lVar11 = *(long *)(lVar21 + 0xe8);
      }
      *(int *)(lVar21 + 0xf0) = (int)uVar20;
    }
    *(undefined8 *)__src = *(undefined8 *)(lVar11 + uVar13 * 8);
    *(char **)(*(long *)(lVar21 + 0xe8) + uVar13 * 8) = __src;
    pcVar18 = *(char **)(param_1 + 0x28);
  }
  pcVar18 = pcVar18 + __n;
  if (pcVar18 != (char *)0x0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)pcVar18 = *(undefined8 *)param_2;
    *(undefined8 *)(pcVar18 + 8) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(pcVar18 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(pcVar18 + 0x18) = uVar3;
  }
  *(long *)(pcVar18 + 8) = param_1;
  if (*pcVar18 != '\0') {
    return;
  }
  pcVar18[0x10] = '\0';
  pcVar18[0x11] = '\0';
  pcVar18[0x12] = '\0';
  pcVar18[0x13] = '\0';
  pcVar18[0x14] = '\0';
  pcVar18[0x15] = '\0';
  pcVar18[0x16] = '\0';
  pcVar18[0x17] = '\0';
  pcVar18[2] = pcVar18[2] & 0xf;
  if (lVar15 != 0) {
    FUN_00a80c8c(lVar15,pcVar18);
  }
  if (bVar5) {
    return;
  }
  if ((pcVar18[3] & 1U) == 0) {
    if (*(ushort *)(*(long *)(param_1 + 0x18) + 2) <= uVar10) {
      return;
    }
    uVar12 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x28) + uVar17 * 8 + 4);
    if ((uVar12 & 1) == 0) goto LAB_00a62b78;
    uVar13 = (ulong)(uVar12 >> 0x10) & 0xf;
    iVar6 = (int)uVar13;
    lVar21 = *(long *)(param_1 + 0x28) + uVar13 * 0x20;
    lVar15 = *(long *)(param_1 + 0x28) + __n;
    uVar12 = 0xf;
    if (iVar6 != 0xf) {
      uVar12 = iVar6 + 1U & 0xf;
    }
    uVar14 = uVar10 + 1;
    *(byte *)(lVar15 + 2) = *(byte *)(lVar15 + 2) & 0xf | (byte)(uVar12 << 4);
    if (0xf < uVar14) {
      uVar14 = 0xf;
    }
    *(byte *)(lVar21 + 2) = *(byte *)(lVar21 + 2) & 0xf | (byte)((uVar14 & 0xf) << 4);
  }
  if (*(ushort *)(*(long *)(param_1 + 0x18) + 2) <= uVar10) {
    return;
  }
  uVar12 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x28) + uVar17 * 8 + 4);
LAB_00a62b78:
  if ((uVar12 >> 1 & 1) != 0) {
    pcVar18[3] = pcVar18[3] | 0x40;
  }
  return;
}

