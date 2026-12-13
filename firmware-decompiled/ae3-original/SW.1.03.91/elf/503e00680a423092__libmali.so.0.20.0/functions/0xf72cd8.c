// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f72cd8
// address: 0xf72cd8
// body: available
// range: 0xf72cd8-0xf731d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f72cd8(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  void *pvVar7;
  size_t __n;
  void *__s2_00;
  long lVar8;
  ulong __n_00;
  long lVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  lVar11 = param_1 + 8;
  if (*(long *)(param_1 + 0x10) != 0) {
    __s2_00 = (void *)*param_2;
    __n = *(size_t *)((long)__s2_00 + -0x18);
    lVar10 = param_1 + 8;
    lVar2 = *(long *)(param_1 + 0x10);
LAB_00f72d08:
    do {
      lVar11 = lVar2;
      pvVar12 = *(void **)(lVar11 + 0x20);
      uVar13 = *(ulong *)((long)pvVar12 + -0x18);
      if (uVar13 == __n) {
        uVar3 = memcmp(pvVar12,__s2_00,__n);
        uVar5 = (ulong)uVar3;
        if (uVar3 != 0) goto LAB_00f72d4c;
        pvVar7 = *(void **)(lVar11 + 0x28);
        __n_00 = *(ulong *)(lVar11 + 0x30);
        uVar5 = param_2[2];
        __s2 = (void *)param_2[1];
        sVar6 = __n_00;
        if (__n_00 == uVar5) {
          if ((__n_00 != 0) && (iVar4 = memcmp(pvVar7,__s2,__n_00), iVar4 != 0)) goto LAB_00f72fa8;
          if (*(uint *)(lVar11 + 0x38) < *(uint *)(param_2 + 3)) goto LAB_00f72d54;
          iVar4 = memcmp(__s2_00,pvVar12,__n);
          if (iVar4 != 0) goto LAB_00f72ee0;
LAB_00f72f48:
          if ((uVar5 == 0) || (iVar4 = memcmp(__s2,pvVar7,uVar5), iVar4 == 0)) {
            uVar3 = (uint)(*(uint *)(param_2 + 3) < *(uint *)(lVar11 + 0x38));
            goto LAB_00f72f00;
          }
          sVar6 = __n_00;
          if (uVar5 < __n_00) {
            sVar6 = uVar5;
          }
          if (sVar6 != 0) {
            uVar3 = memcmp(__s2,pvVar7,sVar6);
            if (uVar3 != 0) goto LAB_00f72f84;
            if (uVar5 != __n_00) {
              uVar3 = (uint)(uVar5 < __n_00);
              goto LAB_00f72f00;
            }
          }
        }
        else {
          if (uVar5 < __n_00) {
            sVar6 = uVar5;
          }
          if (sVar6 == 0) {
LAB_00f72ec4:
            if (__n_00 < uVar5) goto LAB_00f72d54;
            goto LAB_00f72ecc;
          }
LAB_00f72fa8:
          iVar4 = memcmp(pvVar7,__s2,sVar6);
          if (iVar4 == 0) {
            if (__n_00 != uVar5) goto LAB_00f72ec4;
            goto LAB_00f72ecc;
          }
          if (iVar4 < 0) goto LAB_00f72d54;
          iVar4 = memcmp(__s2_00,pvVar12,__n);
          if (iVar4 != 0) goto LAB_00f72ee0;
LAB_00f72fd4:
          uVar5 = param_2[2];
          __n_00 = *(ulong *)(lVar11 + 0x30);
          __s2 = (void *)param_2[1];
          pvVar7 = *(void **)(lVar11 + 0x28);
          if (uVar5 == __n_00) goto LAB_00f72f48;
          sVar6 = __n_00;
          if (uVar5 < __n_00) {
            sVar6 = uVar5;
          }
          if ((sVar6 == 0) || (uVar3 = memcmp(__s2,pvVar7,sVar6), uVar3 == 0)) {
            uVar3 = (uint)(uVar5 < __n_00);
          }
          else {
            uVar3 = uVar3 >> 0x1f;
          }
LAB_00f72f00:
          if (uVar3 != 0) goto LAB_00f72f04;
        }
LAB_00f72dac:
        lVar8 = *(long *)(lVar11 + 0x18);
        lVar2 = *(long *)(lVar11 + 0x10);
        goto joined_r0x00f72db4;
      }
      sVar6 = uVar13;
      if (__n < uVar13) {
        sVar6 = __n;
      }
      uVar3 = memcmp(pvVar12,__s2_00,sVar6);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        uVar5 = uVar13 - __n;
        if ((long)uVar5 < 0x80000000) {
          if (-0x80000001 < (long)uVar5) goto LAB_00f72d4c;
          goto LAB_00f72d54;
        }
LAB_00f72d80:
        if (uVar13 == __n) {
LAB_00f72ecc:
          iVar4 = memcmp(__s2_00,pvVar12,__n);
          if (iVar4 == 0) goto LAB_00f72fd4;
LAB_00f72ee0:
          sVar6 = uVar13;
          if (__n < uVar13) {
            sVar6 = __n;
          }
          uVar3 = memcmp(__s2_00,pvVar12,sVar6);
          if (uVar3 == 0) {
            uVar3 = (uint)(__n - uVar13 >> 0x1f) & 1;
            goto LAB_00f72f00;
          }
LAB_00f72f84:
          uVar3 = uVar3 >> 0x1f;
          goto LAB_00f72f00;
        }
        sVar6 = uVar13;
        if (__n < uVar13) {
          sVar6 = __n;
        }
        uVar3 = memcmp(__s2_00,pvVar12,sVar6);
        if (uVar3 != 0) goto LAB_00f72f84;
        uVar13 = __n - uVar13;
        if (0x7fffffff < (long)uVar13) goto LAB_00f72dac;
        if (-0x80000001 < (long)uVar13) {
          uVar3 = (uint)(uVar13 >> 0x1f) & 1;
          goto LAB_00f72f00;
        }
LAB_00f72f04:
        lVar10 = lVar11;
        lVar2 = *(long *)(lVar11 + 0x10);
        if (*(long *)(lVar11 + 0x10) == 0) break;
        goto LAB_00f72d08;
      }
LAB_00f72d4c:
      if ((uVar5 >> 0x1f & 1) == 0) goto LAB_00f72d80;
LAB_00f72d54:
      plVar1 = (long *)(lVar11 + 0x18);
      lVar11 = lVar10;
      lVar2 = *plVar1;
    } while (*plVar1 != 0);
  }
  auVar14._8_8_ = lVar11;
  auVar14._0_8_ = lVar11;
  return auVar14;
