// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004cfcc0。
// rea decompile_all
// name: FUN_00496580
// address: 0x496580
// body: available
// range: 0x496580-0x4968cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00496580(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  char local_1;
  
  lVar1 = param_2 + 4;
  uVar10 = (uint)(param_3 >> 5) & 0x7ffffff;
  if (*(uint *)(lVar1 + (param_3 & 0x1f)) == uVar10) {
    return 1;
  }
  *(uint *)(lVar1 + (param_3 & 0x1f)) = uVar10;
  lVar6 = FUN_004c8ea0(param_2,0);
  iVar4 = *(int *)(lVar6 + 0x48);
  if (iVar4 == 0x2c) {
    lVar6 = FUN_004c8ea0(lVar6,0);
    iVar4 = *(int *)(lVar6 + 0x48);
  }
  if (iVar4 == 1) {
    lVar8 = FUN_004c8ea0(param_2);
    iVar4 = *(int *)(lVar8 + 0x48);
    if (iVar4 == 0x2c) {
      lVar8 = FUN_004c8ea0(lVar8,0);
      iVar4 = *(int *)(lVar8 + 0x48);
    }
LAB_0049662c:
    lVar7 = lVar6;
    if ((iVar4 == 5) || (cVar3 = FUN_004cfcc0(lVar8), cVar3 != '\0')) {
      if (*(long *)(*(long *)(lVar7 + 0x28) + 0x20) != 0) {
        return 1;
      }
LAB_004966c0:
      local_1 = '\0';
      iVar4 = FUN_00496260(param_1,lVar8,&local_1);
      if (iVar4 == 0) {
        return 0;
      }
      if (local_1 != '\0') {
        uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
        uVar10 = *(uint *)(param_1 + 0xa0) >> 5;
        if (*(uint *)(lVar8 + 4 + uVar9) != uVar10) {
          *(uint *)(lVar8 + 4 + uVar9) = uVar10;
          uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
          uVar10 = *(uint *)(param_1 + 0xa0) >> 5;
        }
        if (*(uint *)(lVar7 + 4 + uVar9) != uVar10) {
          *(uint *)(lVar7 + 4 + uVar9) = uVar10;
          uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
          uVar10 = *(uint *)(param_1 + 0xa0) >> 5;
        }
        if (*(uint *)(lVar1 + uVar9) != uVar10) {
          *(uint *)(lVar1 + uVar9) = uVar10;
        }
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        iVar4 = FUN_00496580(param_1,lVar7,param_3 & 0xffffffff);
        if (iVar4 == 0) {
          return 0;
        }
      }
      return 1;
    }
  }
  else if (iVar4 == 5) {
    lVar11 = 0;
    lVar8 = lVar6;
LAB_004965fc:
    lVar7 = FUN_004c8ea0(param_2,1);
    iVar4 = *(int *)(lVar7 + 0x48);
    if (iVar4 == 0x2c) {
      lVar7 = FUN_004c8ea0(lVar7,0);
      iVar4 = *(int *)(lVar7 + 0x48);
    }
    if (iVar4 == 1) {
      if (*(long *)(*(long *)(lVar7 + 0x28) + 0x20) != 0) {
        return 1;
      }
      if (lVar8 == 0) {
        lVar8 = lVar11;
      }
      goto LAB_004966c0;
    }
    if ((lVar8 == 0) && (lVar11 == 0)) {
      iVar4 = *(int *)(lVar7 + 0x48);
      lVar6 = 0;
      lVar8 = lVar7;
      goto LAB_0049662c;
    }
  }
  else {
    cVar3 = FUN_004cfcc0(lVar6);
    if (cVar3 != '\0') {
      lVar8 = 0;
      lVar11 = lVar6;
      goto LAB_004965fc;
    }
  }
  local_1 = '\0';
  lVar6 = FUN_004c8ea0(param_2,0);
  iVar4 = FUN_00496260(param_1,lVar6,&local_1);
  if (iVar4 == 0) {
    return 0;
  }
  if (local_1 == '\0') {
    *(long *)(param_1 + 0x58) = lVar6;
    iVar4 = 1;
    bVar2 = false;
  }
  else {
    uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
    uVar10 = *(uint *)(param_1 + 0xa0) >> 5;
    if (*(uint *)(lVar6 + 4 + uVar9) == uVar10) {
      iVar4 = 2;
      bVar2 = true;
    }
    else {
      *(uint *)(lVar6 + 4 + uVar9) = uVar10;
      iVar4 = 2;
      bVar2 = true;
    }
  }
  lVar8 = FUN_004c8ea0(param_2,1);
  iVar5 = FUN_00496260(param_1,lVar8,&local_1);
  if (iVar5 == 0) {
    return 0;
  }
  if (local_1 == '\0') {
    if (*(long *)(param_1 + 0x58) != 0) {
      uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
      if (*(uint *)(lVar6 + 4 + uVar9) == *(uint *)(param_1 + 0xa0) >> 5) {
        *(undefined4 *)(lVar6 + 4 + uVar9) = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
      }
      goto LAB_00496848;
    }
    *(long *)(param_1 + 0x58) = lVar8;
    iVar4 = 0;
    if (!bVar2) goto LAB_00496848;
    iVar4 = 1;
    uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
    uVar10 = *(uint *)(param_1 + 0xa0) >> 5;
  }
  else {
    uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
    uVar10 = *(uint *)(param_1 + 0xa0) >> 5;
    if (*(uint *)(lVar8 + 4 + uVar9) != uVar10) {
      *(uint *)(lVar8 + 4 + uVar9) = uVar10;
      uVar9 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
      uVar10 = *(uint *)(param_1 + 0xa0) >> 5;
    }
  }
  if (*(uint *)(lVar1 + uVar9) != uVar10) {
    *(uint *)(lVar1 + uVar9) = uVar10;
  }
LAB_00496848:
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4;
  return 1;
}

