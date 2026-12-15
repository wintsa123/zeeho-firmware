// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: thunk_FUN_008c2328
// address: 0x8c2620
// body: available
// range: 0x8c2620-0x8c2623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_008c2328(long param_1)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  ulong *puVar4;
  code *pcVar5;
  char cVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  ulong *puVar14;
  undefined1 uStack_29;
  void *pvStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (DAT_013e6e50 != '\0') {
    puVar14 = *(ulong **)(param_1 + 0x90);
    if (*(ulong **)(param_1 + 0x88) != puVar14) {
      if (puVar14 == (ulong *)0x0) {
        puVar14 = (ulong *)(*(long *)(*(long *)(param_1 + 0x20) + 0x298) + 0x18);
      }
      uStack_18 = 0;
      pvStack_28 = (void *)0x0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_10 = 0;
      uStack_8 = 0xffffffff;
      puVar7 = *(ulong **)(param_1 + 0x88);
joined_r0x008c2388:
      puVar4 = puVar7;
      if (puVar14 != puVar4) {
        puVar7 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
        if (puVar7 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x8c2590);
          (*pcVar5)();
        }
        uVar11 = *puVar7;
        if ((((uint)uVar11 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0)) {
          while (puVar7 = (ulong *)(uVar11 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0) {
            uVar11 = *puVar7;
          }
        }
        uStack_29 = 1;
        cVar6 = FUN_00a5bf68(puVar4,0,&uStack_29);
        if (cVar6 != '\0') {
          pcVar9 = (char *)puVar4[5];
          pcVar2 = pcVar9 + (ulong)(uint)puVar4[6] * 0x20;
          if (pcVar9 != pcVar2) {
            iVar12 = 0;
LAB_008c24e8:
            do {
              if (*pcVar9 == '\0') {
                if ((pcVar9[3] & 1U) == 0) {
                  if (*(int *)(pcVar9 + 4) < 0) goto joined_r0x008c2388;
                  pcVar9 = pcVar9 + 0x20;
                  if (pcVar2 == pcVar9) break;
                  goto LAB_008c24e8;
                }
                if (iVar12 != 0) goto joined_r0x008c2388;
                iVar12 = *(int *)(pcVar9 + 4);
              }
              pcVar9 = pcVar9 + 0x20;
            } while (pcVar2 != pcVar9);
            if (iVar12 != 0) {
              FUN_008c1d8c(param_1,puVar4,iVar12,&pvStack_28);
            }
          }
        }
        goto joined_r0x008c2388;
      }
      operator_delete(pvStack_28);
    }
  }
  iVar12 = *(int *)(param_1 + 0x10);
  if (iVar12 == 0) {
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_008c2404;
    uVar3 = *(uint *)(param_1 + 0x18);
    uVar11 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete(*(void **)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      goto LAB_008c2404;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x18);
    uVar11 = (ulong)uVar3;
    if (((uint)(iVar12 * 4) < uVar3) && (0x40 < uVar3)) {
      if (iVar12 + -1 == 0) {
LAB_008c25a0:
        uVar13 = 0x40;
      }
      else {
        uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar12 + -1) & 0x1f);
        if ((int)uVar13 < 0x41) goto LAB_008c25a0;
        if (uVar13 == uVar3) {
          puVar8 = *(undefined8 **)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x10) = 0;
          puVar10 = puVar8 + (ulong)uVar13 * 2;
          *(undefined4 *)(param_1 + 0x14) = 0;
          for (; puVar8 != puVar10; puVar8 = puVar8 + 2) {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
          }
          goto LAB_008c2404;
        }
      }
      operator_delete(*(void **)(param_1 + 8));
      uVar3 = (uVar13 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x18) = (int)lVar1;
      puVar8 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined8 **)(param_1 + 8) = puVar8;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar10 = puVar8 + (ulong)*(uint *)(param_1 + 0x18) * 2;
      for (; puVar8 != puVar10; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      goto LAB_008c2404;
    }
  }
  puVar10 = *(undefined8 **)(param_1 + 8);
  puVar8 = puVar10 + uVar11 * 2;
  for (; puVar10 != puVar8; puVar10 = puVar10 + 2) {
    *puVar10 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
LAB_008c2404:
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x90);
  FUN_008c0a40(param_1);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x2a0);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x2a0);
  return;
}

