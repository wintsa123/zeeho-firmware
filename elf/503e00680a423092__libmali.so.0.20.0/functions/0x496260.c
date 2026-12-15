// 功能：功能未能确认；函数体调用了 FUN_004cfcc0、FUN_004c8ea0。
// rea decompile_all
// name: FUN_00496260
// address: 0x496260
// body: available
// range: 0x496260-0x49657f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00496260(long param_1,long param_2,undefined1 *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  
  *param_3 = 0;
  lVar6 = param_2;
  if (*(int *)(param_2 + 0x48) != 5) {
    cVar2 = FUN_004cfcc0(param_2);
    if (cVar2 == '\0') {
      return 1;
    }
    goto LAB_0049629c;
  }
  if (*(long *)(*(long *)(param_2 + 0x28) + 0x20) != 0) {
    return 1;
  }
  do {
    lVar6 = FUN_004c8ea0(lVar6,0);
  } while (*(int *)(lVar6 + 0x48) == 0x49);
  if (*(int *)(lVar6 + 0x48) == 0x43) {
    lVar11 = FUN_004c8ea0(param_2,1);
    lVar5 = lVar6;
    lVar6 = 0;
    if (*(int *)(lVar11 + 0x48) == 0x49) goto LAB_00496384;
LAB_004963a8:
    lVar6 = lVar11;
    lVar11 = lVar5;
    cVar2 = FUN_004cfcc0(lVar6);
    if (cVar2 == '\0') {
      return 1;
    }
  }
  else {
    cVar2 = FUN_004cfcc0(lVar6);
    if (cVar2 == '\0') {
      return 1;
    }
    lVar11 = FUN_004c8ea0(param_2,1);
    if (*(int *)(lVar11 + 0x48) == 0x49) {
      lVar5 = 0;
LAB_00496384:
      do {
        lVar11 = FUN_004c8ea0(lVar11,0);
      } while (*(int *)(lVar11 + 0x48) == 0x49);
      if ((lVar5 != 0) || (*(int *)(lVar11 + 0x48) != 0x43)) {
        if (lVar6 != 0) {
          return 1;
        }
        goto LAB_004963a8;
      }
    }
    else if (*(int *)(lVar11 + 0x48) != 0x43) {
      return 1;
    }
  }
  if (*(long *)(param_1 + 0x48) == 0) {
    return 1;
  }
  iVar3 = FUN_004cf120(*(long *)(param_1 + 0x48),lVar11);
  if (iVar3 == 0) {
    return 1;
  }
LAB_0049629c:
  lVar11 = *(long *)(lVar6 + 0x28);
  if (*(long *)(lVar11 + 0x20) != 0) {
    lVar5 = *(long *)(param_1 + 0x28);
    if (lVar5 == 0) {
      return 1;
    }
    bVar1 = false;
    iVar3 = 0;
    while( true ) {
      lVar13 = *(long *)(lVar11 + 0x10);
      iVar3 = iVar3 + 1;
      if (lVar5 == lVar13) {
        lVar11 = *(long *)(lVar11 + 0x20);
        bVar1 = true;
      }
      else {
        if (((*(int *)(lVar5 + 0x48) == 0x49) &&
            (lVar5 = FUN_004c8ea0(lVar5,0), *(int *)(lVar5 + 0x48) == 0x2c)) &&
           (lVar5 = FUN_004c8ea0(*(undefined8 *)(param_1 + 0x28),0), lVar13 == lVar5)) {
          bVar1 = true;
        }
        lVar11 = *(long *)(lVar11 + 0x20);
      }
      if (lVar11 == 0) break;
      lVar5 = *(long *)(param_1 + 0x28);
    }
    if (iVar3 != 2) {
      return 1;
    }
    if (!bVar1) {
      return 1;
    }
  }
  lVar11 = *(long *)(param_1 + 0x40);
  if (((*(int *)(lVar11 + 0x48) == *(int *)(lVar6 + 0x48)) &&
      (iVar3 = FUN_0050b560(*(undefined4 *)(lVar11 + 0x44),*(undefined4 *)(lVar6 + 0x44)),
      iVar3 != 0)) && (cVar2 = FUN_004c9860(lVar11,lVar6), cVar2 != '\0')) {
    uVar7 = FUN_004c8ea0(lVar11,0);
    uVar8 = FUN_004c8ea0(lVar6,0);
    cVar2 = FUN_004d6840(uVar7,uVar8,0xc,0);
    if (cVar2 != '\0') {
      uVar7 = FUN_004c8ea0(lVar11,1);
      uVar4 = 3;
      uVar9 = 1;
      while( true ) {
        uVar12 = uVar4;
        uVar8 = FUN_004c8ea0(lVar6,uVar9);
        cVar2 = FUN_004d6840(uVar7,uVar8,0xc,0);
        if (cVar2 == '\0') break;
        uVar4 = FUN_004c8e60(lVar11);
        if (uVar4 <= uVar12) {
          cVar2 = FUN_00495d80(param_1,lVar6);
          if (cVar2 == '\0') {
            return 1;
          }
          uVar10 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
          uVar4 = *(uint *)(param_1 + 0xa0) >> 5;
          if (*(uint *)(lVar6 + 4 + uVar10) != uVar4) {
            *(uint *)(lVar6 + 4 + uVar10) = uVar4;
          }
          uVar7 = FUN_00513ea0(param_1 + 0x60,lVar6);
          if ((int)uVar7 == 0) {
            return uVar7;
          }
          *param_3 = 1;
          return 1;
        }
        uVar7 = FUN_004c8ea0(lVar11,uVar12);
        uVar4 = uVar12 + 1;
        uVar9 = uVar12;
      }
    }
  }
  return 1;
}

