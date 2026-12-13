// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_00d5a4a0
// address: 0xd5a4a0
// body: available
// range: 0xd5a4a0-0xd5a80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5a4a0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined1 auStack_18 [24];
  
  lVar4 = FUN_00e7d0bc(param_2);
  iVar2 = FUN_00ecef9c();
  if (iVar2 != 0) {
    if (*(char *)(lVar4 + 0x10) == '\x1d') {
      iVar2 = FUN_00bd4868(param_1 + 0x38,*(undefined8 *)(lVar4 + -0x48));
      if (iVar2 == 0) {
        return;
      }
      FUN_008318d0(auStack_18,param_1 + 0x38,param_2);
      return;
    }
    lVar4 = FUN_00e7d0bc(param_2);
    if (lVar4 != 0) {
      iVar3 = FUN_00ecef9c();
      iVar2 = 0;
      if (iVar3 != 0) {
        do {
          lVar7 = FUN_00ecf01c(lVar4,iVar2);
          plVar5 = *(long **)(param_1 + 0x38);
          if (plVar5 == *(long **)(param_1 + 0x40)) {
            plVar6 = plVar5 + *(uint *)(param_1 + 0x4c);
            plVar8 = plVar5;
            if (plVar5 == plVar6) {
              plVar6 = plVar5;
            }
            else {
              lVar9 = *plVar5;
              while (lVar7 != lVar9) {
                plVar8 = plVar8 + 1;
                if (plVar6 == plVar8) {
                  plVar8 = plVar6;
                  goto LAB_00d5a65c;
                }
                lVar9 = *plVar8;
              }
            }
LAB_00d5a65c:
            if (plVar6 != plVar8) {
              plVar10 = plVar5;
              if (*plVar8 + 2U < 2) goto LAB_00d5a6f0;
LAB_00d5a674:
              if (plVar5 == plVar10) goto LAB_00d5a718;
LAB_00d5a67c:
              plVar6 = plVar10 + *(uint *)(param_1 + 0x48);
            }
          }
          else {
            plVar8 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar7);
            plVar5 = *(long **)(param_1 + 0x38);
            if (lVar7 == *plVar8) {
              plVar10 = *(long **)(param_1 + 0x40);
              if (plVar5 == plVar10) {
                plVar6 = plVar5 + *(uint *)(param_1 + 0x4c);
                goto LAB_00d5a65c;
              }
              plVar6 = plVar10 + *(uint *)(param_1 + 0x48);
              if (plVar8 == plVar6) {
                plVar6 = plVar8;
                goto LAB_00d5a5e0;
              }
              if (1 < lVar7 + 2U) goto LAB_00d5a67c;
LAB_00d5a6f0:
              do {
                plVar8 = plVar8 + 1;
                if (plVar8 == plVar6) goto LAB_00d5a674;
              } while (*plVar8 + 2U < 2);
              if (plVar5 != plVar10) goto LAB_00d5a67c;
LAB_00d5a718:
              plVar6 = plVar5 + *(uint *)(param_1 + 0x4c);
            }
            else {
              if (plVar5 == *(long **)(param_1 + 0x40)) {
                plVar8 = plVar5 + *(uint *)(param_1 + 0x4c);
                plVar6 = plVar5 + *(uint *)(param_1 + 0x4c);
                goto LAB_00d5a65c;
              }
              plVar8 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
              plVar6 = plVar8;
            }
          }
LAB_00d5a5e0:
          if (plVar6 == plVar8) {
            return;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != iVar3);
      }
    }
    FUN_008318d0(auStack_18,param_1 + 0x38,param_2);
    return;
  }
  if ((*(char *)(lVar4 + 0x10) != '\x1f') && (lVar4 = FUN_00e7d0f4(param_2), lVar4 == 0)) {
    return;
  }
  plVar5 = *(long **)(param_1 + 0x38);
  if (plVar5 == *(long **)(param_1 + 0x40)) {
    uVar1 = *(uint *)(param_1 + 0x4c);
    plVar8 = plVar5 + uVar1;
    if (plVar5 != plVar8) {
      plVar6 = (long *)0x0;
      lVar4 = *plVar5;
      while (param_2 != lVar4) {
        if (lVar4 == -2) {
          plVar6 = plVar5;
        }
        plVar5 = plVar5 + 1;
        if (plVar8 == plVar5) {
          if (plVar6 == (long *)0x0) goto LAB_00d5a7c4;
          *plVar6 = param_2;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
          lVar4 = *(long *)(param_1 + 0x38);
          goto LAB_00d5a508;
        }
        lVar4 = *plVar5;
      }
      goto joined_r0x00d5a520;
    }
LAB_00d5a7c4:
    if (*(uint *)(param_1 + 0x48) <= uVar1) goto LAB_00d5a4f8;
    *(uint *)(param_1 + 0x4c) = uVar1 + 1;
    *plVar8 = param_2;
    lVar4 = *(long *)(param_1 + 0x38);
    plVar6 = (long *)(lVar4 + (ulong)(*(int *)(param_1 + 0x4c) - 1) * 8);
  }
  else {
LAB_00d5a4f8:
    plVar6 = (long *)FUN_00ffdf30(param_1 + 0x38,param_2);
    lVar4 = *(long *)(param_1 + 0x38);
  }
LAB_00d5a508:
  plVar5 = plVar6;
  if (*(long *)(param_1 + 0x40) == lVar4) {
    plVar8 = (long *)(lVar4 + (ulong)*(uint *)(param_1 + 0x4c) * 8);
  }
  else {
    plVar8 = (long *)(*(long *)(param_1 + 0x40) + (ulong)*(uint *)(param_1 + 0x48) * 8);
  }
joined_r0x00d5a520:
  for (; (plVar8 != plVar5 && (*plVar5 + 2U < 2)); plVar5 = plVar5 + 1) {
  }
  return;
}

