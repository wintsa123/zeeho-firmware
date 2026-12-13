// 功能：功能未能确认；可见将 0xca 写入 lVar9 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_003dff40
// address: 0x3dff40
// body: available
// range: 0x3dff40-0x3e02d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003dff40(ushort *param_1,long param_2,long param_3,long param_4)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long local_8;
  
  uVar1 = *param_1;
  while (lVar2 = param_3, uVar1 = uVar1 & 0x1ff, uVar1 != 0x22) {
    if (uVar1 == 0x61) {
      lVar5 = *(long *)(param_1 + 0x18);
      FUN_0053bac0(param_2 + 0x1f8,lVar5,&local_8);
      lVar9 = local_8;
      if (local_8 == 0) {
        uVar8 = *(undefined8 *)(lVar5 + 0x20);
        lVar9 = FUN_003f45e0(*(undefined8 *)(param_2 + 0x18),0x25,0);
        if (lVar9 == 0) {
          return false;
        }
        *(undefined4 *)(lVar9 + 0x30) = 0xca;
        uVar4 = FUN_003f3fa0(uVar8,*(undefined4 *)(lVar5 + 0xc),0,0);
        *(undefined4 *)(lVar9 + 0x38) = uVar4;
        uVar4 = FUN_003f32a0(uVar8,0,0,0);
        *(long *)(lVar9 + 0x40) = lVar5;
        *(undefined4 *)(lVar9 + 0x3c) = uVar4;
        *(undefined8 *)(lVar9 + 8) = uVar8;
        iVar3 = FUN_0053bd20(param_2 + 0x1f8,lVar5,lVar9);
        if (iVar3 != 0) {
          return false;
        }
      }
      iVar3 = FUN_003ded40(param_2,lVar9,**(undefined8 **)(param_1 + 0xc));
      if (iVar3 == 0) {
        return false;
      }
      lVar9 = FUN_003dd000(lVar9,param_2,0,0);
      if (lVar9 == 0) {
        return false;
      }
      iVar3 = FUN_003e5460(param_2,lVar9,lVar2,param_4);
      return iVar3 != 0;
    }
    if ((uVar1 != 0x21) || (*(int *)(param_1 + 0x18) != 5)) goto LAB_003dff84;
    param_1 = (ushort *)**(undefined8 **)(param_1 + 0xc);
    param_3 = param_4;
    param_4 = lVar2;
    uVar1 = *param_1;
  }
  if (*(int *)(param_1 + 0x18) == 0x33) {
    lVar9 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar9 == 0) {
      return false;
    }
    puVar7 = *(undefined8 **)(param_1 + 0xc);
    lVar5 = param_4;
    lVar6 = lVar9;
LAB_003e0068:
    uVar8 = puVar7[1];
    iVar3 = FUN_003dff40(*puVar7,param_2,lVar9,lVar5);
    if ((iVar3 == 0) || (iVar3 = FUN_003e54e0(lVar6,param_2), iVar3 == 0)) {
      return false;
    }
    iVar3 = FUN_003dff40(uVar8,param_2,lVar2,param_4);
    return iVar3 != 0;
  }
  if (*(int *)(param_1 + 0x18) == 0x34) {
    lVar5 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar5 == 0) {
      return false;
    }
    puVar7 = *(undefined8 **)(param_1 + 0xc);
    lVar9 = lVar2;
    lVar6 = lVar5;
    goto LAB_003e0068;
  }
LAB_003dff84:
  if ((*param_1 & 0x1ff) == 0x25) {
    lVar9 = *(long *)(param_1 + 0x20);
LAB_003e0244:
    if ((lVar9 != 0) && (FUN_0053bac0(param_2 + 0x238,lVar9,&local_8), local_8 != 0))
    goto LAB_003dffd4;
  }
  else {
    if ((*param_1 & 0x1ff) == 0x26) {
      lVar9 = *(long *)(param_1 + 0x1c);
      goto LAB_003e0244;
    }
    lVar9 = 0;
  }
  iVar3 = FUN_0053bac0(param_2 + 0xf8,param_1,&local_8);
  if ((iVar3 == 0) && ((*param_1 & 0x1ff) != 0x25)) {
    if (local_8 == 0) {
      return false;
    }
    goto LAB_003dffd4;
  }
  lVar5 = FUN_003da5e0(param_1,param_2,0,0);
  if (lVar5 == 0) {
    return false;
  }
  lVar6 = *(long *)(param_2 + 0xe0);
  if (lVar6 == 0) {
    lVar6 = FUN_004c0b40(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x4a,0x10202
                        );
    *(long *)(param_2 + 0xe0) = lVar6;
    if (lVar6 != 0) goto LAB_003e0168;
LAB_003e0170:
    iVar3 = FUN_0053bd20(param_2 + 0xf8,param_1,lVar5);
    if (iVar3 != 0) {
      return false;
    }
  }
  else {
LAB_003e0168:
    if (lVar5 != lVar6) goto LAB_003e0170;
  }
  if (((lVar9 != 0) &&
      (((**(int **)(lVar9 + 0x20) != 0x2d || ((*(int **)(lVar9 + 0x20))[0xe] != 2)) ||
       (*(int *)(param_2 + 0x338) == 0)))) &&
     (iVar3 = FUN_0053bd20(param_2 + 0x238,lVar9,lVar5), iVar3 != 0)) {
    return false;
  }
  local_8 = lVar5;
LAB_003dffd4:
  iVar3 = FUN_003e5460(param_2,local_8,lVar2,param_4);
  return iVar3 != 0;
}

