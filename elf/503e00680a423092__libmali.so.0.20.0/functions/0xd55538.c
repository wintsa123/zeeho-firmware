// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00d55538
// address: 0xd55538
// body: available
// range: 0xd55538-0xd5591b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd55918 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d55538(long param_1,long param_2,uint *param_3,long param_4)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  void *pvVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  size_t sVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  uint uVar15;
  long *__src;
  long local_8;
  
  if (param_4 != 0) {
    uVar7 = *(uint *)(param_4 + 0xc);
    if (uVar7 < 2) {
      if (*param_3 == **(uint **)(param_4 + 0x60)) {
        return;
      }
    }
    else {
      puVar14 = *(uint **)(param_4 + 0x60);
      uVar3 = *param_3;
      lVar13 = (long)((ulong)uVar7 * 4) >> 2;
      puVar2 = puVar14 + uVar7;
      do {
        lVar6 = lVar13 >> 1;
        lVar9 = lVar6;
        if (puVar14[lVar6] < uVar3) {
          lVar9 = lVar13;
        }
        else {
          while( true ) {
            if (lVar9 < 1) goto LAB_00d555e8;
            lVar6 = lVar9 >> 1;
            if (puVar14[lVar6] < uVar3) break;
            lVar9 = lVar6;
          }
        }
        puVar14 = puVar14 + lVar6 + 1;
        lVar13 = (lVar9 - lVar6) + -1;
      } while (0 < lVar13);
LAB_00d555e8:
      if ((puVar2 != puVar14) && (*puVar14 <= uVar3)) {
        return;
      }
    }
  }
  bVar4 = *(byte *)(param_1 + 0x30);
  if ((bVar4 & 1) == 0) {
    lVar13 = *(long *)(param_1 + 0x38);
    uVar12 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar7 = *param_3;
      uVar15 = *(int *)(param_1 + 0x40) - 1;
      uVar12 = (ulong)(uVar7 * 0x25 & uVar15);
      lVar9 = lVar13 + uVar12 * 0x10;
      uVar3 = *(uint *)(lVar13 + uVar12 * 0x10);
      if (uVar7 == uVar3) goto LAB_00d5565c;
      if (uVar3 != 0xffffffff) goto LAB_00d5573c;
LAB_00d55774:
      uVar12 = (ulong)*(uint *)(param_1 + 0x40);
    }
    lVar9 = lVar13 + uVar12 * 0x10;
  }
  else {
    uVar7 = *param_3;
    lVar13 = param_1 + 0x38;
    uVar12 = (ulong)(uVar7 & 3);
    lVar9 = lVar13 + uVar12 * 0x10;
    uVar3 = *(uint *)(lVar13 + uVar12 * 0x10);
    if (uVar7 != uVar3) {
      uVar15 = 3;
      if (uVar3 != 0xffffffff) {
LAB_00d5573c:
        iVar11 = 1;
        do {
          uVar3 = (int)uVar12 + iVar11;
          iVar11 = iVar11 + 1;
          uVar12 = (ulong)(uVar3 & uVar15);
          lVar9 = lVar13 + uVar12 * 0x10;
          uVar3 = *(uint *)(lVar13 + uVar12 * 0x10);
          if (uVar7 == uVar3) goto LAB_00d55654;
        } while (uVar3 != 0xffffffff);
        if ((bVar4 & 1) == 0) {
          lVar13 = *(long *)(param_1 + 0x38);
          goto LAB_00d55774;
        }
      }
      lVar9 = param_1 + 0x78;
    }
LAB_00d55654:
    if ((bVar4 & 1) != 0) {
      lVar13 = param_1 + 0x78;
      goto LAB_00d55664;
    }
    lVar13 = *(long *)(param_1 + 0x38);
  }
LAB_00d5565c:
  lVar13 = lVar13 + (ulong)*(uint *)(param_1 + 0x40) * 0x10;