joined_r0x00f72db4:
  lVar9 = lVar2;
  if (lVar9 != 0) {
    do {
      pvVar12 = *(void **)(lVar9 + 0x20);
      uVar13 = *(ulong *)((long)pvVar12 + -0x18);
      if (uVar13 == __n) {
        iVar4 = memcmp(pvVar12,__s2_00,__n);
        if (iVar4 != 0) goto LAB_00f730b0;
        uVar5 = *(ulong *)(lVar9 + 0x30);
        uVar13 = param_2[2];
        pvVar12 = *(void **)(lVar9 + 0x28);
        pvVar7 = (void *)param_2[1];
        sVar6 = uVar5;
        if (uVar5 == uVar13) {
          if ((uVar5 == 0) || (iVar4 = memcmp(pvVar12,pvVar7,uVar5), iVar4 == 0)) {
            uVar3 = (uint)(*(uint *)(lVar9 + 0x38) < *(uint *)(param_2 + 3));
            goto LAB_00f72dfc;
          }
LAB_00f73098:
          iVar4 = memcmp(pvVar12,pvVar7,sVar6);
          if (iVar4 != 0) goto LAB_00f730b0;
          if (uVar5 == uVar13) goto LAB_00f72e00;
        }
        else {
          if (uVar13 < uVar5) {
            sVar6 = uVar13;
          }
          if (sVar6 != 0) goto LAB_00f73098;
        }
        uVar3 = (uint)(uVar5 < uVar13);
LAB_00f72dfc:
        if (uVar3 == 0) goto LAB_00f72e00;
      }
      else {
        sVar6 = uVar13;
        if (__n < uVar13) {
          sVar6 = __n;
        }
        iVar4 = memcmp(pvVar12,__s2_00,sVar6);
        if (iVar4 == 0) {
          uVar13 = uVar13 - __n;
          if (0x7fffffff < (long)uVar13) goto LAB_00f72e00;
          if (-0x80000001 < (long)uVar13) {
            uVar3 = (uint)(uVar13 >> 0x1f) & 1;
            goto LAB_00f72dfc;
          }
        }
        else {
LAB_00f730b0:
          if (-1 < iVar4) goto LAB_00f72e00;
        }
      }
      lVar9 = *(long *)(lVar9 + 0x18);
      if (lVar9 == 0) break;
    } while( true );
  }
  goto joined_r0x00f72e0c;
