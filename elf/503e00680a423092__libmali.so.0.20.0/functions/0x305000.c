// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00305000
// address: 0x305000
// body: available
// range: 0x305000-0x3051c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00305000(long param_1,undefined8 param_2,uint param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  undefined4 local_24;
  long local_20;
  long local_18;
  long lStack_10;
  undefined8 local_8;
  
  local_24 = 0xffffffff;
  if (param_1 == 0) {
    return 0x300c;
  }
  puVar4 = (undefined8 *)FUN_00316b80();
  lVar9 = *(long *)*puVar4;
  pcVar8 = *(code **)(*(long *)(lVar9 + 0x58) + 0xc0);
  if (pcVar8 == (code *)0x0) {
    return 0x300c;
  }
  uVar5 = (*pcVar8)(param_1,&local_24);
  if ((int)uVar5 != 0x3000) {
    return uVar5;
  }
  lVar9 = *(long *)(lVar9 + 0xa0);
  local_20 = 0;
  local_18 = 0;
  plVar6 = (long *)FUN_003a45c0(lVar9 + 0x804e8,0x640);
  if (plVar6 != (long *)0x0) {
    lVar7 = FUN_003afbe0(lVar9,2,&local_24,param_3 & 0x3ffffff,0,&local_18);
    if (lVar7 != 0) {
      plVar1 = plVar6 + 2;
      iVar3 = FUN_003a3580(plVar1,lVar9,lVar7,local_18);
      if (iVar3 == 0) {
        *plVar6 = lVar7;
        plVar2 = plVar6 + 0xc6;
        plVar6[1] = local_18;
        plVar6[0xc5] = lVar9;
        iVar3 = FUN_003a36e0(plVar1,plVar2,0,param_2);
        if (iVar3 == 0) {
          local_18 = *plVar2;
          lStack_10 = plVar6[199];
          local_8 = FUN_003a3780(&local_18);
          iVar3 = FUN_003901e0(&local_20,lVar9,0,&local_18,FUN_00304f00,plVar6);
          if ((iVar3 == 0) && (local_20 != 0)) goto LAB_003050e0;
          FUN_003a37a0(plVar2);
        }
        FUN_003a35e0(plVar1);
        if (*plVar6 != 0) {
          FUN_003af7e0(plVar6[0xc5],*plVar6,plVar6[1]);
        }
      }
      else {
        FUN_003af7e0(lVar9,lVar7,local_18);
      }
    }
    FUN_003a4640(plVar6);
  }
  local_20 = 0;
LAB_003050e0:
  *param_4 = local_20;
  return 0x3000;
}

