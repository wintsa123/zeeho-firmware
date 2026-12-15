// 功能：功能未能确认；函数体调用了 FUN_004cd4c0、FUN_004c8ea0。
// rea decompile_all
// name: FUN_004a4440
// address: 0x4a4440
// body: available
// range: 0x4a4440-0x4a4853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a4440(undefined8 param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  bVar1 = false;
  bVar2 = *(int *)(param_2 + 0x98) == 0;
  FUN_004cd4c0(&local_20);
  FUN_004cd4c0(&local_10);
  lVar9 = FUN_004c8ea0(param_2,0);
  do {
    iVar13 = *(int *)(lVar9 + 0x48);
    if (iVar13 == 0x49) {
      if (bVar1) break;
      bVar1 = true;
      local_20 = *(undefined8 *)(lVar9 + 0x98);
      uStack_18 = *(undefined8 *)(lVar9 + 0xa0);
    }
    else if ((iVar13 != 0x30) && (iVar13 != 0x2d)) break;
    lVar9 = FUN_004c8ea0(lVar9,0);
  } while( true );
  bVar1 = false;
  lVar10 = FUN_004c8ea0(param_2,1);
  do {
    iVar13 = *(int *)(lVar10 + 0x48);
    if (iVar13 == 0x49) {
      if (bVar1) break;
      bVar1 = true;
      local_10 = *(undefined8 *)(lVar10 + 0x98);
      uStack_8 = *(undefined8 *)(lVar10 + 0xa0);
    }
    else if ((iVar13 != 0x30) && (iVar13 != 0x2d)) break;
    lVar10 = FUN_004c8ea0(lVar10,0);
  } while( true );
  iVar12 = *(int *)(lVar9 + 0x48);
  if ((iVar12 == 0x13 || iVar12 == 0x1f) || (iVar12 == 0x1a)) {
    uVar11 = local_20;
    uVar14 = uStack_18;
    lVar15 = lVar9;
LAB_004a45ac:
    cVar3 = FUN_004cf240(lVar9,1);
    if ((cVar3 == '\0') && (cVar3 = FUN_004cf240(lVar10,1), cVar3 == '\0')) {
      cVar3 = FUN_004cf240(lVar9,0);
      if (cVar3 != '\0') goto LAB_004a45c4;
      cVar3 = FUN_004cf240(lVar10,0);
      if (cVar3 == '\0') goto LAB_004a4554;
      if (!bVar2) goto LAB_004a45c8;
LAB_004a46b0:
      if (0xb < *(uint *)(lVar15 + 0x98)) goto LAB_004a4554;
      iVar13 = *(int *)(&DAT_011be5e0 + (ulong)*(uint *)(lVar15 + 0x98) * 4);
    }
    else {
      bVar2 = !bVar2;
LAB_004a45c4:
      if (bVar2) goto LAB_004a46b0;
LAB_004a45c8:
      iVar13 = *(int *)(lVar15 + 0x98);
    }
    if (iVar13 != 0x10) {
      lVar9 = FUN_004c8ea0(lVar15,0);
      lVar10 = FUN_004c8ea0(lVar15,1);
      cVar3 = FUN_004cd7e0(uVar11,uVar14);
      if (cVar3 == '\0') {
        uVar7 = *(undefined4 *)(lVar9 + 0x44);
        uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar6 = FUN_0050b380(uVar7,uVar6);
        uVar7 = *(undefined4 *)(lVar15 + 0x44);
        uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar7 = FUN_0050b380(uVar7,uVar8);
        lVar9 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),uVar6,uVar11,uVar14,lVar9);
        if (lVar9 == 0) {
          return 0;
        }
        lVar10 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),uVar6,uVar11,uVar14,lVar10);
        if (lVar10 == 0) {
          return 0;
        }
      }
      else {
        uVar7 = *(undefined4 *)(lVar15 + 0x44);
      }
      if (*(int *)(lVar15 + 0x48) == 0x13) {
        lVar9 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48)
                             ,uVar7,iVar13,lVar9,lVar10);
      }
      else {
        if (*(int *)(lVar15 + 0x48) == 0x1f) {
          iVar12 = *(int *)(param_2 + 0x48);
          uVar6 = 0x20;
          uVar8 = 0x22;
        }
        else {
          iVar12 = *(int *)(param_2 + 0x48);
          uVar6 = 0x1b;
          uVar8 = 0x1d;
        }
        if (iVar12 != 0x14) {
          uVar6 = uVar8;
        }
        lVar9 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),uVar6,uVar7,iVar13,lVar9,lVar10
                            );
      }
      if (lVar9 == 0) {
        return 0;
      }
      uVar4 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
      uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      if (uVar5 < uVar4) {
        uVar7 = *(undefined4 *)(lVar9 + 0x44);
        uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        uVar7 = FUN_0050b3c0(uVar7,uVar6);
        lVar9 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x30,uVar7,lVar9);
      }
      else {
        uVar4 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
        uVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        if (uVar5 <= uVar4) goto LAB_004a4558;
        uVar7 = *(undefined4 *)(lVar9 + 0x44);
        uVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        uVar7 = FUN_0050b3c0(uVar7,uVar6);
        lVar9 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2d,uVar7,lVar9);
      }
      if (lVar9 == 0) {
        return 0;
      }
      goto LAB_004a4558;
    }
  }
  else if ((iVar13 == 0x13 || iVar13 == 0x1f) || (iVar13 == 0x1a)) {
    uVar11 = local_10;
    uVar14 = uStack_8;
    lVar15 = lVar10;
    goto LAB_004a45ac;
  }
LAB_004a4554:
  lVar9 = param_2;
LAB_004a4558:
  uVar11 = FUN_0049ff20(param_1,lVar9);
  return uVar11;
}

