// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00edf620
// address: 0xedf620
// body: available
// range: 0xedf620-0xedf94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edf620(undefined8 *param_1)

{
  long *plVar1;
  ulong *puVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  long *plVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  void *local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 1);
  if ((iVar3 == 0) && (*(int *)((long)param_1 + 0xc) == 0)) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 2);
  if ((uVar5 <= (uint)(iVar3 * 4)) || (uVar5 < 0x41)) {
    puVar9 = (ulong *)*param_1;
    local_18 = 0;
    local_20 = (void *)0x0;
    puVar2 = puVar9 + (ulong)uVar5 * 3;
    local_8 = 0;
    local_10 = 1;
    if (puVar9 == puVar2) {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
    uVar5 = 0;
LAB_00edf760:
    do {
      uVar7 = (uint)puVar9[1];
      if (uVar5 == uVar7) {
        if (uVar5 < 0x41) {
          cVar4 = (void *)*puVar9 == local_20;
        }
        else {
          cVar4 = FUN_00fd9568(puVar9,&local_20);
        }
        if (cVar4 == '\0') goto LAB_00edf76c;
      }
      else {
LAB_00edf76c:
        if (uVar7 == 0) {
          if (*puVar9 != 1) {
            uVar11 = puVar9[2];
            if (uVar11 != 0) goto LAB_00edf778;
            goto LAB_00edf7ac;
          }
LAB_00edf7b0:
          if (uVar5 < 0x41) {
            *puVar9 = (ulong)local_20;
            *(uint *)(puVar9 + 1) = local_18;
            uVar11 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_18 - 1 & 0x3f)) & 0x3f);
            uVar5 = local_18;
            if (local_18 < 0x41) {
              *puVar9 = uVar11 & (ulong)local_20;
              goto LAB_00edf85c;
            }
            puVar9 = puVar9 + 3;
            uVar7 = (int)((ulong)local_18 + 0x3f >> 6) - 1;
            *(ulong *)((long)local_20 + (ulong)uVar7 * 8) =
                 *(ulong *)((long)local_20 + (ulong)uVar7 * 8) & uVar11;
            if (puVar9 == puVar2) goto LAB_00edf80c;
            goto LAB_00edf760;
          }
        }
        else {
          uVar11 = puVar9[2];
          if (uVar11 != 0) {
LAB_00edf778:
            if ((0x40 < *(uint *)(uVar11 + 0x20)) && (*(void **)(uVar11 + 0x18) != (void *)0x0)) {
              operator_delete__(*(void **)(uVar11 + 0x18));
            }
            FUN_00f0ff88(uVar11);
            FUN_00f0bd44(uVar11);
            uVar7 = (uint)puVar9[1];
          }
          if (uVar7 < 0x41) {
LAB_00edf7ac:
            uVar5 = local_18;
            goto LAB_00edf7b0;
          }
        }
        FUN_00fd8db0(puVar9,&local_20);
        uVar5 = local_18;
      }
LAB_00edf85c:
      puVar9 = puVar9 + 3;
      if (puVar9 == puVar2) {
LAB_00edf80c:
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        if (uVar5 < 0x41) {
          return;
        }
        if (local_20 == (void *)0x0) {
          return;
        }
        operator_delete__(local_20);
        return;
      }
    } while( true );
  }
  plVar8 = (long *)*param_1;
  plVar1 = plVar8 + (ulong)uVar5 * 3;
  if (plVar8 == plVar1) {
    if (iVar3 == 0) {
LAB_00edf6f4:
      operator_delete((void *)*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
  }
  else {
    do {
      uVar5 = *(uint *)(plVar8 + 1);
      if ((uVar5 != 0) || ((*plVar8 != 0 && (*plVar8 != 1)))) {
        lVar10 = plVar8[2];
        if (lVar10 != 0) {
          if ((0x40 < *(uint *)(lVar10 + 0x20)) && (*(void **)(lVar10 + 0x18) != (void *)0x0)) {
            operator_delete__(*(void **)(lVar10 + 0x18));
          }
          FUN_00f0ff88(lVar10);
          FUN_00f0bd44(lVar10);
          uVar5 = *(uint *)(plVar8 + 1);
        }
        if ((0x40 < uVar5) && ((void *)*plVar8 != (void *)0x0)) {
          operator_delete__((void *)*plVar8);
        }
      }
      plVar8 = plVar8 + 3;
    } while (plVar1 != plVar8);
    uVar5 = *(uint *)(param_1 + 2);
    if (iVar3 == 0) {
      if (uVar5 != 0) goto LAB_00edf6f4;
      goto LAB_00edf918;
    }
  }
  uVar7 = 0x40;
  if ((iVar3 + -1 != 0) &&
     (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar7 < 0x41)) {
    uVar7 = 0x40;
  }
  if (uVar5 != uVar7) {
    operator_delete((void *)*param_1);
    uVar5 = (uVar7 << 2) / 3 + 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    lVar10 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
    *(int *)(param_1 + 2) = (int)lVar10;
    pvVar6 = operator_new(lVar10 * 0x18);
    *param_1 = pvVar6;
  }
LAB_00edf918:
  FUN_00e95288(param_1);
  return;
}