LAB_00f72e00:
  lVar2 = *(long *)(lVar9 + 0x10);
  lVar11 = lVar9;
  goto joined_r0x00f72db4;
joined_r0x00f72e0c:
  lVar2 = lVar8;
  if (lVar2 == 0) {
    auVar15._8_8_ = lVar10;
    auVar15._0_8_ = lVar11;
    return auVar15;
  }
  pvVar12 = *(void **)(lVar2 + 0x20);
  uVar13 = *(ulong *)((long)pvVar12 + -0x18);
  if (uVar13 != __n) {
    sVar6 = uVar13;
    if (__n < uVar13) {
      sVar6 = __n;
    }
    iVar4 = memcmp(__s2_00,pvVar12,sVar6);
    if (iVar4 != 0) goto LAB_00f73100;
    uVar13 = __n - uVar13;
    if ((long)uVar13 < 0x80000000) {
      if (-0x80000001 < (long)uVar13) {
        uVar3 = (uint)(uVar13 >> 0x1f) & 1;
        goto LAB_00f72e54;
      }
      goto LAB_00f72e58;
    }
LAB_00f73108:
    lVar8 = *(long *)(lVar2 + 0x18);
    goto joined_r0x00f72e0c;
  }
  iVar4 = memcmp(__s2_00,pvVar12,__n);
  if (iVar4 == 0) {
    uVar13 = param_2[2];
    uVar5 = *(ulong *)(lVar2 + 0x30);
    pvVar12 = (void *)param_2[1];
    pvVar7 = *(void **)(lVar2 + 0x28);
    if (uVar13 == uVar5) {
      if (uVar13 != 0) {
        iVar4 = memcmp(pvVar12,pvVar7,uVar13);
        sVar6 = uVar13;
        if (iVar4 != 0) goto LAB_00f730f0;
      }
      uVar3 = (uint)(*(uint *)(param_2 + 3) < *(uint *)(lVar2 + 0x38));
    }
    else {
      sVar6 = uVar5;
      if (uVar13 < uVar5) {
        sVar6 = uVar13;
      }
      if (sVar6 != 0) {
LAB_00f730f0:
        iVar4 = memcmp(pvVar12,pvVar7,sVar6);
        if (iVar4 != 0) goto LAB_00f73100;
        if (uVar13 == uVar5) {
          lVar8 = *(long *)(lVar2 + 0x18);
          goto joined_r0x00f72e0c;
        }
      }
      uVar3 = (uint)(uVar13 < uVar5);
    }
LAB_00f72e54:
    if (uVar3 == 0) goto LAB_00f73108;
  }
  else {
LAB_00f73100:
    if (-1 < iVar4) goto LAB_00f73108;
  }
LAB_00f72e58:
  lVar8 = *(long *)(lVar2 + 0x10);
  lVar10 = lVar2;
  goto joined_r0x00f72e0c;
}

