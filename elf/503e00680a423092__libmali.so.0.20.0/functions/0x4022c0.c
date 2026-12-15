// 功能：功能未能确认；检查条件 param_5 == 0xe。
// rea decompile_all
// name: FUN_004022c0
// address: 0x4022c0
// body: available
// range: 0x4022c0-0x40262b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004022c0(long param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                 undefined4 param_6,undefined1 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  
  uVar12 = FUN_0041eda0(0xffffffffffffffff);
  *param_7 = 0;
  lVar13 = *(long *)(param_1 + 0xa8);
  if (lVar13 != 0) {
    *(int *)(lVar13 + 0xc) = *(int *)(lVar13 + 0xc) + -1;
  }
  plVar19 = *(long **)(param_1 + 0x98);
  while( true ) {
    if (plVar19 == (long *)0x0) {
      if (param_5 == 0xe) {
        *param_7 = 1;
      }
      else {
        uVar14 = *(undefined8 *)(param_1 + 0x18);
        uVar12 = FUN_00423c00(0xd);
        FUN_00512fc0(uVar14,0xc,param_6,"No matching \'%s\'\n",uVar12);
      }
      return param_5 == 0xe;
    }
    iVar18 = (int)plVar19[1];
    if (iVar18 == 0xd) break;
    if (iVar18 == 0xb) {
      *(undefined8 *)(param_1 + 0xb0) = **(undefined8 **)(param_1 + 0xb0);
      iVar18 = (int)plVar19[1];
    }
    if (iVar18 == 0x1a) {
      uVar14 = *(undefined8 *)(param_1 + 0x18);
      uVar1 = *(undefined4 *)((long)plVar19 + 0x1c);
      uVar12 = FUN_00423c00(0xb);
      FUN_00512fc0(uVar14,0xc,uVar1,"No matching \'%s\'\n",uVar12);
      return false;
    }
    uVar14 = FUN_0041eda0(0xffffffffffffffff);
    uVar11 = FUN_004247e0((int)plVar19[3]);
    lVar16 = plVar19[5];
    lVar13 = plVar19[8];
    lVar17 = plVar19[6];
    lVar7 = plVar19[1];
    lVar8 = plVar19[3];
    lVar22 = plVar19[2];
    uVar1 = *(undefined4 *)((long)plVar19 + 0x1c);
    lVar9 = plVar19[4];
    uVar2 = *(undefined4 *)((long)plVar19 + 0x24);
    lVar10 = plVar19[7];
    lVar15 = FUN_003d5880(param_2,0x68);
    if (lVar15 == 0) goto LAB_004024a8;
    *(long *)(lVar15 + 0x40) = lVar16;
    *(long *)(lVar15 + 0x48) = lVar17;
    *(int *)(lVar15 + 0x10) = (int)lVar7;
    *(long *)(lVar15 + 0x18) = lVar22;
    *(undefined4 *)(lVar15 + 0x30) = uVar11;
    *(int *)(lVar15 + 0x20) = (int)lVar8;
    *(undefined8 *)(lVar15 + 0x28) = uVar14;
    *(undefined4 *)(lVar15 + 0x34) = uVar1;
    *(int *)(lVar15 + 0x38) = (int)lVar9;
    *(undefined4 *)(lVar15 + 0x3c) = uVar2;
    *(int *)(lVar15 + 0x50) = (int)lVar10;
    *(char *)(lVar15 + 0x58) = (char)lVar13;
    if (*(long *)(param_1 + 0xa0) == 0) {
      *(long *)(param_1 + 0xa0) = lVar15;
    }
    else {
      **(long **)(param_1 + 0x90) = lVar15;
      *(undefined8 *)(lVar15 + 8) = *(undefined8 *)(param_1 + 0x90);
    }
    *(long *)(param_1 + 0x90) = lVar15;
    plVar19 = (long *)**(long **)(param_1 + 0x98);
    *(long **)(param_1 + 0x98) = plVar19;
  }
  lVar13 = *plVar19;
  *(long *)(param_1 + 0x98) = lVar13;
  if ((lVar13 == 0) || ((iVar18 = *(int *)(lVar13 + 0x18), iVar18 != 0x11 && (3 < iVar18 - 0x13U))))
  {
    return true;
  }
  if ((param_4 != 0xd) && (param_4 != 0x5e)) {
    *(int *)(*(long *)(param_1 + 0xa8) + 8) = *(int *)(*(long *)(param_1 + 0xa8) + 8) + 1;
    iVar18 = *(int *)(lVar13 + 0x18);
  }
  uVar14 = *(undefined8 *)(lVar13 + 0x30);
  uVar1 = *(undefined4 *)(lVar13 + 8);
  uVar21 = *(undefined8 *)(lVar13 + 0x10);
  uVar20 = *(undefined8 *)(lVar13 + 0x28);
  uVar6 = *(undefined1 *)(lVar13 + 0x40);
  uVar2 = *(undefined4 *)(lVar13 + 0x1c);
  uVar11 = *(undefined4 *)(lVar13 + 0x20);
  uVar3 = *(undefined4 *)(lVar13 + 0x24);
  uVar4 = *(undefined4 *)(lVar13 + 0x38);
  uVar5 = *(undefined4 *)(*(long *)(param_1 + 0xa8) + 8);
  lVar13 = FUN_003d5880(param_2,0x68);
  if (lVar13 != 0) {
    *(undefined8 *)(lVar13 + 0x28) = uVar12;
    *(undefined8 *)(lVar13 + 0x48) = uVar14;
    *(undefined4 *)(lVar13 + 0x10) = uVar1;
    *(undefined8 *)(lVar13 + 0x18) = uVar21;
    *(undefined4 *)(lVar13 + 0x30) = uVar5;
    *(int *)(lVar13 + 0x20) = iVar18;
    *(undefined4 *)(lVar13 + 0x34) = uVar2;
    *(undefined4 *)(lVar13 + 0x38) = uVar11;
    *(undefined4 *)(lVar13 + 0x3c) = uVar3;
    *(undefined8 *)(lVar13 + 0x40) = uVar20;
    *(undefined4 *)(lVar13 + 0x50) = uVar4;
    *(undefined1 *)(lVar13 + 0x58) = uVar6;
    if (*(long *)(param_1 + 0xa0) == 0) {
      *(long *)(param_1 + 0xa0) = lVar13;
    }
    else {
      **(long **)(param_1 + 0x90) = lVar13;
      *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(param_1 + 0x90);
    }
    *(long *)(param_1 + 0x90) = lVar13;
    *(undefined8 *)(param_1 + 0x98) = **(undefined8 **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0xa8) = **(undefined8 **)(param_1 + 0xa8);
    return true;
  }
LAB_004024a8:
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
  return false;
}

