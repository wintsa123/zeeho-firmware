// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00406680
// address: 0x406680
// body: available
// range: 0x406680-0x4068b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00406680(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  
  plVar8 = (long *)0;
  do {
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      if (*(int *)(param_1 + 0x28) == 0xf7) {
        FUN_00400840(param_1,0);
        iVar2 = *(int *)(param_1 + 0x40);
        if (iVar2 == 0xf7) goto LAB_004066ac;
        goto LAB_004066b8;
      }
      *(undefined4 *)(param_1 + 0x28) = 0xf7;
LAB_00406740:
      iVar2 = FUN_00400840(param_1,param_1 + 0x30);
      *(int *)(param_1 + 0x28) = iVar2;
      if (iVar2 == 0x10) goto LAB_00406758;
LAB_004066c0:
      lVar7 = FUN_00405a00(param_1,0,0x10);
      if (lVar7 == 0) {
        return 0;
      }
      plVar3 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 8),0x10);
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
LAB_004066ac:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == 0xf7) goto LAB_00406740;
LAB_004066b8:
      if (iVar2 != 0x10) goto LAB_004066c0;
LAB_00406758:
      lVar7 = 0;
      plVar3 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 8),0x10);
    }
    if (plVar3 == (long *)0x0) goto LAB_00406770;
    plVar3[1] = lVar7;
    *plVar3 = (long)plVar8;
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 == 0xf7) {
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == 0xf7) {
        iVar2 = FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
      }
      if (iVar2 != 0x10) goto LAB_00406850;
      iVar2 = *(int *)(param_1 + 0x40);
      if (iVar2 == 0xf7) goto LAB_0040670c;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
      if (iVar2 != 0x10) {
LAB_00406850:
        uVar6 = *(undefined8 *)(param_1 + 0x18);
        uVar1 = *(undefined4 *)(param_1 + 0xd4);
        uVar4 = FUN_00423c00(0x10);
        uVar5 = FUN_00423c00(iVar2);
        FUN_00512fc0(uVar6,0xc,uVar1,"Expected token \'%s\', found \'%s\'\n",uVar4,uVar5);
        return 0;
      }
LAB_0040670c:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == 0xf7) {
        iVar2 = FUN_00400840(param_1,param_1 + 0x30);
        *(int *)(param_1 + 0x28) = iVar2;
      }
    }
    if (iVar2 != 0xf) {
      while (param_2 = FUN_003f9320(*(undefined8 *)(param_1 + 8),param_2,plVar3[1]), param_2 != 0) {
        if (plVar3[1] != 0) {
          *(undefined1 *)(param_2 + 0x18) = 1;
        }
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) {
          return param_2;
        }
      }
LAB_00406770:
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
      return 0;
    }
    plVar8 = plVar3;
  } while( true );
}

