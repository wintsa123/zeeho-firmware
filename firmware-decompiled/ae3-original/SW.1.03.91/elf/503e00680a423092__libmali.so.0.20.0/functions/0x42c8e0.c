// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x19 处的操作。
// rea decompile_all
// name: FUN_0042c8e0
// address: 0x42c8e0
// body: available
// range: 0x42c8e0-0x42cbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42c9fc to 0x51fd60 FUN_0051fd60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0042c8e0(undefined8 *param_1,ushort *param_2,undefined8 param_3)

{
  bool bVar1;
  ushort *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  bVar1 = false;
  uVar5 = *param_2 & 0x1ff;
  if (uVar5 == 0x62) {
    bVar1 = **(long **)(param_2 + 0xc) != 0;
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    param_2 = (ushort *)FUN_0042a080(param_1,param_2);
    if (param_2 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    uVar5 = *param_2 & 0x1ff;
  }
  if (uVar5 == 0x4b) {
    uVar9 = **(undefined8 **)(param_2 + 0xc);
    puVar3 = (undefined8 *)FUN_003d5880(param_1[1],0x18);
    if (puVar3 == (undefined8 *)0x0) {
LAB_0042cba4:
      FUN_00512fa0(param_1[2]);
      return (ushort *)0x0;
    }
    puVar3[1] = uVar9;
    lVar4 = FUN_003d5880(param_1[1],0x40);
    puVar3[2] = lVar4;
    if (lVar4 == 0) goto LAB_0042cba4;
    FUN_0053ba80(lVar4,param_1[1],FUN_003d5880,0);
    *puVar3 = param_1[0x18];
    param_1[0x18] = puVar3;
    uVar6 = *(uint *)(param_2 + 10);
    if (uVar6 != 0) {
      uVar5 = *param_2 & 0x1ff;
      goto LAB_0042c924;
    }
    uVar5 = *param_2 & 0x1ff;
  }
  else {
    uVar6 = *(uint *)(param_2 + 10);
    if (uVar6 == 0) goto joined_r0x0042c9cc;
LAB_0042c924:
    uVar8 = 0;
    do {
      lVar4 = *(long *)(*(long *)(param_2 + 0xc) + uVar8 * 8);
      iVar7 = (int)uVar8;
      if (lVar4 != 0) {
        if (uVar5 == 0x23) {
          if (iVar7 != 0) goto LAB_0042c960;
          lVar4 = FUN_0042c8e0(param_1,lVar4,param_2);
        }
        else {
          if (uVar5 != 0x28) {
            if (uVar5 == 0x21) {
              if (*(int *)(param_2 + 0x18) != 2) {
                if (*(int *)(param_2 + 0x18) != 1) goto LAB_0042c960;
                *(byte *)(lVar4 + 1) =
                     *(byte *)(lVar4 + 1) & 0xfc |
                     *(byte *)(lVar4 + 1) & 1 | (*(byte *)((long)param_2 + 1) >> 1 & 1) << 1;
              }
            }
            else if (((uVar5 == 0x22) && (iVar7 == 0)) && (*(int *)(param_2 + 0x18) == 0x31)) {
              *(byte *)(lVar4 + 1) =
                   *(byte *)(lVar4 + 1) & 0xfc |
                   *(byte *)(lVar4 + 1) & 1 | (*(byte *)((long)param_2 + 1) >> 1 & 1) << 1;
            }
            else {
LAB_0042c960:
              *(byte *)(lVar4 + 1) = *(byte *)(lVar4 + 1) | 2;
            }
          }
          lVar4 = FUN_0042c8e0(param_1,lVar4,param_2);
        }
        if (lVar4 == 0) {
          return (ushort *)0x0;
        }
        *(long *)(*(long *)(param_2 + 0xc) + uVar8 * 8) = lVar4;
        uVar5 = *param_2 & 0x1ff;
        if ((iVar7 == 0) && (uVar5 == 0x4b)) {
          *(long *)(param_1[0x18] + 8) = lVar4;
          uVar6 = *(uint *)(param_2 + 10);
          uVar5 = *param_2 & 0x1ff;
        }
        else {
          uVar6 = *(uint *)(param_2 + 10);
        }
      }
      uVar8 = (ulong)(iVar7 + 1U);
    } while (iVar7 + 1U < uVar6);
  }
  if (uVar5 == 0x4b) {
    param_1[0x18] = *(undefined8 *)param_1[0x18];
    uVar5 = *param_2 & 0x1ff;
  }
joined_r0x0042c9cc:
  if (uVar5 != 0x62) {
    lVar4 = FUN_0042a080(param_1,param_2);
    if (lVar4 == 0) {
      return (ushort *)0x0;
    }
    puVar2 = (ushort *)FUN_0051fd60(param_1 + 0x2e,lVar4,param_3);
    return puVar2;
  }
  if (!bVar1) {
    return param_2;
  }
  lVar4 = *(long *)(param_2 + 0x18);
  if (**(int **)(lVar4 + 0x20) == 0x5e) {
    return param_2;
  }
  if (*(char *)(param_1 + 0x19) != '\0') {
    return param_2;
  }
  lVar4 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar4 + 0x10),*(undefined8 *)(lVar4 + 0x18));
  if (lVar4 == 0) {
    FUN_00512fa0(param_1[2]);
  }
  FUN_00512fc0(param_1[2],0x38,*(undefined4 *)(param_2 + 0x10),
               "Function \'%s\' has non-void return type but no return statement.\n",lVar4);
  return param_2;
}

