// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00373760
// address: 0x373760
// body: available
// range: 0x373760-0x373d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00373760(long param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  uint *puVar12;
  undefined8 *puVar13;
  
  uVar10 = *(ulong *)(param_2 + 0x558);
  if (uVar10 == 0) {
LAB_003737dc:
    *(undefined8 *)(param_3 + 0x170) = 0;
    *(undefined4 *)(param_3 + 0x280) = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    do {
      lVar5 = uVar9 * 0x20;
      uVar9 = (ulong)((int)uVar9 + 1);
      lVar5 = *(long *)(*(long *)(param_2 + 0x548) + lVar5);
      if ((*(char *)(lVar5 + 0x84) != '\0') || (*(char *)(lVar5 + 0x85) != '\0')) {
        *(uint *)(lVar5 + 0x78) = uVar8;
        uVar10 = *(ulong *)(param_2 + 0x558);
        uVar8 = uVar8 + *(int *)(lVar5 + 0x74);
      }
    } while (uVar9 < uVar10);
    if (uVar8 == 0) goto LAB_003737dc;
    pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar8 * 0x48);
    if (pvVar6 == (void *)0x0) {
      return 2;
    }
    memset(pvVar6,0,(ulong)uVar8 * 0x48);
    puVar7 = (undefined4 *)((long)pvVar6 + 0x3c);
    do {
      *puVar7 = 0;
      puVar1 = puVar7 + 0x12;
      puVar7[-1] = 6;
      puVar7 = puVar1;
    } while (puVar1 != (undefined4 *)((long)pvVar6 + (ulong)(uVar8 - 1) * 0x48 + 0x84));
    *(void **)(param_3 + 0x170) = pvVar6;
    *(uint *)(param_3 + 0x280) = uVar8;
  }
  iVar3 = FUN_00371a60(param_1,param_2 + 0x568,2,param_3 + 0x178,param_3 + 0x284);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_00371a60(param_1,param_2 + 0x5e8,2,param_3 + 0x180,param_3 + 0x288);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar10 = *(ulong *)(param_2 + 0x5d8);
  if (uVar10 == 0) {
LAB_0037387c:
    *(undefined8 *)(param_3 + 0x188) = 0;
    *(undefined4 *)(param_3 + 0x28c) = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    do {
      lVar5 = uVar9 * 0x20;
      uVar9 = (ulong)((int)uVar9 + 1);
      lVar5 = *(long *)(*(long *)(param_2 + 0x5c8) + lVar5);
      if ((*(char *)(lVar5 + 0x84) != '\0') || (*(char *)(lVar5 + 0x85) != '\0')) {
        *(uint *)(lVar5 + 0x78) = uVar8;
        uVar10 = *(ulong *)(param_2 + 0x5d8);
        uVar8 = uVar8 + *(int *)(lVar5 + 0x74);
      }
    } while (uVar9 < uVar10);
    if (uVar8 == 0) goto LAB_0037387c;
    pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar8 * 0x48);
    if (pvVar6 == (void *)0x0) {
      return 2;
    }
    memset(pvVar6,0,(ulong)uVar8 * 0x48);
    puVar7 = (undefined4 *)((long)pvVar6 + 0x3c);
    do {
      *puVar7 = 1;
      puVar1 = puVar7 + 0x12;
      puVar7[-1] = 6;
      puVar7 = puVar1;
    } while (puVar1 != (undefined4 *)((long)pvVar6 + (ulong)(uVar8 - 1) * 0x48 + 0x84));
    *(void **)(param_3 + 0x188) = pvVar6;
    *(uint *)(param_3 + 0x28c) = uVar8;
  }
  uVar10 = *(ulong *)(param_2 + 0x5b8);
  if (uVar10 == 0) {
LAB_003738dc:
    *(undefined8 *)(param_3 + 400) = 0;
    *(undefined4 *)(param_3 + 0x290) = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    do {
      lVar5 = uVar9 * 0x20;
      uVar9 = (ulong)((int)uVar9 + 1);
      lVar5 = *(long *)(*(long *)(param_2 + 0x5a8) + lVar5);
      if ((*(char *)(lVar5 + 0x84) != '\0') || (*(char *)(lVar5 + 0x85) != '\0')) {
        *(uint *)(lVar5 + 0x78) = uVar8;
        uVar10 = *(ulong *)(param_2 + 0x5b8);
        uVar8 = uVar8 + *(int *)(lVar5 + 0x74);
      }
    } while (uVar9 < uVar10);
    if (uVar8 == 0) goto LAB_003738dc;
    pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar8 * 0x48);
    if (pvVar6 == (void *)0x0) {
      return 2;
    }
    memset(pvVar6,0,(ulong)uVar8 * 0x48);
    puVar7 = (undefined4 *)((long)pvVar6 + 0x3c);
    do {
      *puVar7 = 1;
      puVar1 = puVar7 + 0x12;
      puVar7[-1] = 6;
      puVar7 = puVar1;
    } while (puVar1 != (undefined4 *)((long)pvVar6 + (ulong)(uVar8 - 1) * 0x48 + 0x84));
    *(void **)(param_3 + 400) = pvVar6;
    *(uint *)(param_3 + 0x290) = uVar8;
  }
  uVar10 = *(ulong *)(param_2 + 0x6a0);
  if (uVar10 == 0) {
LAB_0037393c:
    *(undefined8 *)(param_3 + 0x198) = 0;
    *(undefined4 *)(param_3 + 0x294) = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    do {
      lVar5 = uVar9 * 0x20;
      uVar9 = (ulong)((int)uVar9 + 1);
      lVar5 = *(long *)(*(long *)(param_2 + 0x690) + lVar5);
      if ((*(char *)(lVar5 + 0x84) != '\0') || (*(char *)(lVar5 + 0x85) != '\0')) {
        *(uint *)(lVar5 + 0x78) = uVar8;
        uVar10 = *(ulong *)(param_2 + 0x6a0);
        uVar8 = uVar8 + *(int *)(lVar5 + 0x74);
      }
    } while (uVar9 < uVar10);
    if (uVar8 == 0) goto LAB_0037393c;
    pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar8 * 0x48);
    if (pvVar6 == (void *)0x0) {
      return 2;
    }
    memset(pvVar6,0,(ulong)uVar8 * 0x48);
    puVar7 = (undefined4 *)((long)pvVar6 + 0x3c);
    do {
      *puVar7 = 3;
      puVar1 = puVar7 + 0x12;
      puVar7[-1] = 6;
      puVar7 = puVar1;
    } while (puVar1 != (undefined4 *)((long)pvVar6 + (ulong)(uVar8 - 1) * 0x48 + 0x84));
    *(void **)(param_3 + 0x198) = pvVar6;
    *(uint *)(param_3 + 0x294) = uVar8;
  }
  uVar10 = *(ulong *)(param_2 + 0x6c0);
  if (uVar10 != 0) {
    uVar9 = 0;
    uVar8 = 0;
    do {
      lVar5 = uVar9 * 0x20;
      uVar9 = (ulong)((int)uVar9 + 1);
      lVar5 = *(long *)(*(long *)(param_2 + 0x6b0) + lVar5);
      if ((*(char *)(lVar5 + 0x84) != '\0') || (*(char *)(lVar5 + 0x85) != '\0')) {
        *(uint *)(lVar5 + 0x78) = uVar8;
        uVar10 = *(ulong *)(param_2 + 0x6c0);
        uVar8 = uVar8 + *(int *)(lVar5 + 0x74);
      }
    } while (uVar9 < uVar10);
    if (uVar8 != 0) {
      pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar8 * 0x48);
      if (pvVar6 == (void *)0x0) {
        return 2;
      }
      memset(pvVar6,0,(ulong)uVar8 * 0x48);
      puVar7 = (undefined4 *)((long)pvVar6 + 0x3c);
      do {
        *puVar7 = 3;
        puVar1 = puVar7 + 0x12;
        puVar7[-1] = 6;
        puVar7 = puVar1;
      } while (puVar1 != (undefined4 *)((long)pvVar6 + (ulong)(uVar8 - 1) * 0x48 + 0x84));
      *(void **)(param_3 + 0x1a0) = pvVar6;
      *(uint *)(param_3 + 0x298) = uVar8;
      goto LAB_003739a4;
    }
  }
  *(undefined8 *)(param_3 + 0x1a0) = 0;
  *(undefined4 *)(param_3 + 0x298) = 0;
