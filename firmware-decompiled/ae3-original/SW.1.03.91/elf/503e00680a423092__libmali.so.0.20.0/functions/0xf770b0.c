// 功能：功能未能确认；通过 *param_2 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f770b0
// address: 0xf770b0
// body: available
// range: 0xf770b0-0xf7724f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f770b0(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *local_20;
  long local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  long local_8;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    uVar8 = 0;
    lVar12 = param_2[1];
    if (*(uint *)(param_2 + 0xe) == 0) {
      iVar1 = *(int *)(lVar12 + 0x468);
      lVar9 = *(long *)(lVar12 + 0x458);
    }
    else {
      lVar9 = *(long *)(lVar12 + 0x458);
      iVar1 = *(int *)(lVar12 + 0x468);
      uVar8 = *(ulong *)(param_2[0xd] + (ulong)*(uint *)(param_2 + 0xe) * 0x20 + -0x20);
    }
    if (iVar1 != 0) {
      uVar7 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & iVar1 - 1U;
      uVar11 = *(ulong *)(lVar9 + (ulong)uVar7 * 8);
      if (uVar8 == uVar11) {
LAB_00f77114:
        if (((uint)*param_1 >> 2 & 1) == 0) {
          lVar9 = 0;
          plVar13 = (long *)0x0;
        }
        else {
          plVar4 = (long *)param_1[-1];
          plVar13 = plVar4 + 2;
          lVar9 = *plVar4;
          if ((lVar9 != 0) && ((char)plVar4[2] == '_')) {
            lVar9 = lVar9 + -1;
            plVar13 = (long *)((long)plVar4 + 0x11);
          }
        }
        uVar2 = *(undefined4 *)(lVar12 + 0x454);
        uVar3 = FUN_00ffe9bc(param_3,*param_4);
        uVar3 = FUN_00fff614(param_3,*param_4,uVar3);
        lVar12 = FUN_00f71410(lVar12,1);
        (**(code **)(*param_2 + 0xb0))(param_2,lVar12,0);
        lVar5 = param_2[1];
        plVar4 = *(long **)(lVar5 + 0x490);
        if (plVar4 == *(long **)(lVar5 + 0x498)) {
          local_20 = plVar13;
          local_18 = lVar9;
          local_10 = uVar2;
          uStack_c = uVar3;
          local_8 = lVar12;
          FUN_00f76fa0(lVar5 + 0x488,&local_20);
        }
        else {
          lVar6 = 0;
          if (plVar4 != (long *)0x0) {
            *plVar4 = (long)plVar13;
            plVar4[1] = lVar9;
            plVar4[2] = CONCAT44(uVar3,uVar2);
            plVar4[3] = lVar12;
            lVar6 = *(long *)(lVar5 + 0x490);
          }
          *(long *)(lVar5 + 0x490) = lVar6 + 0x20;
        }
      }
      else if (uVar11 != 0xfffffffffffffff8) {
        iVar10 = 1;
        do {
          uVar7 = uVar7 + iVar10;
          iVar10 = iVar10 + 1;
          uVar7 = uVar7 & iVar1 - 1U;
          uVar11 = *(ulong *)(lVar9 + (ulong)uVar7 * 8);
          if (uVar8 == uVar11) goto LAB_00f77114;
        } while (uVar11 != 0xfffffffffffffff8);
      }
    }
  }
  return;
}

