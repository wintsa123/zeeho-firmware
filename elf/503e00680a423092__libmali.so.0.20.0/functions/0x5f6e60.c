// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_005f6e60
// address: 0x5f6e60
// body: available
// range: 0x5f6e60-0x5f72df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f6e60(long *param_1,long *param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(*param_1 + 0x960);
  lVar3 = (ulong)*(uint *)(*param_1 + 0x968) * 0x28;
  lVar11 = lVar10 + lVar3;
  lVar6 = (lVar3 >> 3) * -0x3333333333333333 >> 2;
  lVar3 = param_3;
  if (lVar6 == 0) {
LAB_005f6f3c:
    lVar6 = (lVar11 - lVar10 >> 3) * -0x3333333333333333;
    if (lVar6 == 2) {
LAB_005f71ec:
      lVar11 = lVar11 + -0x28;
      if (param_3 != lVar11) {
LAB_005f71f8:
        if (param_3 != lVar11 + -0x28) {
          lVar3 = lVar10 + -0x28;
        }
      }
    }
    else if (lVar6 == 3) {
      lVar11 = lVar11 + -0x28;
      if (param_3 != lVar11) goto LAB_005f71ec;
    }
    else {
      if (lVar6 == 1) goto LAB_005f71f8;
      lVar3 = lVar10 + -0x28;
    }
LAB_005f6f6c:
    uVar2 = *(uint *)(param_2 + 1);
    if (uVar2 < *(uint *)((long)param_2 + 0xc)) goto LAB_005f6f7c;
  }
  else {
    lVar7 = lVar11 + -0x28;
    if (param_3 == lVar7) goto LAB_005f6f6c;
    lVar8 = lVar11 + -0x50;
    if (param_3 != lVar8) {
      lVar9 = lVar11 + -0x78;
      if (param_3 == lVar9) {
LAB_005f720c:
        lVar3 = lVar8 + -0x28;
      }
      else {
        lVar4 = lVar11 + -0xa0;
        if (param_3 != lVar4) {
          lVar5 = lVar11 + -0x118;
          lVar8 = lVar11 + -0xf0;
          lVar7 = lVar11 + -200;
          lVar11 = lVar4 + lVar6 * -0xa0 + 0xa0;
          do {
            lVar9 = lVar5;
            bVar1 = lVar4 == lVar11;
            lVar4 = lVar4 + -0xa0;
            if (bVar1) goto LAB_005f6f3c;
            if (param_3 == lVar7) goto LAB_005f6f6c;
            if (param_3 == lVar8) goto LAB_005f71b0;
            if (param_3 == lVar9) goto LAB_005f720c;
            lVar7 = lVar7 + -0xa0;
            lVar8 = lVar8 + -0xa0;
            lVar5 = lVar9 + -0xa0;
          } while (param_3 != lVar4);
        }
        lVar3 = lVar9 + -0x28;
      }
      goto LAB_005f6f6c;
    }
LAB_005f71b0:
    uVar2 = *(uint *)(param_2 + 1);
    lVar3 = lVar7 + -0x28;
    if (uVar2 < *(uint *)((long)param_2 + 0xc)) goto LAB_005f6f7c;
  }
  FUN_00ffe354(param_2,param_2 + 2,0,8);
  uVar2 = *(uint *)(param_2 + 1);
LAB_005f6f7c:
  *(long *)(*param_2 + (ulong)uVar2 * 8) = param_3;
  uVar2 = (int)param_2[1] + 1;
  *(uint *)(param_2 + 1) = uVar2;
  lVar11 = *(long *)(*param_1 + 0x960);
  if (lVar11 != lVar3) {
    lVar6 = lVar3 + -0x28;
    if (*(char *)(lVar3 + -4) != '\0') {
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,8);
        uVar2 = *(uint *)(param_2 + 1);
      }
      *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar6;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
    if (lVar11 != lVar6) {
      lVar6 = lVar3 + -0x50;
      if (*(char *)(lVar3 + -0x2c) != '\0') {
        uVar2 = *(uint *)(param_2 + 1);
        if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
          FUN_00ffe354(param_2,param_2 + 2,0,8);
          uVar2 = *(uint *)(param_2 + 1);
        }
        *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar6;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
      if (lVar6 != lVar11) {
        lVar6 = lVar3 + -0x78;
        if (*(char *)(lVar3 + -0x54) != '\0') {
          uVar2 = *(uint *)(param_2 + 1);
          if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
            FUN_00ffe354(param_2,param_2 + 2,0,8);
            uVar2 = *(uint *)(param_2 + 1);
          }
          *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar6;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
        if (lVar11 != lVar6) {
          lVar6 = lVar3 + -0xa0;
          if (*(char *)(lVar3 + -0x7c) != '\0') {
            uVar2 = *(uint *)(param_2 + 1);
            if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
              FUN_00ffe354(param_2,param_2 + 2,0,8);
              uVar2 = *(uint *)(param_2 + 1);
            }
            *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar6;
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          if (lVar11 != lVar6) {
            lVar6 = lVar3 + -200;
            if (*(char *)(lVar3 + -0xa4) != '\0') {
              uVar2 = *(uint *)(param_2 + 1);
              if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
                FUN_00ffe354(param_2,param_2 + 2,0,8);
                uVar2 = *(uint *)(param_2 + 1);
              }
              *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar6;
              *(int *)(param_2 + 1) = (int)param_2[1] + 1;
            }
            if (lVar11 != lVar6) {
              lVar6 = lVar3 + -0xf0;
              if (*(char *)(lVar3 + -0xcc) != '\0') {
                uVar2 = *(uint *)(param_2 + 1);
                if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
                  FUN_00ffe354(param_2,param_2 + 2,0,8);
                  uVar2 = *(uint *)(param_2 + 1);
                }
                *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar6;
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              }
              if ((lVar11 != lVar6) && (lVar6 = lVar3 + -0x118, *(char *)(lVar3 + -0xf4) != '\0')) {
                uVar2 = *(uint *)(param_2 + 1);
                if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
                  FUN_00ffe354(param_2,param_2 + 2,0,8);
                  uVar2 = *(uint *)(param_2 + 1);
                }
                *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar6;
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              }
            }
          }
        }
      }
    }
    if (*(long *)(*param_1 + 0x960) != lVar6) {
      return;
    }
  }
  *(undefined1 *)((long)param_2 + 0x25) = 1;
  return;
}

