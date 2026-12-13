// 功能：功能未能确认；通过 *param_1 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008c6ccc
// address: 0x8c6ccc
// body: available
// range: 0x8c6ccc-0x8c6fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008c6ccc(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 local_10 [8];
  undefined8 local_8;
  
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    puVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar7 = (undefined8 *)param_2[-1];
  }
  bVar2 = FUN_007f5b48(param_1[0xd],param_1[0xb],*(undefined8 *)*puVar7,0);
  puVar7 = (undefined8 *)*param_2;
  if (*(char *)(puVar7 + 1) == '\x0f') {
    iVar4 = FUN_00e9f3a8(param_1[0xb],*(uint *)(puVar7 + 1) >> 8);
    uVar1 = iVar4 * 8;
    if (uVar1 == 0x10) {
      uVar3 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar3 = 2;
      if ((uVar1 != 1) && (uVar3 = 3, uVar1 != 8)) {
        uVar3 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar3 = 6;
    }
    else {
      uVar3 = 7;
      if ((uVar1 != 0x80) && (uVar3 = 5, uVar1 != 0x20)) {
        uVar3 = 0;
      }
    }
  }
  else if (*(char *)(puVar7 + 1) == '\x10') {
    lVar6 = puVar7[3];
    if (*(char *)(lVar6 + 8) == '\x0f') {
      iVar4 = FUN_00e9f3a8(param_1[0xb],*(uint *)(lVar6 + 8) >> 8);
      uVar1 = iVar4 * 8;
      if (uVar1 == 0x10) {
        local_10[0] = 4;
      }
      else if (uVar1 < 0x11) {
        local_10[0] = 2;
        if ((uVar1 != 1) && (local_10[0] = 3, uVar1 != 8)) {
          local_10[0] = 0;
        }
      }
      else if (uVar1 == 0x40) {
        local_10[0] = 6;
      }
      else {
        local_10[0] = 7;
        if ((uVar1 != 0x80) && (local_10[0] = 5, uVar1 != 0x20)) {
          local_10[0] = 0;
        }
      }
      local_8 = 0;
      lVar6 = FUN_00b44b98(local_10,*puVar7);
    }
    uVar9 = *puVar7;
    auVar10 = FUN_00b4550c(lVar6,0);
    uVar8 = puVar7[4];
    uVar3 = FUN_005c820c(auVar10._0_8_,uVar8 & 0xffffffff);
    uVar3 = uVar3 & 0xff;
    if (uVar3 == 0) {
      uVar3 = FUN_00b45044(uVar9,auVar10._0_8_,auVar10._8_8_,uVar8 & 0xffffffff);
      uVar3 = uVar3 & 0xff;
    }
  }
  else {
    uVar3 = FUN_00b4550c(puVar7,0);
    uVar3 = uVar3 & 0xff;
  }
  if ((((1 < bVar2) && (1 < uVar3)) && (*(long *)(param_1[0xd] + ((long)(int)uVar3 + 0xe) * 8) != 0)
      ) && (*(long *)(param_1[0xd] + ((long)(int)(uint)bVar2 + 0xe) * 8) != 0)) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar7 = (undefined8 *)param_2[-1];
    }
    iVar4 = FUN_008c49cc(param_1,*puVar7);
    if (iVar4 != 0) {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar7 = (undefined8 *)param_2[-1];
      }
      uVar5 = FUN_008c174c(param_1,*puVar7);
      if (*(code **)(*param_1 + 0x40) != (code *)&LAB_008c0790) {
        iVar4 = (**(code **)(*param_1 + 0x40))(param_1,(uint)bVar2,uVar3,param_3,iVar4,uVar5);
        if (iVar4 != 0) {
          FUN_008c37f8(param_1,param_2,iVar4);
          return 1;
        }
      }
    }
  }
  return 0;
}

