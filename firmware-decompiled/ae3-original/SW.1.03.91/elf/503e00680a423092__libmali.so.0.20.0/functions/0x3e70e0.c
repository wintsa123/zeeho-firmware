// 功能：功能未能确认；函数体调用了 FUN_004cd4c0、FUN_003da420。
// rea decompile_all
// name: FUN_003e70e0
// address: 0x3e70e0
// body: available
// range: 0x3e70e0-0x3e74e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e70e0(long param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar9 = *(long *)(param_1 + 0x10);
  lVar10 = *(long *)(param_1 + 200);
  if (*(long *)(param_1 + 0x48) == 0) {
    lVar12 = 0;
    lVar5 = 0;
  }
  else {
    FUN_004cd4c0(&local_20);
    local_20 = 3;
    lVar5 = FUN_003da420(*(undefined8 *)(param_1 + 0x48),param_1,0);
    if (lVar5 == 0) {
      return 0;
    }
    iVar2 = FUN_0050b4a0(*(undefined4 *)(lVar5 + 0x44));
    if (iVar2 != 4) {
      uVar3 = FUN_0050b380(*(undefined4 *)(lVar5 + 0x44),4);
      FUN_004cd660(&local_10,iVar2,4);
      lVar5 = thunk_FUN_004d1400(lVar9,*(undefined8 *)(lVar5 + 0x50),uVar3,local_10,uStack_8,lVar5);
      if (lVar5 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_0050b480(*(undefined4 *)(lVar5 + 0x44));
    if (iVar2 == 4) {
      uVar3 = FUN_0050b380(*(undefined4 *)(lVar5 + 0x44),1);
      lVar12 = thunk_FUN_004d1400(lVar9,lVar10,uVar3,CONCAT71(uStack_1f,local_20),uStack_18,lVar5);
      if (lVar12 == 0) {
        return 0;
      }
    }
    else {
      lVar12 = 0;
    }
  }
  lVar6 = FUN_004301e0(lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x30) + 0xb8) + 8));
  if (*(char *)(*(long *)(param_1 + 0x30) + 0x138) == '\0') {
    lVar6 = FUN_00430200(lVar9,lVar10,lVar12,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    cVar1 = FUN_003b62e0(**(undefined4 **)(*(long *)(lVar9 + 0x80) + 8),1);
    if ((cVar1 == '\0') ||
       (cVar1 = FUN_004c0100(*(undefined8 *)(*(long *)(lVar9 + 0x88) + 0x418),"frag_has_kill"),
       cVar1 == '\0')) goto LAB_003e71d4;
    lVar12 = FUN_004ca5a0(lVar9,lVar10,0,1,2);
    if (lVar12 == 0) {
      return 0;
    }
    lVar12 = FUN_004d33e0(lVar9,lVar10,0x1f,0x10201,0,lVar6,lVar12);
    if (lVar12 == 0) {
      return 0;
    }
    lVar12 = FUN_00436500(lVar9,lVar10,0,lVar12,0,0);
  }
  else {
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x30) + 0x110) + 0x12a) != '\0') goto LAB_003e71d4;
    lVar6 = FUN_00430200(lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x30) + 0xb8) + 8),0,
                         lVar6);
    lVar12 = lVar6;
  }
  if (lVar12 == 0) {
    return 0;
  }
LAB_003e71d4:
  lVar12 = FUN_004303a0(lVar9,lVar10,param_2,param_3,lVar6);
  if (lVar12 == 0) {
    return 0;
  }
  if (lVar5 != 0) {
    uVar3 = 0x141;
    piVar7 = *(int **)(*(long *)(param_1 + 0x48) + 8);
    if ((*piVar7 == 2) && (uVar3 = 0x141, piVar7[7] == 1)) {
      uVar3 = 0x143;
    }
    lVar6 = FUN_004ca5a0(lVar9,lVar10,0,1,2);
    if (lVar6 == 0) {
      return 0;
    }
    lVar5 = FUN_004c0d20(lVar9,lVar10,uVar3,0,lVar5,lVar6,lVar12);
    if (lVar5 == 0) {
      return 0;
    }
  }
  plVar11 = (long *)(param_1 + 0x50);
  lVar5 = 1;
  do {
    lVar6 = *plVar11;
    if (lVar6 != 0) {
      uVar3 = 0x141;
      if ((**(int **)(lVar6 + 8) == 2) && (uVar3 = 0x141, (*(int **)(lVar6 + 8))[7] == 1)) {
        uVar3 = 0x143;
      }
      lVar6 = FUN_003da420(lVar6,param_1,0);
      if (lVar6 == 0) {
        return 0;
      }
      iVar2 = FUN_0050b4a0(*(undefined4 *)(lVar6 + 0x44));
      if (iVar2 != 4) {
        uVar4 = FUN_0050b380(*(undefined4 *)(lVar6 + 0x44),4);
        FUN_004cd660(&local_10,iVar2,4);
        lVar6 = thunk_FUN_004d1400(lVar9,*(undefined8 *)(lVar6 + 0x50),uVar4,local_10,uStack_8,lVar6
                                  );
        if (lVar6 == 0) {
          return 0;
        }
      }
      lVar8 = FUN_004ca5a0(lVar9,lVar10,lVar5,1,2);
      if (lVar8 == 0) {
        return 0;
      }
      lVar6 = FUN_004c0d20(lVar9,lVar10,uVar3,0,lVar6,lVar8,lVar12);
      if (lVar6 == 0) {
        return 0;
      }
    }
    plVar11 = plVar11 + 1;
    lVar5 = lVar5 + 1;
    if (plVar11 == (long *)(param_1 + 0x88)) {
      return 1;
    }
  } while( true );
}

