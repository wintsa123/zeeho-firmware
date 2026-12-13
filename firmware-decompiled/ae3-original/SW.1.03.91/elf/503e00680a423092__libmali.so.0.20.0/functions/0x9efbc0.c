// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009efbc0
// address: 0x9efbc0
// body: available
// range: 0x9efbc0-0x9eff97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009efbc0(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  void *pvVar9;
  long lVar10;
  undefined8 *puVar11;
  
  lVar10 = *(long *)(param_1 + 0x70);
  if (lVar10 == 0) {
    return;
  }
  puVar11 = *(undefined8 **)(lVar10 + 0x98);
  *(undefined8 *)(lVar10 + 0x78) = 0;
  puVar7 = puVar11 + *(uint *)(lVar10 + 0xa0);
  while (puVar11 != puVar7) {
    while( true ) {
      puVar7 = puVar7 + -1;
      pvVar9 = (void *)*puVar7;
      if (pvVar9 == (void *)0x0) break;
      FUN_009ed618((long)pvVar9 + 0x138,*(undefined8 *)((long)pvVar9 + 0x148));
      if (*(void **)((long)pvVar9 + 0x118) != (void *)((long)pvVar9 + 0x128)) {
        free(*(void **)((long)pvVar9 + 0x118));
      }
      if (*(int *)((long)pvVar9 + 0x108) != 0) {
        FUN_009ef728((long)pvVar9 + 0xb8,&LAB_009ebf44,0);
      }
      if (*(void **)((long)pvVar9 + 0x28) != (void *)((long)pvVar9 + 0x38)) {
        free(*(void **)((long)pvVar9 + 0x28));
      }
      if (*(long *)((long)pvVar9 + 0x10) != 0) {
        FUN_00ef1b74((long)pvVar9 + 0x10);
      }
      operator_delete(pvVar9);
      if (puVar11 == puVar7) goto LAB_009efc58;
    }
  }
LAB_009efc58:
  puVar11 = *(undefined8 **)(lVar10 + 0xe8);
  *(undefined4 *)(lVar10 + 0xa0) = 0;
  puVar7 = puVar11 + *(uint *)(lVar10 + 0xf0);
  while (puVar11 != puVar7) {
    puVar7 = puVar7 + -1;
    pvVar9 = (void *)*puVar7;
    if (pvVar9 != (void *)0x0) {
      if (*(long *)((long)pvVar9 + 8) != 0) {
        FUN_00ef1b74((long)pvVar9 + 8,*(long *)((long)pvVar9 + 8));
      }
      operator_delete(pvVar9);
    }
  }
  iVar2 = *(int *)(lVar10 + 0x110);
  *(undefined4 *)(lVar10 + 0xf0) = 0;
  if (iVar2 == 0) {
    if (*(int *)(lVar10 + 0x114) != 0) {
      uVar3 = *(uint *)(lVar10 + 0x118);
      uVar5 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_009efdac;
      operator_delete(*(void **)(lVar10 + 0x108));
      *(undefined4 *)(lVar10 + 0x118) = 0;
      *(undefined8 *)(lVar10 + 0x108) = 0;
      *(undefined4 *)(lVar10 + 0x110) = 0;
      *(undefined4 *)(lVar10 + 0x114) = 0;
    }
LAB_009efd20:
    iVar2 = *(int *)(lVar10 + 0x128);
  }
  else {
    uVar3 = *(uint *)(lVar10 + 0x118);
    uVar5 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar3 == uVar8) {
        puVar6 = *(undefined4 **)(lVar10 + 0x108);
        *(undefined4 *)(lVar10 + 0x110) = 0;
        puVar4 = puVar6 + uVar5 * 4;
        *(undefined4 *)(lVar10 + 0x114) = 0;
        for (; puVar6 != puVar4; puVar6 = puVar6 + 4) {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0xffffffff;
          }
        }
        goto LAB_009efd20;
      }
      operator_delete(*(void **)(lVar10 + 0x108));
      uVar3 = (uVar8 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(lVar10 + 0x118) = (int)lVar1;
      puVar6 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(lVar10 + 0x110) = 0;
      *(undefined4 **)(lVar10 + 0x108) = puVar6;
      *(undefined4 *)(lVar10 + 0x114) = 0;
      puVar4 = puVar6 + (ulong)*(uint *)(lVar10 + 0x118) * 4;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 4) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
      goto LAB_009efd20;
    }
LAB_009efdac:
    puVar4 = *(undefined4 **)(lVar10 + 0x108);
    puVar6 = puVar4 + uVar5 * 4;
    for (; puVar4 != puVar6; puVar4 = puVar4 + 4) {
      *puVar4 = 0xffffffff;
    }
    iVar2 = *(int *)(lVar10 + 0x128);
    *(undefined4 *)(lVar10 + 0x110) = 0;
    *(undefined4 *)(lVar10 + 0x114) = 0;
  }
  if (iVar2 == 0) {
    if (*(int *)(lVar10 + 300) != 0) {
      uVar3 = *(uint *)(lVar10 + 0x130);
      uVar5 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_009efe5c;
      operator_delete(*(void **)(lVar10 + 0x120));
      *(undefined4 *)(lVar10 + 0x130) = 0;
      *(undefined8 *)(lVar10 + 0x120) = 0;
      *(undefined4 *)(lVar10 + 0x128) = 0;
      *(undefined4 *)(lVar10 + 300) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(lVar10 + 0x130);
    uVar5 = (ulong)uVar3;
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
LAB_009efe5c:
      puVar11 = *(undefined8 **)(lVar10 + 0x120);
      puVar7 = puVar11 + uVar5 * 2;
      for (; puVar11 != puVar7; puVar11 = puVar11 + 2) {
        *puVar11 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(lVar10 + 0x128) = 0;
      *(undefined4 *)(lVar10 + 300) = 0;
      *(undefined1 *)(lVar10 + 0x90) = 0;
      *(undefined1 *)(lVar10 + 0x91) = 0;
      return;
    }
    if ((iVar2 + -1 == 0) ||
       (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
      uVar8 = 0x40;
    }
    else if (uVar3 == uVar8) {
      puVar7 = *(undefined8 **)(lVar10 + 0x120);
      *(undefined4 *)(lVar10 + 0x128) = 0;
      puVar11 = puVar7 + uVar5 * 2;
      *(undefined4 *)(lVar10 + 300) = 0;
      for (; puVar7 != puVar11; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      goto LAB_009efd5c;
    }
    operator_delete(*(void **)(lVar10 + 0x120));
    uVar3 = (uVar8 << 2) / 3 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
    *(int *)(lVar10 + 0x130) = (int)lVar1;
    puVar7 = operator_new(lVar1 * 0x10);
    *(undefined4 *)(lVar10 + 0x128) = 0;
    *(undefined8 **)(lVar10 + 0x120) = puVar7;
    *(undefined4 *)(lVar10 + 300) = 0;
    puVar11 = puVar7 + (ulong)*(uint *)(lVar10 + 0x130) * 2;
    for (; puVar7 != puVar11; puVar7 = puVar7 + 2) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
    }
  }
LAB_009efd5c:
  *(undefined1 *)(lVar10 + 0x90) = 0;
  *(undefined1 *)(lVar10 + 0x91) = 0;
  return;
}

