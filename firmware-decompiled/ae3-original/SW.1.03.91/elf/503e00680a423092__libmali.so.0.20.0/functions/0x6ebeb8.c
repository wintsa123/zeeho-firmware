// 功能：功能未能确认；可见对 std::__throw_out_of_range 的调用。
// rea decompile_all
// name: FUN_006ebeb8
// address: 0x6ebeb8
// body: available
// range: 0x6ebeb8-0x6ec2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006ebeb8(long param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ushort uVar6;
  ulong uVar7;
  ushort uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ushort *puVar12;
  ulong uVar13;
  
  FUN_00ec4f80(param_3);
  FUN_00ed90f4();
  lVar4 = FUN_00efcee8(param_3,"function_metadata",0x11);
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x6ec060);
    (*pcVar2)();
  }
  lVar9 = 0xb;
  uVar8 = 0;
  lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
  puVar12 = *(ushort **)(*(long *)(lVar4 + 0x58) + 0x18);
  *param_2 = (long)puVar12;
  cVar3 = FUN_006db008(param_1,param_3);
  if (cVar3 != '\0') {
    lVar10 = param_1 + 0x128;
    if (*(long *)(param_1 + 0x130) == 0) goto LAB_006ec154;
    lVar5 = *(long *)(param_1 + 0x130);
    lVar9 = lVar10;
    do {
      while (lVar11 = lVar5, *(int *)(lVar11 + 0x20) < 0xb) {
        lVar5 = *(long *)(lVar11 + 0x18);
        if (*(long *)(lVar11 + 0x18) == 0) goto LAB_006ec280;
      }
      lVar5 = *(long *)(lVar11 + 0x10);
      lVar9 = lVar11;
    } while (*(long *)(lVar11 + 0x10) != 0);
LAB_006ec280:
    if (lVar10 == lVar9) goto LAB_006ec154;
    if (0xb < *(int *)(lVar9 + 0x20)) goto LAB_006ec154;
    uVar8 = *(ushort *)(lVar9 + 0x24);
  }
  lVar9 = 10;
  cVar3 = FUN_006db008(param_1,param_3);
  uVar6 = 0;
  if (cVar3 != '\0') {
    lVar10 = param_1 + 0x128;
    if (*(long *)(param_1 + 0x130) == 0) goto LAB_006ec154;
    lVar5 = *(long *)(param_1 + 0x130);
    lVar9 = lVar10;
    do {
      while (lVar11 = lVar5, *(int *)(lVar11 + 0x20) < 10) {
        lVar5 = *(long *)(lVar11 + 0x18);
        if (*(long *)(lVar11 + 0x18) == 0) goto LAB_006ec230;
      }
      lVar5 = *(long *)(lVar11 + 0x10);
      lVar9 = lVar11;
    } while (*(long *)(lVar11 + 0x10) != 0);
LAB_006ec230:
    if (lVar10 == lVar9) goto LAB_006ec154;
    if (10 < *(int *)(lVar9 + 0x20)) goto LAB_006ec154;
    uVar6 = *(ushort *)(lVar9 + 0x24);
  }
  lVar9 = 9;
  uVar8 = uVar6 | uVar8;
  cVar3 = FUN_006db008(param_1,param_3);
  uVar6 = 0;
  if (cVar3 != '\0') {
    lVar10 = param_1 + 0x128;
    if (*(long *)(param_1 + 0x130) == 0) goto LAB_006ec154;
    lVar5 = *(long *)(param_1 + 0x130);
    lVar9 = lVar10;
    do {
      while (lVar11 = lVar5, *(int *)(lVar11 + 0x20) < 9) {
        lVar5 = *(long *)(lVar11 + 0x18);
        if (*(long *)(lVar11 + 0x18) == 0) goto LAB_006ec1e0;
      }
      lVar5 = *(long *)(lVar11 + 0x10);
      lVar9 = lVar11;
    } while (*(long *)(lVar11 + 0x10) != 0);
LAB_006ec1e0:
    if (lVar10 == lVar9) goto LAB_006ec154;
    if (9 < *(int *)(lVar9 + 0x20)) goto LAB_006ec154;
    uVar6 = *(ushort *)(lVar9 + 0x24);
  }
  lVar9 = 0;
  uVar8 = uVar8 | uVar6;
  cVar3 = FUN_006db008(param_1,param_3);
  uVar6 = 0;
  if (cVar3 != '\0') {
    lVar10 = param_1 + 0x128;
    if (*(long *)(param_1 + 0x130) == 0) goto LAB_006ec154;
    lVar5 = *(long *)(param_1 + 0x130);
    lVar9 = lVar10;
    do {
      while (lVar11 = lVar5, *(int *)(lVar11 + 0x20) < 0) {
        lVar5 = *(long *)(lVar11 + 0x18);
        if (*(long *)(lVar11 + 0x18) == 0) goto LAB_006ec190;
      }
      lVar5 = *(long *)(lVar11 + 0x10);
      lVar9 = lVar11;
    } while (*(long *)(lVar11 + 0x10) != 0);
LAB_006ec190:
    if (lVar10 == lVar9) goto LAB_006ec154;
    if (0 < *(int *)(lVar9 + 0x20)) goto LAB_006ec154;
    uVar6 = *(ushort *)(lVar9 + 0x24);
  }
  lVar9 = 0xc;
  uVar8 = uVar8 | uVar6;
  cVar3 = FUN_006db008(param_1,param_3);
  uVar6 = 0;
  if (cVar3 == '\0') {
LAB_006ebfb0:
    *puVar12 = uVar8 | uVar6;
    if ((*(long *)(param_1 + 0x80) == 0) ||
       (lVar9 = *(long *)(*(long *)(param_1 + 0x80) + 0x58), lVar9 == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(ushort *)(lVar9 + 0x24);
    }
    *(ushort *)*param_2 = uVar8 | *(ushort *)*param_2;
    switch(*(int *)(param_1 + 0x118)) {
    case 1:
    case 2:
    case 4:
    case 8:
      uVar8 = 1;
      break;
    default:
      uVar8 = (ushort)(*(int *)(param_1 + 0x118) == 7);
    }
    *(ushort *)*param_2 = uVar8 * (short)*(undefined4 *)(param_1 + 0x90) | *(ushort *)*param_2;
    if (((*(uint *)(lVar4 + 0x34) >> 8 & 1) == 0) && ((*(uint *)(lVar4 + 0x34) >> 0x1d & 1) == 0)) {
      if (((*(int *)(param_1 + 0x118) != 1) &&
          (*(int *)(*(long *)(*(long *)(param_1 + 0x80) + 0x58) + 0x30) != 0)) &&
         (lVar9 = *param_2, *(int *)(lVar9 + 4) != 0)) {
        uVar13 = 0;
        do {
          lVar10 = *(long *)(*(long *)(lVar4 + 0x78) + 0x48);
          FUN_006ebbb0(param_1,*(undefined8 *)(lVar10 + uVar13 * 0x10 + 8),
                       *(undefined4 *)(lVar10 + uVar13 * 0x10),lVar9,uVar13,param_3);
          lVar9 = *param_2;
          if (*(int *)(lVar9 + 4) == 0) {
            return 1;
          }
          uVar7 = 0;
          do {
            lVar11 = *(long *)(param_1 + (ulong)*(byte *)(*(long *)(lVar9 + 8) + uVar7) * 8 + 0xd8);
            lVar5 = *(long *)(lVar11 + 8);
            lVar10 = lVar5 + 8;
            if (lVar5 == 0) {
              lVar10 = lVar11;
            }
            *(undefined4 *)(*(long *)(lVar9 + 0x18) + uVar7 * 4) = **(undefined4 **)(lVar10 + 0x10);
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            lVar9 = *param_2;
          } while (uVar1 < *(uint *)(lVar9 + 4));
          uVar1 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar1;
        } while (uVar1 < *(uint *)(lVar9 + 4));
      }
    }
    else {
      *(undefined4 *)(*param_2 + 4) = 0;
    }
    return 1;
  }
  lVar10 = param_1 + 0x128;
  if (*(long *)(param_1 + 0x130) == 0) goto LAB_006ec154;
  lVar5 = *(long *)(param_1 + 0x130);
  lVar9 = lVar10;
  do {
    do {
      lVar11 = lVar5;
      if (*(int *)(lVar11 + 0x20) < 0xc) goto LAB_006ec160;
      lVar5 = *(long *)(lVar11 + 0x10);
      lVar9 = lVar11;
    } while (*(long *)(lVar11 + 0x10) != 0);
    do {
      if ((lVar10 != lVar9) && (*(int *)(lVar9 + 0x20) < 0xd)) {
        uVar6 = *(ushort *)(lVar9 + 0x24);
        goto LAB_006ebfb0;
      }
LAB_006ec154:
      lVar11 = std::__throw_out_of_range("map::at");
LAB_006ec160:
      lVar5 = *(long *)(lVar11 + 0x18);
    } while (*(long *)(lVar11 + 0x18) == 0);
  } while( true );
}

