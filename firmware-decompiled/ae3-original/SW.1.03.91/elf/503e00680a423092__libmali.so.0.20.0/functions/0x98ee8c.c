// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_0098ee8c
// address: 0x98ee8c
// body: available
// range: 0x98ee8c-0x98f0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098ee8c(long param_1)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  size_t __nmemb;
  int *piVar8;
  int *piVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  int *local_18;
  int *local_10;
  int *local_8;
  
  local_18 = (void *)0x0;
  uVar3 = (ulong)*(uint *)(param_1 + 0x74);
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
  if (uVar3 != 0) {
    piVar5 = operator_new(uVar3 * 4);
    if (local_18 != (void *)0x0) {
      operator_delete(local_18);
    }
    local_8 = piVar5 + uVar3;
    local_10 = piVar5;
  }
  uVar6 = *(uint *)(param_1 + 0x70);
  plVar12 = *(long **)(param_1 + 0x68);
  local_18 = local_10;
  if (uVar6 != 0) {
    lVar7 = *plVar12;
    if ((lVar7 == 0) || (plVar10 = plVar12, lVar7 == -8)) {
      plVar11 = plVar12 + 1;
      do {
        do {
          plVar10 = plVar11;
          lVar7 = *plVar10;
          plVar11 = plVar10 + 1;
        } while (lVar7 == 0);
      } while (lVar7 == -8);
    }
    if (plVar12 + uVar6 != plVar10) {
      piVar5 = local_10;
      plVar11 = plVar10;
      if (local_10 == local_8) goto LAB_0098ef88;
LAB_0098ef40:
      piVar9 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        *piVar5 = *(int *)(lVar7 + 0x10);
        piVar9 = local_10;
      }
      local_10 = piVar9 + 1;
      plVar10 = plVar11 + 1;
      lVar7 = plVar11[1];
      piVar5 = local_10;
      plVar11 = plVar10;
      if (lVar7 == 0) goto LAB_0098efa4;
LAB_0098ef64:
      bVar2 = lVar7 == -8;
      piVar5 = local_10;
LAB_0098ef68:
      plVar11 = plVar10;
      if (!bVar2) {
        if (plVar12 + uVar6 == plVar10) {
          __nmemb = (long)piVar5 - (long)local_18 >> 2;
          if (1 < (long)__nmemb) {
            qsort(local_18,__nmemb,4,FUN_0098e104);
            piVar5 = local_10;
          }
          piVar4 = piVar5;
          piVar9 = piVar5;
          if (local_18 == piVar5) goto LAB_0098eec8;
          piVar9 = local_18;
          goto LAB_0098f028;
        }
        if (piVar5 != local_8) goto LAB_0098ef40;
LAB_0098ef88:
        std::vector<unsigned_int,std::allocator<unsigned_int>>::
        _M_emplace_back_aux<unsigned_int_const&>
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,
                   (uint *)(lVar7 + 0x10));
        lVar7 = plVar10[1];
        plVar10 = plVar10 + 1;
        piVar5 = local_10;
        plVar11 = plVar10;
        if (lVar7 != 0) goto LAB_0098ef64;
      }
LAB_0098efa4:
      do {
        plVar10 = plVar11 + 1;
        lVar7 = *plVar10;
        bVar2 = lVar7 == -8;
        if (lVar7 != 0) break;
        plVar10 = plVar11 + 2;
        lVar7 = *plVar10;
        bVar2 = lVar7 == -8;
        plVar11 = plVar10;
      } while (lVar7 == 0);
      goto LAB_0098ef68;
    }
  }
  piVar4 = local_10;
  piVar9 = local_10;
LAB_0098eec8:
  uVar6 = (uint)((long)piVar9 - (long)piVar4 >> 2);
  *(uint *)(param_1 + 0x94) = uVar6;
  if (uVar6 < 0x401) {
    if (uVar6 < 0x11) {
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      *(uint *)(param_1 + 0x90) = uVar6;
    }
    else {
      *(uint *)(param_1 + 0x90) = uVar6 >> 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x90) = uVar6 >> 2;
  }
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
  return;
LAB_0098f028:
  piVar4 = local_18;
  if (piVar9 + 1 == piVar5) goto code_r0x0098f034;
  if (*piVar9 == piVar9[1]) {
    piVar8 = piVar9 + 2;
    if (piVar5 != piVar9) {
      while (piVar8 != piVar5) {
        while( true ) {
          iVar1 = *piVar8;
          piVar8 = piVar8 + 1;
          if (*piVar9 == iVar1) break;
          piVar9[1] = iVar1;
          piVar9 = piVar9 + 1;
          if (piVar8 == piVar5) goto LAB_0098f07c;
        }
      }
LAB_0098f07c:
      piVar9 = piVar9 + 1;
    }
    goto LAB_0098eec8;
  }
  piVar9 = piVar9 + 1;
  goto LAB_0098f028;
code_r0x0098f034:
  piVar9 = piVar5;
  goto LAB_0098eec8;
}

