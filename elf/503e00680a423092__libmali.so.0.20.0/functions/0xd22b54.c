// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d22b54
// address: 0xd22b54
// body: available
// range: 0xd22b54-0xd22f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d22b54(undefined8 param_1,undefined8 *param_2,long param_3)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long local_50 [2];
  undefined4 local_40;
  int local_30 [4];
  undefined1 local_20;
  undefined1 local_1f;
  undefined *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar2 = FUN_00ecdf84(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  local_40 = *(undefined4 *)(param_3 + 0x28);
  uVar9 = *(undefined8 *)(param_3 + 0x20);
  uVar3 = FUN_00ecdfec(param_2);
  *(undefined4 *)(param_3 + 0x28) = uVar3;
  iVar4 = FUN_007f1fe0(param_2);
  if (iVar4 == 1) {
    local_30[0] = 0;
    local_7 = 1;
    uVar6 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    local_18[0] = &LAB_012a9460;
    local_8 = 3;
    lVar8 = FUN_00d229b4(param_3,uVar6,local_30,1,local_18);
    local_7 = 1;
    local_18[0] = &DAT_012a9468;
    local_8 = 3;
    local_30[0] = iVar4;
    lVar10 = FUN_00d229b4(param_3,uVar6,local_30,1,local_18);
  }
  else {
    lVar8 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    lVar10 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  }
  local_20 = 1;
  local_1f = 1;
  if ((0x10 < *(byte *)(lVar8 + 0x10)) || (lVar5 = FUN_00e9b02c(0x11,lVar8,lVar8,0,0), lVar5 == 0))
  {
    local_8 = 1;
    local_7 = 1;
    lVar5 = FUN_00ed403c(0x11,lVar8,lVar8,local_18,0);
    uVar3 = *(undefined4 *)(param_3 + 0x28);
    if (*(long *)(param_3 + 0x20) != 0) {
      FUN_00efbf54(lVar5,3);
    }
    FUN_00ecdf6c(lVar5,uVar3);
    plVar11 = *(long **)(param_3 + 0x10);
    if (*(long *)(param_3 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,lVar5);
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xd22fa0);
        _DAT_00000008 = plVar11;
        (*pcVar1)();
      }
      lVar8 = *plVar11;
      *(long **)(lVar5 + 0x20) = plVar11;
      *(long *)(lVar5 + 0x18) = lVar8;
      *(long *)(lVar8 + 8) = lVar5 + 0x18;
      *plVar11 = lVar5 + 0x18;
    }
    FUN_00f115ec(lVar5,local_30,1);
    FUN_003b8320(param_3,lVar5);
  }
  local_20 = 1;
  local_1f = 1;
  if ((0x10 < *(byte *)(lVar10 + 0x10)) ||
     (lVar8 = FUN_00e9b02c(0x11,lVar10,lVar10,0,0), lVar8 == 0)) {
    local_8 = 1;
    local_7 = 1;
    lVar8 = FUN_00ed403c(0x11,lVar10,lVar10,local_18,0);
    uVar3 = *(undefined4 *)(param_3 + 0x28);
    if (*(long *)(param_3 + 0x20) != 0) {
      FUN_00efbf54(lVar8,3);
    }
    FUN_00ecdf6c(lVar8,uVar3);
    plVar11 = *(long **)(param_3 + 0x10);
    if (*(long *)(param_3 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,lVar8);
      if (lVar8 == 0) goto LAB_00d22f90;
      lVar10 = *plVar11;
      *(long **)(lVar8 + 0x20) = plVar11;
      *(long *)(lVar8 + 0x18) = lVar10;
      *(long *)(lVar10 + 8) = lVar8 + 0x18;
      *plVar11 = lVar8 + 0x18;
    }
    FUN_00f115ec(lVar8,local_30,1);
    FUN_003b8320(param_3,lVar8);
  }
  uVar6 = FUN_00ecdb60(param_2);
  local_18[0] = (undefined *)*param_2;
  lVar10 = FUN_00ec6cdc(uVar6,0xca,local_18,1);
  local_20 = 1;
  local_1f = 1;
  if (((0x10 < *(byte *)(lVar5 + 0x10)) || (0x10 < *(byte *)(lVar8 + 0x10))) ||
     (lVar7 = FUN_00e9b02c(0xd,lVar5,lVar8,0,0), lVar7 == 0)) {
    local_8 = 1;
    local_7 = 1;
    lVar7 = FUN_00ed403c(0xd,lVar5,lVar8,local_18,0);
    uVar3 = *(undefined4 *)(param_3 + 0x28);
    if (*(long *)(param_3 + 0x20) != 0) {
      FUN_00efbf54(lVar7,3);
    }
    FUN_00ecdf6c(lVar7,uVar3);
    plVar11 = *(long **)(param_3 + 0x10);
    if (*(long *)(param_3 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,lVar7);
      if (lVar7 == 0) {
LAB_00d22f90:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xd22f98);
        _DAT_00000008 = plVar11;
        (*pcVar1)();
      }
      lVar8 = *plVar11;
      *(long **)(lVar7 + 0x20) = plVar11;
      *(long *)(lVar7 + 0x18) = lVar8;
      *(long *)(lVar8 + 8) = lVar7 + 0x18;
      *plVar11 = lVar7 + 0x18;
    }
    FUN_00f115ec(lVar7,local_30,1);
    FUN_003b8320(param_3,lVar7);
  }
  local_7 = 1;
  local_18[0] = &DAT_012a9470;
  local_8 = 3;
  local_50[0] = lVar7;
  uVar6 = FUN_00d1eddc(param_3,*(undefined8 *)(lVar10 + 0x18),lVar10,local_50,1,local_18);
  *(undefined8 *)(param_3 + 0x20) = uVar9;
  *(undefined4 *)(param_3 + 0x28) = local_40;
  return uVar6;
}

