// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00ffdd34。
// rea decompile_all
// name: FUN_00d76648
// address: 0xd76648
// body: available
// range: 0xd76648-0xd7692f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d76648(undefined8 param_1,long *param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  
  iVar9 = 0;
  lVar10 = 0;
  if (0 < (int)param_2[1]) {
    do {
      plVar11 = (long *)*param_3;
      plVar12 = (long *)param_3[1];
      lVar8 = *(long *)(*param_2 + lVar10);
      for (lVar14 = *(long *)(lVar8 + 8); lVar14 != 0; lVar14 = *(long *)(lVar14 + 8)) {
        lVar2 = FUN_00f0b6b8(lVar14);
        if (plVar11 == plVar12) {
          plVar5 = plVar11 + *(uint *)((long)param_3 + 0x14);
          plVar4 = plVar11;
          if (plVar11 == plVar5) {
            plVar5 = plVar11;
          }
          else {
            lVar6 = *plVar11;
            while (lVar2 != lVar6) {
              plVar4 = plVar4 + 1;
              if (plVar5 == plVar4) {
                plVar4 = plVar5;
                goto LAB_00d767d0;
              }
              lVar6 = *plVar4;
            }
          }
LAB_00d767d0:
          plVar13 = plVar11;
          plVar11 = plVar13;
          if (plVar4 != plVar5) {
            do {
              plVar3 = plVar4;
              if (1 < *plVar4 + 2U) {
                if (plVar11 == plVar13) goto LAB_00d76840;
                goto LAB_00d767f0;
              }
LAB_00d7682c:
              plVar4 = plVar3 + 1;
            } while (plVar4 != plVar5);
            if (plVar11 != plVar13) {
LAB_00d767f0:
              uVar7 = (ulong)*(uint *)(param_3 + 2);
              plVar3 = plVar4;
              goto LAB_00d767f4;
            }
LAB_00d76840:
            plVar5 = plVar11 + *(uint *)((long)param_3 + 0x14);
          }
        }
        else {
          plVar3 = (long *)FUN_00ffdd34(param_3,lVar2);
          if (lVar2 == *plVar3) {
            plVar13 = (long *)param_3[1];
            plVar11 = (long *)*param_3;
            plVar12 = plVar13;
            if (plVar11 == plVar13) {
              plVar4 = plVar3;
              plVar5 = plVar11 + *(uint *)((long)param_3 + 0x14);
              goto LAB_00d767d0;
            }
            uVar7 = (ulong)*(uint *)(param_3 + 2);
            plVar4 = plVar13 + uVar7;
            plVar5 = plVar4;
            if (plVar3 == plVar4) goto LAB_00d766e4;
            if (lVar2 + 2U < 2) goto LAB_00d7682c;
LAB_00d767f4:
            plVar4 = plVar3;
            plVar5 = plVar13 + uVar7;
          }
          else {
            plVar11 = (long *)*param_3;
            plVar12 = (long *)param_3[1];
            if (plVar11 == plVar12) {
              plVar4 = plVar11 + *(uint *)((long)param_3 + 0x14);
              plVar5 = plVar11 + *(uint *)((long)param_3 + 0x14);
              goto LAB_00d767d0;
            }
            plVar4 = plVar12 + *(uint *)(param_3 + 2);
            plVar5 = plVar4;
          }
        }
LAB_00d766e4:
        if (plVar5 == plVar4) goto LAB_00d7674c;
      }
      if (plVar11 == plVar12) {
        uVar1 = *(uint *)((long)param_3 + 0x14);
        plVar4 = plVar12 + uVar1;
        if (plVar12 == plVar4) {
LAB_00d768e8:
          if (*(uint *)(param_3 + 2) <= uVar1) goto LAB_00d766fc;
          *(uint *)((long)param_3 + 0x14) = uVar1 + 1;
          *plVar4 = lVar8;
          lVar14 = *param_3;
          plVar5 = (long *)(lVar14 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
          goto LAB_00d76710;
        }
        plVar5 = (long *)0x0;
        lVar14 = *plVar12;
        while (lVar8 != lVar14) {
          if (lVar14 == -2) {
            plVar5 = plVar11;
          }
          plVar11 = plVar11 + 1;
          if (plVar4 == plVar11) {
            if (plVar5 == (long *)0x0) goto LAB_00d768e8;
            *plVar5 = lVar8;
            lVar14 = *param_3;
            *(int *)(param_3 + 3) = (int)param_3[3] + -1;
            goto LAB_00d76710;
          }
          lVar14 = *plVar11;
        }
      }
      else {
LAB_00d766fc:
        plVar5 = (long *)FUN_00ffdf30(param_3,lVar8);
        lVar14 = *param_3;
LAB_00d76710:
        plVar11 = plVar5;
        if (param_3[1] == lVar14) {
          plVar4 = (long *)(lVar14 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
        }
        else {
          plVar4 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
        }
      }
      for (; (plVar4 != plVar11 && (*plVar11 + 2U < 2)); plVar11 = plVar11 + 1) {
      }
      FUN_00d76438(lVar8,param_1,param_2);
LAB_00d7674c:
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 8;
    } while (iVar9 < (int)param_2[1]);
  }
  return;
}

