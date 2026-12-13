// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a8f644
// address: 0xa8f644
// body: available
// range: 0xa8f644-0xa8f9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8f644(ulong *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  
  puVar3 = param_1;
  if (param_1 == param_2) {
    return;
  }
joined_r0x00a8f66c:
  do {
    puVar3 = puVar3 + 1;
    if (param_2 == puVar3) {
      return;
    }
    uVar13 = *puVar3;
    uVar12 = *param_1;
    if (*(long *)(param_3 + 0xa0) == 0) {
      uVar5 = uVar13;
LAB_00a8f84c:
      iVar10 = *(int *)(*(long *)(param_3 + 0x98) + 0x80);
      lVar11 = *(long *)(*(long *)(param_3 + 0x98) + 0x70);
      if (iVar10 == 0) goto LAB_00a8f744;
      uVar9 = iVar10 - 1;
      uVar6 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar9);
      lVar2 = uVar6 * 0x10;
      if (uVar13 == *(ulong *)(lVar11 + lVar2)) {
LAB_00a8f880:
        plVar7 = *(long **)(lVar11 + lVar2 + 8);
        if (plVar7 == (long *)0x0) {
LAB_00a8f9ac:
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
          for (plVar7 = (long *)*plVar7; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
            uVar8 = uVar8 + 1;
          }
        }
      }
      else {
        uVar8 = 0;
        if (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar8 = (int)uVar6 + iVar10;
            iVar10 = iVar10 + 1;
            uVar6 = (ulong)(uVar8 & uVar9);
            lVar2 = uVar6 * 0x10;
            if (uVar13 == *(ulong *)(lVar11 + lVar2)) goto LAB_00a8f880;
          } while (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8);
          goto LAB_00a8f9ac;
        }
      }
      uVar13 = (ulong)(uVar9 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
      lVar2 = uVar13 * 0x10;
      if (uVar12 != *(ulong *)(lVar11 + lVar2)) {
        if (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar1 = (int)uVar13 + iVar10;
            iVar10 = iVar10 + 1;
            uVar13 = (ulong)(uVar1 & uVar9);
            lVar2 = uVar13 * 0x10;
            if (uVar12 == *(ulong *)(lVar11 + lVar2)) goto LAB_00a8f8c0;
          } while (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8);
        }
        goto LAB_00a8f744;
      }
LAB_00a8f8c0:
      plVar7 = *(long **)(lVar11 + lVar2 + 8);
      if (plVar7 == (long *)0x0) goto LAB_00a8f744;
      uVar9 = 1;
      for (plVar7 = (long *)*plVar7; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
        uVar9 = uVar9 + 1;
      }
      bVar4 = uVar8 < uVar9;
    }
    else {
      uVar5 = FUN_00a2c5e8(*(long *)(param_3 + 0xa0),uVar13);
      if (((*(long *)(param_3 + 0xa0) == 0) ||
          (uVar6 = FUN_00a2c5e8(*(long *)(param_3 + 0xa0),uVar12), uVar6 == 0)) || (uVar5 == 0)) {
        uVar5 = *puVar3;
        goto LAB_00a8f84c;
      }
      bVar4 = uVar5 < uVar6;
      uVar5 = *puVar3;
    }
    if (!bVar4) {
LAB_00a8f744:
      puVar14 = puVar3;
      do {
        uVar12 = puVar14[-1];
        if (*(long *)(param_3 + 0xa0) == 0) {
LAB_00a8f7a0:
          bVar4 = false;
          iVar10 = *(int *)(*(long *)(param_3 + 0x98) + 0x80);
          lVar11 = *(long *)(*(long *)(param_3 + 0x98) + 0x70);
          if (iVar10 == 0) goto LAB_00a8f780;
          uVar9 = iVar10 - 1;
          uVar13 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar9);
          lVar2 = uVar13 * 0x10;
          if (*(ulong *)(lVar11 + lVar2) == uVar5) {
LAB_00a8f7d0:
            plVar7 = *(long **)(lVar11 + lVar2 + 8);
            if (plVar7 == (long *)0x0) {
LAB_00a8f964:
              uVar8 = 0;
            }
            else {
              uVar8 = 1;
              for (plVar7 = (long *)*plVar7; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
                uVar8 = uVar8 + 1;
              }
            }
          }
          else {
            uVar8 = 0;
            if (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8) {
              iVar10 = 1;
              do {
                uVar8 = (int)uVar13 + iVar10;
                iVar10 = iVar10 + 1;
                uVar13 = (ulong)(uVar8 & uVar9);
                lVar2 = uVar13 * 0x10;
                if (*(ulong *)(lVar11 + lVar2) == uVar5) goto LAB_00a8f7d0;
              } while (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8);
              goto LAB_00a8f964;
            }
          }
          uVar13 = (ulong)(uVar9 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
          lVar2 = uVar13 * 0x10;
          if (uVar12 != *(ulong *)(lVar11 + lVar2)) {
            bVar4 = false;
            if (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8) {
              iVar10 = 1;
              do {
                uVar1 = (int)uVar13 + iVar10;
                iVar10 = iVar10 + 1;
                uVar13 = (ulong)(uVar1 & uVar9);
                lVar2 = uVar13 * 0x10;
                if (uVar12 == *(ulong *)(lVar11 + lVar2)) goto LAB_00a8f810;
              } while (*(ulong *)(lVar11 + lVar2) != 0xfffffffffffffff8);
              bVar4 = false;
            }
            goto LAB_00a8f780;
          }
LAB_00a8f810:
          plVar7 = *(long **)(lVar11 + lVar2 + 8);
          bVar4 = false;
          if (plVar7 == (long *)0x0) goto LAB_00a8f780;
          uVar9 = 1;
          for (plVar7 = (long *)*plVar7; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
            uVar9 = uVar9 + 1;
          }
          if (uVar9 <= uVar8) goto LAB_00a8f840;
        }
        else {
          uVar13 = FUN_00a2c5e8(*(long *)(param_3 + 0xa0),uVar5);
          if (((*(long *)(param_3 + 0xa0) == 0) ||
              (uVar6 = FUN_00a2c5e8(*(long *)(param_3 + 0xa0),uVar12), uVar6 == 0)) || (uVar13 == 0)
             ) goto LAB_00a8f7a0;
          bVar4 = uVar13 < uVar6;
LAB_00a8f780:
          if (!bVar4) goto LAB_00a8f840;
        }
        *puVar14 = puVar14[-1];
        puVar14 = puVar14 + -1;
      } while( true );
    }
    __n = (long)puVar3 - (long)param_1;
    if ((long)__n >> 3 != 0) {
      memmove((void *)((long)puVar3 + (8 - __n)),param_1,__n);
    }
    *param_1 = uVar5;
  } while( true );
LAB_00a8f840:
  *puVar14 = uVar5;
  goto joined_r0x00a8f66c;
}