LAB_00d55664:
  if (lVar9 == lVar13) {
    return;
  }
  plVar8 = *(long **)(param_2 + 0x38);
  lVar13 = *(long *)(lVar9 + 8);
  local_8 = lVar13;
  if (plVar8 == (long *)(*(long *)(param_2 + 0x48) + -8)) {
    FUN_00d55388(param_2 + 8,&local_8);
  }
  else {
    lVar9 = 0;
    if (plVar8 != (long *)0x0) {
      *plVar8 = lVar13;
      lVar9 = *(long *)(param_2 + 0x38);
    }
    *(long *)(param_2 + 0x38) = lVar9 + 8;
  }
  lVar9 = *(long *)(lVar13 + 0x18);
  if (lVar9 == *(long *)(lVar13 + 0x20)) {
    __src = *(long **)(lVar13 + 0x30);
    plVar8 = __src;
    if ((long)__src - *(long *)(lVar13 + 8) >> 3 == 0) {
      uVar12 = *(ulong *)(lVar13 + 0x10);
      lVar6 = *(long *)(lVar13 + 0x50) - (long)__src >> 3;
      lVar9 = lVar6 + 2;
      if ((ulong)(lVar9 * 2) < uVar12) {
        lVar1 = *(long *)(lVar13 + 0x50) + 8;
        plVar8 = (long *)(*(long *)(lVar13 + 8) + (uVar12 - lVar9 >> 1) * 8 + 8);
        if (plVar8 < __src) {
          sVar10 = lVar1 - (long)__src;
          if ((long)sVar10 >> 3 != 0) {
            memmove(plVar8,__src,sVar10);
          }
        }
        else {
          sVar10 = lVar1 - (long)__src;
          if ((long)sVar10 >> 3 != 0) {
            memmove((void *)((long)plVar8 + ((lVar6 + 1) * 8 - sVar10)),__src,sVar10);
          }
        }
      }
      else {
        if (uVar12 == 0) {
          uVar12 = 3;
        }
        else {
          uVar12 = uVar12 * 2 + 2;
          if (0x1fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
        }
        pvVar5 = operator_new(uVar12 << 3);
        plVar8 = (long *)((long)pvVar5 + (uVar12 - lVar9 >> 1) * 8 + 8);
        sVar10 = (*(long *)(lVar13 + 0x50) + 8) - (long)*(void **)(lVar13 + 0x30);
        if ((long)sVar10 >> 3 != 0) {
          memmove(plVar8,*(void **)(lVar13 + 0x30),sVar10);
        }
        operator_delete(*(void **)(lVar13 + 8));
        *(void **)(lVar13 + 8) = pvVar5;
        *(ulong *)(lVar13 + 0x10) = uVar12;
      }
      *(long **)(lVar13 + 0x30) = plVar8;
      lVar9 = *plVar8;
      *(long *)(lVar13 + 0x20) = lVar9;
      *(long **)(lVar13 + 0x50) = plVar8 + lVar6;
      *(long *)(lVar13 + 0x28) = lVar9 + 0x200;
      lVar9 = plVar8[lVar6];
      *(long *)(lVar13 + 0x40) = lVar9;
      *(long *)(lVar13 + 0x48) = lVar9 + 0x200;
    }
    pvVar5 = operator_new(0x200);
    plVar8[-1] = (long)pvVar5;
    lVar9 = *(long *)(lVar13 + 0x30);
    *(long *)(lVar13 + 0x30) = lVar9 + -8;
    lVar9 = *(long *)(lVar9 + -8);
    *(long *)(lVar13 + 0x20) = lVar9;
    *(long *)(lVar13 + 0x28) = lVar9 + 0x200;
    *(long *)(lVar13 + 0x18) = lVar9 + 0x1f8;
    if (lVar9 + 0x1f8 != 0) {
      *(long *)(lVar9 + 0x1f8) = param_2;
    }
  }
  else {
    lVar6 = 0;
    if (lVar9 != 8) {
      *(long *)(lVar9 + -8) = param_2;
      lVar6 = *(long *)(lVar13 + 0x18) + -8;
    }
    *(long *)(lVar13 + 0x18) = lVar6;
  }
  *(int *)(lVar13 + 4) = *(int *)(lVar13 + 4) + 1;
  return;
}

