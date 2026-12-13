// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00eeaa2c
// address: 0xeeaa2c
// body: available
// range: 0xeeaa2c-0xeeae03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeead58 to 0xeea4bc FUN_00eea4bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeaa2c(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  code *pcVar13;
  long *plVar14;
  uint uVar15;
  
  lVar8 = param_2[1];
  lVar12 = lVar8;
  if (*param_2 != lVar8) {
    do {
      iVar1 = (**(code **)(**(long **)(lVar8 + -8) + 0x28))(*(long **)(lVar8 + -8));
      if (iVar1 < 4) {
        lVar12 = param_2[1];
        break;
      }
      lVar12 = *(long *)(param_2[1] + -8);
      iVar1 = *(int *)(lVar12 + 0xe0);
      if (iVar1 == 0) {
        if (*(int *)(lVar12 + 0xe4) != 0) {
          uVar7 = *(uint *)(lVar12 + 0xe8);
          uVar9 = (ulong)uVar7;
          if ((uVar7 == 0) || (uVar7 < 0x41)) goto LAB_00eeab78;
          operator_delete(*(void **)(lVar12 + 0xd8));
          *(undefined4 *)(lVar12 + 0xe8) = 0;
          *(undefined8 *)(lVar12 + 0xd8) = 0;
          *(undefined4 *)(lVar12 + 0xe0) = 0;
          *(undefined4 *)(lVar12 + 0xe4) = 0;
        }
      }
      else {
        uVar7 = *(uint *)(lVar12 + 0xe8);
        uVar9 = (ulong)uVar7;
        if (((uint)(iVar1 * 4) < uVar7) && (0x40 < uVar7)) {
          if ((iVar1 + -1 == 0) ||
             (uVar15 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f), (int)uVar15 < 0x41)) {
            uVar15 = 0x40;
          }
          else if (uVar7 == uVar15) {
            puVar11 = *(undefined8 **)(lVar12 + 0xd8);
            *(undefined4 *)(lVar12 + 0xe0) = 0;
            puVar3 = puVar11 + uVar9 * 2;
            *(undefined4 *)(lVar12 + 0xe4) = 0;
            for (; puVar11 != puVar3; puVar11 = puVar11 + 2) {
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = 0xfffffffffffffffc;
              }
            }
            goto LAB_00eeaaa4;
          }
          operator_delete(*(void **)(lVar12 + 0xd8));
          uVar7 = (uVar15 << 2) / 3 + 1;
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          lVar8 = (ulong)(uVar7 | uVar7 >> 0x10) + 1;
          *(int *)(lVar12 + 0xe8) = (int)lVar8;
          puVar11 = operator_new(lVar8 * 0x10);
          *(undefined4 *)(lVar12 + 0xe0) = 0;
          *(undefined8 **)(lVar12 + 0xd8) = puVar11;
          *(undefined4 *)(lVar12 + 0xe4) = 0;
          puVar3 = puVar11 + (ulong)*(uint *)(lVar12 + 0xe8) * 2;
          for (; puVar11 != puVar3; puVar11 = puVar11 + 2) {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffffc;
            }
          }
        }
        else {
LAB_00eeab78:
          puVar3 = *(undefined8 **)(lVar12 + 0xd8);
          puVar11 = puVar3 + uVar9 * 2;
          for (; puVar3 != puVar11; puVar3 = puVar3 + 2) {
            *puVar3 = 0xfffffffffffffffc;
          }
          *(undefined4 *)(lVar12 + 0xe0) = 0;
          *(undefined4 *)(lVar12 + 0xe4) = 0;
        }
      }
LAB_00eeaaa4:
      *(undefined8 *)(lVar12 + 0xa0) = 0;
      *(undefined8 *)(lVar12 + 0xa8) = 0;
      *(undefined8 *)(lVar12 + 0xb0) = 0;
      *(undefined8 *)(lVar12 + 0xb8) = 0;
      *(undefined8 *)(lVar12 + 0xc0) = 0;
      *(undefined8 *)(lVar12 + 200) = 0;
      *(undefined8 *)(lVar12 + 0xd0) = 0;
      lVar12 = *param_2;
      lVar8 = param_2[1] + -8;
      param_2[1] = lVar8;
    } while (lVar12 != lVar8);
  }
  iVar1 = (**(code **)(**(long **)(lVar12 + -8) + 0x28))(*(long **)(lVar12 + -8));
  if (iVar1 == 3) {
    plVar6 = *(long **)(param_2[1] + -8);
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)&DAT_00000028;
    }
  }
  else {
    plVar14 = *(long **)(param_2[1] + -8);
    plVar4 = operator_new(0x1b0);
    plVar4[2] = (long)&DAT_013f9060;
    plVar4[1] = 0;
    *(undefined4 *)(plVar4 + 3) = 5;
    plVar4[4] = 0;
    plVar6 = plVar4 + 5;
    *plVar4 = (long)&DAT_013adac0;
    FUN_00ee48bc(plVar6);
    *plVar4 = (long)&PTR_FUN_013ad8a0;
    plVar4[5] = (long)&PTR_LAB_013ad950;
    plVar5 = (long *)param_2[1];
    plVar10 = (long *)*param_2;
    if ((((plVar5 != plVar10) && (plVar4[0x19] = plVar5[-1] + 0xd8, plVar10 != plVar5 + -1)) &&
        (plVar4[0x1a] = plVar5[-2] + 0xd8, plVar10 != plVar5 + -2)) &&
       (((plVar4[0x1b] = plVar5[-3] + 0xd8, plVar10 != plVar5 + -3 &&
         (plVar4[0x1c] = plVar5[-4] + 0xd8, plVar10 != plVar5 + -4)) &&
        ((plVar4[0x1d] = plVar5[-5] + 0xd8, plVar10 != plVar5 + -5 &&
         (plVar4[0x1e] = plVar5[-6] + 0xd8, plVar10 != plVar5 + -6)))))) {
      plVar4[0x1f] = plVar5[-7] + 0xd8;
    }
    lVar12 = plVar14[1];
    uVar7 = *(uint *)(lVar12 + 0x78);
    if (*(uint *)(lVar12 + 0x7c) <= uVar7) {
      FUN_00ffe354(lVar12 + 0x70,lVar12 + 0x80,0,8);
      uVar7 = *(uint *)(lVar12 + 0x78);
    }
    *(long **)(*(long *)(lVar12 + 0x70) + (ulong)uVar7 * 8) = plVar6;
    *(int *)(lVar12 + 0x78) = *(int *)(lVar12 + 0x78) + 1;
    pcVar13 = *(code **)(*plVar4 + 0x38);
    uVar2 = (**(code **)(*plVar14 + 0x28))(plVar14);
    (*pcVar13)(plVar4,param_2,uVar2);
    FUN_00ee6f60(param_2,plVar6);
  }
  FUN_00eea4bc(plVar6,param_1,1);
  return;
}

