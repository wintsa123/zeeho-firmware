// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_00e90474
// address: 0xe90474
// body: available
// range: 0xe90474-0xe9095f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e90474(undefined8 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  local_30 = local_20;
  uVar7 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  local_28 = 0;
  local_24 = 4;
  puVar9 = param_1 + uVar7 * -3;
  uVar7 = (uVar7 * 0x18 >> 3) * -0x5555555555555555;
  if (uVar7 < 5) {
    uVar6 = 0;
    lVar4 = 0;
  }
  else {
    FUN_00ffe354(&local_30,local_30,uVar7,8);
    uVar6 = (ulong)local_28;
    lVar4 = uVar6 << 3;
  }
  puVar3 = local_30;
  puVar5 = (undefined8 *)((long)local_30 + lVar4);
  if (param_1 != puVar9) {
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *puVar9;
      }
      puVar9 = puVar9 + 3;
      puVar5 = puVar5 + 1;
    } while (param_1 != puVar9);
    uVar6 = (ulong)local_28;
  }
  uVar2 = *(undefined2 *)((long)param_1 + 0x12);
  local_28 = (uint)(uVar6 + uVar7);
  switch(uVar2) {
  case 0x21:
    uVar7 = uVar6 + uVar7 & 0xffffffff;
    if ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) == 0) {
      uVar11 = FUN_00eff740(param_1);
      local_38 = 1;
      local_37 = 1;
      lVar4 = FUN_003b8180(uVar11,*puVar3,puVar3 + 1,uVar7 - 1,auStack_48,0);
    }
    else {
      uVar11 = FUN_00eff740(param_1);
      local_38 = 1;
      local_37 = 1;
      lVar4 = FUN_003b8180(uVar11,*puVar3,puVar3 + 1,uVar7 - 1,auStack_48,0);
      FUN_00ed3554(lVar4,1);
    }
    break;
  default:
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00ed403c(uVar2,*local_30,local_30[1],auStack_48,0);
    bVar1 = *(byte *)(lVar4 + 0x10);
    if (((bVar1 - 0x28 & 0xf7) == 0) || ((bVar1 & 0xfd) == 0x24)) {
      FUN_00ecde84(lVar4,*(byte *)((long)param_1 + 0x11) >> 1 & 1);
      FUN_00ecdea4(lVar4,*(byte *)((long)param_1 + 0x11) >> 2 & 1);
      bVar1 = *(byte *)(lVar4 + 0x10);
    }
    if ((bVar1 - 0x2a < 2) || ((bVar1 - 0x31 & 0xff) < 2)) {
      FUN_00ecdec8(lVar4,*(byte *)((long)param_1 + 0x11) >> 1 & 1);
    }
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00ed54bc(uVar2,*local_30,*param_1,auStack_48,0);
    break;
  case 0x34:
  case 0x35:
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00ed5c5c(uVar2,*(undefined2 *)(param_1 + 3),*local_30,local_30[1],auStack_48,0);
    break;
  case 0x38:
    puVar9 = (undefined8 *)local_30[1];
    uVar8 = *local_30;
    uVar11 = local_30[2];
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00f0bbf8(0x38,3);
    FUN_00ecda34(lVar4,*puVar9,0x38,lVar4 + -0x48,3,0);
    FUN_00780f44(lVar4 + -0x48,uVar8);
    FUN_00780f44(lVar4 + -0x30,puVar9);
    FUN_00780f44(lVar4 + -0x18,uVar11);
    FUN_00f115ec(lVar4,auStack_48,1);
    break;
  case 0x3c:
    uVar11 = *local_30;
    uVar8 = local_30[1];
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(lVar4,uVar11,uVar8,auStack_48,0);
    break;
  case 0x3d:
    uVar11 = *local_30;
    uVar8 = local_30[1];
    uVar10 = local_30[2];
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00f0bbf8(0x38,3);
    FUN_00ed3620(lVar4,uVar11,uVar8,uVar10,auStack_48,0);
    break;
  case 0x3e:
    uVar11 = *local_30;
    uVar8 = local_30[1];
    uVar10 = local_30[2];
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00f0bbf8(0x38,3);
    FUN_00ed36dc(lVar4,uVar11,uVar8,uVar10,auStack_48,0);
    break;
  case 0x3f:
    puVar9 = (undefined8 *)*local_30;
    auVar12 = FUN_00e8f2e4(param_1);
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00f0bbf8(0x58,1);
    uVar11 = FUN_00ed3fd0(*puVar9,auVar12._0_8_,auVar12._8_8_);
    FUN_00ecda34(lVar4,uVar11,0x3f,lVar4 + -0x18,1,0);
    FUN_00780f44(lVar4 + -0x18,puVar9);
    *(undefined4 *)(lVar4 + 0x40) = 0;
    *(long *)(lVar4 + 0x38) = lVar4 + 0x48;
    *(undefined4 *)(lVar4 + 0x44) = 4;
    FUN_00ed3f40(lVar4,auVar12._0_8_,auVar12._8_8_,auStack_48);
    break;
  case 0x40:
    puVar9 = (undefined8 *)*local_30;
    uVar11 = local_30[1];
    auVar12 = FUN_00e8f2e4(param_1);
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00f0bbf8(0x58,2);
    FUN_00ecda34(lVar4,*puVar9,0x40,lVar4 + -0x30,2,0);
    *(long *)(lVar4 + 0x38) = lVar4 + 0x48;
    *(undefined4 *)(lVar4 + 0x44) = 4;
    *(undefined4 *)(lVar4 + 0x40) = 0;
    FUN_00ed3e98(lVar4,puVar9,uVar11,auVar12._0_8_,auVar12._8_8_,auStack_48);
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  return lVar4;
}

