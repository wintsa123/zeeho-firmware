// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d76930
// address: 0xd76930
// body: available
// range: 0xd76930-0xd76ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d76930(long param_1,long param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [12];
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [128];
  undefined1 *local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  local_120 = auStack_100;
  local_1b0 = auStack_1a0;
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  local_1a8 = 0;
  local_1a4 = 0x10;
  local_118 = local_120;
  if (*(char *)(param_2 + 0x90) == '\0') {
    FUN_00d42080(param_2);
  }
  lVar9 = *(long *)(param_2 + 8);
  lVar1 = lVar9 + (ulong)*(uint *)(param_2 + 0x10) * 0x18;
  do {
    if (lVar9 == lVar1) {
      FUN_00d76648(&local_120,&local_1b0,param_3);
      if (local_1b0 != auStack_1a0) {
        free(local_1b0);
      }
      if (local_120 != local_118) {
        free(local_118);
      }
      return;
    }
    lVar10 = *(long *)(lVar9 + 0x10);
    if (lVar10 != 0) {
      plVar6 = *(long **)(param_1 + 0x38);
      lVar11 = *(long *)(lVar10 + 0x28);
      if (plVar6 == *(long **)(param_1 + 0x40)) {
        plVar7 = plVar6 + *(uint *)(param_1 + 0x4c);
        plVar3 = plVar6;
        if (plVar6 == plVar7) {
          plVar7 = plVar6;
        }
        else {
          lVar4 = *plVar6;
          while (lVar11 != lVar4) {
            plVar3 = plVar3 + 1;
            if (plVar7 == plVar3) {
              plVar3 = plVar7;
              goto LAB_00d76b28;
            }
            lVar4 = *plVar3;
          }
        }
LAB_00d76b28:
        if (plVar3 != plVar7) {
          plVar8 = plVar6;
          plVar2 = plVar3;
          if (*plVar3 + 2U < 2) goto LAB_00d76b84;
LAB_00d76b40:
          plVar2 = plVar3;
          if (plVar6 == plVar8) goto LAB_00d76bac;
LAB_00d76b48:
          plVar3 = plVar2;
          plVar7 = plVar8 + *(uint *)(param_1 + 0x48);
        }
      }
      else {
        plVar2 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar11);
        if (lVar11 == *plVar2) {
          plVar6 = *(long **)(param_1 + 0x38);
          plVar8 = *(long **)(param_1 + 0x40);
          if (plVar6 == plVar8) {
            plVar3 = plVar2;
            plVar7 = plVar6 + *(uint *)(param_1 + 0x4c);
            goto LAB_00d76b28;
          }
          plVar3 = plVar8 + *(uint *)(param_1 + 0x48);
          plVar7 = plVar3;
          if (plVar2 == plVar3) goto LAB_00d76a00;
          if (1 < lVar11 + 2U) goto LAB_00d76b48;
LAB_00d76b84:
          do {
            plVar3 = plVar2 + 1;
            if (plVar3 == plVar7) goto LAB_00d76b40;
            plVar2 = plVar3;
          } while (*plVar3 + 2U < 2);
          if (plVar6 != plVar8) goto LAB_00d76b48;
LAB_00d76bac:
          plVar7 = plVar6 + *(uint *)(param_1 + 0x4c);
        }
        else {
          plVar6 = *(long **)(param_1 + 0x38);
          if (plVar6 == *(long **)(param_1 + 0x40)) {
            plVar3 = plVar6 + *(uint *)(param_1 + 0x4c);
            plVar7 = plVar6 + *(uint *)(param_1 + 0x4c);
            goto LAB_00d76b28;
          }
          plVar3 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
          plVar7 = plVar3;
        }
      }
LAB_00d76a00:
      if (plVar7 != plVar3) {
        plVar6 = (long *)*param_3;
        if (plVar6 == (long *)param_3[1]) {
          uVar5 = *(uint *)((long)param_3 + 0x14);
          plVar3 = plVar6 + uVar5;
          if (plVar6 == plVar3) {
LAB_00d76c74:
            if (*(uint *)(param_3 + 2) <= uVar5) goto LAB_00d76a18;
            *(uint *)((long)param_3 + 0x14) = uVar5 + 1;
            *plVar3 = lVar10;
            uVar5 = 1;
            lVar11 = *param_3;
            plVar7 = (long *)(lVar11 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
            goto LAB_00d76a2c;
          }
          plVar7 = (long *)0x0;
          lVar11 = *plVar6;
          while (lVar10 != lVar11) {
            if (lVar11 == -2) {
              plVar7 = plVar6;
            }
            plVar6 = plVar6 + 1;
            if (plVar3 == plVar6) {
              if (plVar7 == (long *)0x0) goto LAB_00d76c74;
              *plVar7 = lVar10;
              uVar5 = 1;
              lVar11 = *param_3;
              *(int *)(param_3 + 3) = (int)param_3[3] + -1;
              goto LAB_00d76a2c;
            }
            lVar11 = *plVar6;
          }
          uVar5 = 0;
        }
        else {
LAB_00d76a18:
          auVar12 = FUN_00ffdf30(param_3,lVar10);
          plVar7 = auVar12._0_8_;
          uVar5 = auVar12._8_4_ & 0xff;
          lVar11 = *param_3;
LAB_00d76a2c:
          plVar6 = plVar7;
          if (param_3[1] == lVar11) {
            plVar3 = (long *)(lVar11 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
          }
          else {
            plVar3 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
          }
        }
        for (; (plVar3 != plVar6 && (*plVar6 + 2U < 2)); plVar6 = plVar6 + 1) {
        }
        if (uVar5 != 0) {
          FUN_00d76438(lVar10,&local_120,&local_1b0);
        }
      }
    }
    lVar9 = lVar9 + 0x18;
  } while( true );
}

