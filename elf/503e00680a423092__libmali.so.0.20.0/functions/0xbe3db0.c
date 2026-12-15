// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00be3db0
// address: 0xbe3db0
// body: available
// range: 0xbe3db0-0xbe40db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be3db0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 )

{
  short sVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  long lVar9;
  long local_a8 [2];
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [32];
  undefined8 *local_60;
  uint local_58;
  undefined4 local_54;
  undefined8 auStack_50 [4];
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 auStack_20 [4];
  
  local_a8[0] = param_1;
  cVar2 = FUN_00df381c(param_5,param_1,**(undefined8 **)(param_2 + 0x20));
  lVar9 = local_a8[0];
  if (cVar2 != '\0') {
    FUN_00be1d30(param_3,local_a8);
    return;
  }
  sVar1 = *(short *)(local_a8[0] + 0x18);
  if (sVar1 == 4) {
    lVar9 = *(long *)(local_a8[0] + 0x28);
    puVar6 = *(undefined8 **)(local_a8[0] + 0x20);
    puVar7 = puVar6;
    if (puVar6 != puVar6 + lVar9) {
      do {
        puVar8 = puVar7 + 1;
        FUN_00be3db0(*puVar7,param_2,param_3,param_4,param_5);
        puVar7 = puVar8;
      } while (puVar6 + lVar9 != puVar8);
      return;
    }
  }
  else {
    if (sVar1 == 7) {
      cVar2 = FUN_00de2710(**(undefined8 **)(local_a8[0] + 0x20));
      if ((cVar2 == '\0') && (*(long *)(lVar9 + 0x28) == 2)) {
        FUN_00be3db0(**(undefined8 **)(lVar9 + 0x20),param_2,param_3,param_4,param_5);
        uVar3 = FUN_00de26a4(**(undefined8 **)(lVar9 + 0x20));
        uVar3 = FUN_00de9aa0(param_5,uVar3,0,0);
        uVar4 = FUN_00bd4350(lVar9,param_5);
        uVar3 = FUN_00e025ec(param_5,uVar3,uVar4,*(undefined8 *)(lVar9 + 0x30),0);
        FUN_00be3db0(uVar3,param_2,param_3,param_4,param_5);
        return;
      }
      sVar1 = *(short *)(local_a8[0] + 0x18);
    }
    lVar9 = local_a8[0];
    if ((sVar1 == 5) && (cVar2 = FUN_00de27bc(**(undefined8 **)(local_a8[0] + 0x20)), cVar2 != '\0')
       ) {
      lVar5 = *(long *)(lVar9 + 0x20);
      local_88 = 0;
      local_90 = auStack_80;
      local_84 = 4;
      FUN_00be3d2c(&local_90,lVar5 + 8,lVar5 + *(long *)(lVar9 + 0x28) * 8);
      uVar3 = FUN_00e026cc(param_5,&local_90,0,0);
      local_54 = 4;
      local_60 = auStack_50;
      local_30 = auStack_20;
      local_24 = 4;
      local_58 = 0;
      local_28 = 0;
      FUN_00be3db0(uVar3,param_2,&local_60,&local_30,param_5);
      uVar3 = FUN_00de26a4(uVar3);
      FUN_00de34f4(param_5,uVar3);
      uVar3 = FUN_00e983f4();
      uVar3 = FUN_00dff4d4(param_5,uVar3,0);
      puVar7 = local_60 + local_58;
      for (puVar6 = local_60; puVar6 != puVar7; puVar6 = puVar6 + 1) {
        local_98 = FUN_00be0d2c(param_5,uVar3,*puVar6,0,0);
        FUN_00be1d30(param_3,&local_98);
      }
      puVar7 = local_30 + local_28;
      for (puVar6 = local_30; puVar6 != puVar7; puVar6 = puVar6 + 1) {
        local_98 = FUN_00be0d2c(param_5,uVar3,*puVar6,0,0);
        FUN_00be1d30(param_4,&local_98);
      }
      FUN_00be1d18(&local_30);
      FUN_00be1d18(&local_60);
      if (local_90 != auStack_80) {
        free(local_90);
      }
    }
    else {
      FUN_00be1d30(param_4,local_a8);
    }
  }
  return;
}

