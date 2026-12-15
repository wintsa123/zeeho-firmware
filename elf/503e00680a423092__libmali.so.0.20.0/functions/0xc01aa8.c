// 功能：功能未能确认；函数体调用了 FUN_00bfbf4c、FUN_00ffe354。
// rea decompile_all
// name: FUN_00c01aa8
// address: 0xc01aa8
// body: available
// range: 0xc01aa8-0xc01fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c01aa8(long param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  long local_b8;
  int local_64;
  int local_60 [4];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar3 = FUN_00bfbf4c(param_2);
  if (cVar3 == '\0') {
    if (*(char *)(param_2 + 8) == '\x0e') {
      local_64 = 0;
      iVar5 = (int)*(undefined8 *)(param_2 + 0x20);
      if (iVar5 != 0) {
        uVar4 = *(uint *)(param_1 + 0x58);
        lVar9 = 0;
        do {
          if (*(uint *)(param_1 + 0x5c) <= uVar4) {
            FUN_00ffe354(param_1 + 0x50,param_1 + 0x60,0,4);
            uVar4 = *(uint *)(param_1 + 0x58);
          }
          *(int *)(*(long *)(param_1 + 0x50) + (ulong)uVar4 * 4) = local_64;
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
          uVar6 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
          lVar1 = lVar9 + 1;
          local_18[0] = (undefined1 *)FUN_00e9566c(uVar6,lVar9,0);
          uVar4 = *(uint *)(param_1 + 0x78);
          if (*(uint *)(param_1 + 0x7c) <= uVar4) {
            FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
            uVar4 = *(uint *)(param_1 + 0x78);
          }
          *(undefined1 **)(*(long *)(param_1 + 0x70) + (ulong)uVar4 * 8) = local_18[0];
          local_48[0] = ".";
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
          local_38 = 3;
          uVar6 = *(undefined8 *)(param_2 + 0x18);
          local_37 = 1;
          FUN_00711e40(local_30,param_4,local_48);
          local_50 = 9;
          local_64 = (int)lVar9 + 1;
          local_4f = 1;
          local_60[0] = (int)lVar9;
          FUN_00711e40(local_18,local_30,local_60);
          FUN_00c01aa8(param_1,uVar6,param_3,local_18);
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
          uVar4 = *(int *)(param_1 + 0x58) - 1;
          *(uint *)(param_1 + 0x58) = uVar4;
          lVar9 = lVar1;
        } while (iVar5 != (int)lVar1);
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 0xc);
      local_64 = 0;
      if (iVar5 != 0) {
        lVar9 = 0;
        uVar4 = *(uint *)(param_1 + 0x58);
        do {
          iVar8 = (int)lVar9;
          if (*(uint *)(param_1 + 0x5c) <= uVar4) {
            FUN_00ffe354(param_1 + 0x50,param_1 + 0x60,0,4);
            uVar4 = *(uint *)(param_1 + 0x58);
          }
          *(int *)(*(long *)(param_1 + 0x50) + (ulong)uVar4 * 4) = local_64;
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
          uVar6 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
          local_18[0] = (undefined1 *)FUN_00e9566c(uVar6,lVar9,0);
          FUN_00771b00(param_1 + 0x70,local_18);
          uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x10) + lVar9 * 8);
          lVar9 = lVar9 + 1;
          local_48[0] = ".";
          local_38 = 3;
          local_37 = 1;
          FUN_00711e40(local_30,param_4,local_48);
          local_50 = 9;
          local_64 = iVar8 + 1;
          local_4f = 1;
          local_60[0] = iVar8;
          FUN_00711e40(local_18,local_30,local_60);
          FUN_00c01aa8(param_1,uVar6,param_3,local_18);
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
          uVar4 = *(int *)(param_1 + 0x58) - 1;
          *(uint *)(param_1 + 0x58) = uVar4;
        } while (iVar5 != (int)lVar9);
      }
    }
  }
  else {
    uVar4 = FUN_00ea1e98(*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xa8),
                         *(undefined8 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x78));
    uVar6 = *(undefined8 *)(param_1 + 0x50);
    param_3 = (undefined8 *)*param_3;
    uVar4 = uVar4 | *(uint *)(param_1 + 0xb0);
    uVar2 = *(undefined4 *)(param_1 + 0x58);
    local_1f = 1;
    local_30[0] = ".extract";
    local_20 = 3;
    FUN_00711e40(local_48,param_4,local_30);
    if (*(byte *)(param_3 + 2) < 0x11) {
      local_b8 = FUN_00e9bdb0(param_3,uVar6,uVar2,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      local_b8 = FUN_00f0bbf8(0x58,1);
      uVar7 = FUN_00ed3fd0(*param_3,uVar6,uVar2);
      FUN_00ecda34(local_b8,uVar7,0x3f,local_b8 + -0x18,1,0);
      FUN_00780f44(local_b8 + -0x18,param_3);
      *(undefined4 *)(local_b8 + 0x40) = 0;
      *(long *)(local_b8 + 0x38) = local_b8 + 0x48;
      *(undefined4 *)(local_b8 + 0x44) = 4;
      FUN_00ed3f40(local_b8,uVar6,uVar2,local_18);
      FUN_00bfb708(param_1 + 0x40,local_b8,local_48,*(undefined8 *)(param_1 + 8),
                   *(undefined8 *)(param_1 + 0x10));
      FUN_003b8320(param_1,local_b8);
    }
    local_7 = 1;
    uVar6 = *(undefined8 *)(param_1 + 0xa0);
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    local_18[0] = &LAB_012a57c8;
    local_8 = 3;
    FUN_00711e40(local_30,param_4,local_18);
    uVar6 = FUN_00bfc3b0(param_1,uVar6,uVar7,uVar2,local_30);
    uVar6 = FUN_00bfba7c(param_1,local_b8,uVar6);
    FUN_00ed2c88(uVar6,-uVar4 & uVar4);
    if ((*(long *)(param_1 + 0xc0) != 0) || (cVar3 = FUN_00bf93e4(param_1 + 0xc0), cVar3 != '\0')) {
      FUN_00efc0bc(uVar6,param_1 + 0xc0);
    }
  }
  return;
}