LAB_003739a4:
  bVar2 = *(byte *)(param_2 + 0x6d8) | 0x40;
  uVar8 = -(uint)bVar2 & (uint)bVar2;
  uVar4 = (uint)bVar2;
  if (uVar8 == 0) {
    uVar8 = uVar4 - 1;
  }
  else {
    uVar8 = uVar4 - (1 << (ulong)(0x20U - (int)LZCOUNT(uVar8) & 0x1f));
  }
  uVar4 = uVar4 & (uVar8 ^ 0xffffffff);
  if (uVar4 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0x1f - (int)LZCOUNT(uVar4);
    if (iVar3 == 6) {
      return 0;
    }
  }
  puVar13 = (undefined8 *)(param_3 + 0x1a8);
  puVar11 = (ulong *)(param_2 + 0x618);
  puVar12 = (uint *)(param_3 + 0x29c);
  do {
    uVar10 = *puVar11;
    if (uVar10 == 0) {
LAB_00373a4c:
      *puVar13 = 0;
      *puVar12 = 0;
    }
    else {
      uVar9 = 0;
      uVar8 = 0;
      do {
        lVar5 = uVar9 * 0x20;
        uVar9 = (ulong)((int)uVar9 + 1);
        lVar5 = *(long *)(puVar11[-2] + lVar5);
        if ((*(char *)(lVar5 + 0x84) != '\0') || (*(char *)(lVar5 + 0x85) != '\0')) {
          *(uint *)(lVar5 + 0x78) = uVar8;
          uVar10 = *puVar11;
          uVar8 = uVar8 + *(int *)(lVar5 + 0x74);
        }
      } while (uVar9 < uVar10);
      if (uVar8 == 0) goto LAB_00373a4c;
      pvVar6 = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar8 * 0x48);
      if (pvVar6 == (void *)0x0) {
        return 2;
      }
      memset(pvVar6,0,(ulong)uVar8 * 0x48);
      puVar7 = (undefined4 *)((long)pvVar6 + 0x3c);
      do {
        *puVar7 = 3;
        puVar1 = puVar7 + 0x12;
        puVar7[-1] = 6;
        puVar7 = puVar1;
      } while (puVar1 != (undefined4 *)((long)pvVar6 + (ulong)(uVar8 - 1) * 0x48 + 0x84));
      *puVar13 = pvVar6;
      *puVar12 = uVar8;
    }
    uVar8 = (uint)(*(byte *)(param_2 + 0x6d8) | 0x40);
    uVar8 = uVar8 & (uVar8 - (1 << (ulong)(iVar3 + 1U & 0x1f)) ^ 0xffffffff);
    if (uVar8 == 0) {
      puVar11 = puVar11 + 4;
      puVar13 = puVar13 + 1;
      puVar12 = puVar12 + 1;
      iVar3 = -1;
    }
    else {
      iVar3 = 0x1f - (int)LZCOUNT(uVar8);
      puVar11 = puVar11 + 4;
      puVar13 = puVar13 + 1;
      puVar12 = puVar12 + 1;
      if (iVar3 == 6) {
        return 0;
      }
    }
  } while( true );
}

