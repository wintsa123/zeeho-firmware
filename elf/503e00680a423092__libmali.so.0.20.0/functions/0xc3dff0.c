// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c3dff0
// address: 0xc3dff0
// body: available
// range: 0xc3dff0-0xc3e48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc3e48c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c3dff0(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 local_20;
  undefined8 local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar8 = FUN_00f0cba0(*(undefined8 *)
                        (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
  uVar4 = FUN_00cd1088(uVar8,0,*(undefined8 *)(param_1 + 0x40),param_2,
                       *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x38));
  uVar5 = FUN_00e78998(param_2 + 0x38,0);
  if (uVar5 < uVar4) {
    local_18[0] = *(undefined8 *)(param_2 + 0x38);
    uVar8 = FUN_00f0e9b0(param_2);
    uVar8 = FUN_00e7bd34(local_18,uVar8,1);
    *(undefined8 *)(param_2 + 0x38) = uVar8;
    if (uVar4 != 0) {
      uVar8 = FUN_00f0e9b0(param_2);
      uVar8 = FUN_00e76888(uVar8,uVar4);
      local_18[0] = *(undefined8 *)(param_2 + 0x38);
      local_20 = (ulong)local_20._4_4_ << 0x20;
      uVar11 = FUN_00f0e9b0(param_2);
      uVar8 = FUN_00e7c718(local_18,uVar11,&local_20,1,uVar8);
      *(undefined8 *)(param_2 + 0x38) = uVar8;
    }
  }
  else {
    uVar15 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    puVar13 = *(undefined8 **)(param_2 + uVar15 * -0x18 + 0x30);
    if (((*(char *)(puVar13 + 2) == '\r') &&
        (puVar14 = *(undefined8 **)(param_2 + uVar15 * -0x18 + 0x18), *(char *)(puVar14 + 2) == '\r'
        )) && (cVar3 = FUN_00f04408(*puVar14,8), cVar3 != '\0')) {
      uVar4 = *(uint *)(puVar13 + 4);
      if (uVar4 < 0x41) {
        uVar15 = puVar13[3];
      }
      else {
        uVar15 = 0xffffffffffffffff;
        iVar6 = FUN_00fd9f6c(puVar13 + 3);
        if (uVar4 - iVar6 < 0x41) {
          uVar15 = *(ulong *)puVar13[3];
        }
      }
      uVar4 = FUN_00e78998(param_2 + 0x38,0);
      lVar9 = *(long *)(param_2 + -0x18);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) {
LAB_00c3e340:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xc3e34c);
        (*pcVar1)();
      }
      if (((*(int *)(lVar9 + 0x24) != 0x93) || (uVar15 <= uVar4)) &&
         ((uVar15 - 1 < 8 && (uVar5 = (uint)uVar15, (uVar5 - 1 & uVar5) == 0)))) {
        uVar8 = FUN_00f0e9b0(param_2);
        uVar8 = FUN_00f06fbc(uVar8,uVar5 << 3);
        plVar10 = (long *)FUN_00f0cba0(*(undefined8 *)
                                        (param_2 +
                                        ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
        uVar11 = FUN_00f09308(uVar8,*(uint *)(*plVar10 + 8) >> 8);
        local_8 = 1;
        local_7 = 1;
        uVar11 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x30,plVar10,uVar11,local_18);
        if (*(uint *)(puVar14 + 4) < 0x41) {
          lVar9 = puVar14[3];
        }
        else {
          lVar9 = *(long *)puVar14[3];
        }
        plVar10 = *(long **)(param_1 + 0x10);
        uVar8 = FUN_00e985c8(uVar8,lVar9 * 0x101010101010101,0);
        lVar9 = *(long *)(param_2 + -0x18);
        if ((lVar9 != 0) && (*(char *)(lVar9 + 0x10) == '\0')) {
          iVar6 = *(int *)(lVar9 + 0x24);
          if (((iVar6 == 0x90) || ((iVar6 == 0x92 || (iVar6 == 0x8e)))) && (param_2 != 0)) {
            lVar9 = *(long *)(param_2 +
                             ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x48);
            uVar5 = *(uint *)(lVar9 + 0x20);
            if (uVar5 < 0x41) {
              bVar2 = *(long *)(lVar9 + 0x18) != 0;
            }
            else {
              uVar7 = FUN_00fd9f6c(lVar9 + 0x18);
              bVar2 = uVar5 != uVar7;
            }
          }
          else {
            bVar2 = false;
          }
          lVar9 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar9,uVar8,uVar11,bVar2,0);
          local_8 = 1;
          local_7 = 1;
          plVar16 = (long *)plVar10[2];
          if (plVar10[1] != 0) {
            FUN_00e7cee0(plVar10[1] + 0x28,lVar9);
            lVar12 = *plVar16;
            *(long *)(lVar9 + 0x18) = lVar12;
            *(long **)(lVar9 + 0x20) = plVar16;
            *(long *)(lVar12 + 8) = lVar9 + 0x18;
            *plVar16 = lVar9 + 0x18;
          }
          FUN_00f115ec(lVar9,local_18,1);
          if (plVar10[10] == 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*(code *)plVar10[0xb])(plVar10 + 8,lVar9);
          lVar12 = *plVar10;
          if (lVar12 != 0) {
            puVar14 = (undefined8 *)(lVar9 + 0x30);
            local_20 = lVar12;
            FUN_00ef4498(&local_20,lVar12,2);
            if (puVar14 == &local_20) {
              if (local_20 != 0) {
                FUN_00ef1b74(puVar14);
              }
            }
            else {
              if (*(long *)(lVar9 + 0x30) != 0) {
                FUN_00ef1b74(puVar14);
              }
              *(long *)(lVar9 + 0x30) = local_20;
              if (local_20 != 0) {
                FUN_00ef4ba0(&local_20,local_20,puVar14);
              }
            }
          }
          FUN_00ed2c88(lVar9,uVar4);
          lVar12 = *(long *)(param_2 + -0x18);
          if ((lVar12 != 0) && (*(char *)(lVar12 + 0x10) == '\0')) {
            if (*(int *)(lVar12 + 0x24) == 0x93) {
              *(ushort *)(lVar9 + 0x12) =
                   *(ushort *)(lVar9 + 0x12) & 0x7c7f | 0x80 | *(ushort *)(lVar9 + 0x12) & 0x8000;
            }
            uVar8 = FUN_00e98624(*puVar13);
            FUN_00780f44(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30,
                         uVar8);
            return param_2;
          }
        }
        goto LAB_00c3e340;
      }
    }
    param_2 = 0;
  }
  return param_2;
}

