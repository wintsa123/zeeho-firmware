// 功能：功能未能确认；可见将 param_8 写入 puVar2 偏移 10 处的操作。
// rea decompile_all
// name: FUN_004009a0
// address: 0x4009a0
// body: available
// range: 0x4009a0-0x400c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004009a0(long param_1,undefined8 param_2,undefined4 param_3,long param_4,int param_5,
            undefined8 param_6,ulong param_7,undefined4 param_8)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if ((param_5 == 0x6a) || (param_5 == 0x93)) {
    if (*(long *)(param_1 + 0xc0) == 0) {
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      uVar5 = FUN_00423c00(param_5);
      FUN_00512fc0(uVar7,0xc,param_7 & 0xffffffff,"%s label not within a switch statement\n",uVar5);
    }
    else {
      if ((*(long *)(*(long *)(param_1 + 0xc0) + 8) == 0) && (*(int *)(param_4 + 0x14) != 0)) {
        FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xc,param_7 & 0xffffffff,
                     "no statements are allowed before first case statement\n");
      }
      plVar6 = *(long **)(param_1 + 0xb8);
      if (plVar6 == (long *)0x0) {
        plVar6 = (long *)0x0;
      }
      else {
        plVar4 = plVar6;
        do {
          iVar1 = *(int *)((long)plVar4 + 0xc);
          if ((((iVar1 - 0x3fU < 2 || iVar1 == 0x5f) || ((iVar1 - 0x43U & 0xfffffffd) == 0)) ||
              (iVar1 - 0x69U < 2)) || (iVar1 == 0x93)) {
            if (iVar1 != 0x93) {
              if (iVar1 - 0x69U < 2) goto LAB_00400ac0;
              uVar7 = *(undefined8 *)(param_1 + 0x18);
              uVar5 = FUN_00423c00(param_5);
              FUN_00512fc0(uVar7,0xc,param_7 & 0xffffffff,
                           "%s label can\'t be nested inside control flow\n",uVar5);
              plVar6 = *(long **)(param_1 + 0xb8);
              break;
            }
          }
          else {
LAB_00400ac0:
            if (iVar1 == 0x69) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      if (*(int *)((long)plVar6 + 0xc) != 8) {
        uVar8 = *(undefined8 *)(param_1 + 0x18);
        uVar5 = FUN_00423c00(8);
        uVar7 = FUN_00423c00(param_5);
        FUN_00512fc0(uVar8,0xc,param_7 & 0xffffffff,"Expected token \'%s\', found \'%s\'\n",uVar5,
                     uVar7);
      }
      lVar3 = *(long *)(param_1 + 0xc0);
      if (param_5 == 0x93) {
        *(int *)(lVar3 + 0xc) = *(int *)(lVar3 + 0xc) + 1;
      }
      else {
        iVar1 = *(int *)(lVar3 + 8);
        if (0 < iVar1) {
          FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xc,param_7 & 0xffffffff,
                       "multiple default labels in one switch\n");
          lVar3 = *(long *)(param_1 + 0xc0);
          iVar1 = *(int *)(lVar3 + 8);
        }
        *(int *)(lVar3 + 8) = iVar1 + 1;
      }
    }
  }
  puVar2 = (undefined8 *)FUN_003d5880(param_2,0x58);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0xb8);
    *(undefined4 *)(puVar2 + 10) = param_8;
    *puVar2 = uVar5;
    *(undefined4 *)(puVar2 + 1) = param_3;
    puVar2[7] = param_4;
    *(int *)((long)puVar2 + 0xc) = param_5;
    puVar2[6] = param_6;
    puVar2[9] = param_7;
    *(undefined8 **)(param_1 + 0xb8) = puVar2;
    if (((param_5 - 0x3fU & 0xfffffffb) == 0) || (param_5 == 0x5f)) {
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      return 1;
    }
    uVar5 = 1;
  }
  return uVar5;
}

