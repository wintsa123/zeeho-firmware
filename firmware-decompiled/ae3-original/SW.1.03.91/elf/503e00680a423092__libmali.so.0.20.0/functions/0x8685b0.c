// 功能：功能未能确认；函数体调用了 FUN_007c8ad4、FUN_00ef4498。
// rea decompile_all
// name: FUN_008685b0
// address: 0x8685b0
// body: available
// range: 0x8685b0-0x8688df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_008685b0(undefined8 *param_1,long *param_2,long param_3,ulong param_4,long param_5,
            undefined8 param_6,long param_7,undefined8 param_8)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 local_48;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  lVar7 = (param_4 & 0xffffffff) * 0x10;
  bVar2 = *(byte *)(*(long *)(param_3 + 0x28) + lVar7);
  uVar6 = *(undefined8 *)(*(long *)(param_3 + 0x28) + lVar7 + 8);
  if ((*(short *)(param_5 + 0x18) == 0x45) &&
     (cVar4 = FUN_007c8ad4(*(undefined8 *)(*(long *)(param_5 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x30)), cVar4 != '\0')) {
    plVar8 = *(long **)(param_5 + 0x20);
    uVar10 = *param_1;
    local_10 = *(long *)(param_7 + 0x40);
    uVar11 = plVar8[1];
    lVar7 = *plVar8;
    uVar1 = *(uint *)(plVar8 + 1);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_7 + 0x3c);
    lVar3 = (ulong)uVar1 * 0x10;
    auVar12 = FUN_007e2ee4(uVar10,1,&local_10,*(undefined1 *)(*(long *)(lVar7 + 0x28) + lVar3),
                           *(undefined8 *)(*(long *)(lVar7 + 0x28) + lVar3 + 8),0,0);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    uVar11 = uVar11 & 0xffffffff00000000 | (ulong)uVar1;
    iVar5 = FUN_007cf864(*param_1,lVar7,uVar11,auVar12._0_8_,auVar12._8_8_);
    if (iVar5 == 0) {
      local_10 = *(long *)(param_7 + 0x40);
      uVar6 = *param_1;
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_7 + 0x3c);
      auVar12 = FUN_007e8394(uVar6,0x45,&local_10,*(undefined8 *)(param_7 + 0x28),
                             *(undefined2 *)(param_7 + 0x3a),param_3,param_4,param_8,lVar7,uVar11,
                             *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x50),
                             *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x58));
      goto joined_r0x00868758;
    }
  }
  lVar7 = *param_2;
  if ((((bVar2 != 1) &&
       ((bVar2 == 0 || (*(long *)(lVar7 + ((long)(int)(uint)bVar2 + 0xe) * 8) == 0)))) ||
      ((*(byte *)(lVar7 + (ulong)(uint)bVar2 * 0x113 + 0xa65) & 0xfb) != 0)) ||
     (auVar12 = FUN_00867340(lVar7,param_5,param_6), auVar12._0_8_ == 0)) {
    return ZEXT816(0);
  }
  local_10 = *(long *)(param_7 + 0x40);
  if (local_10 == 0) {
    uVar9 = *(undefined2 *)(param_7 + 0x3a);
    local_8 = *(undefined4 *)(param_7 + 0x3c);
    local_48 = *(undefined8 *)(param_7 + 0x28);
    uVar10 = *param_1;
    local_20 = 0;
    local_18 = local_8;
  }
  else {
    FUN_00ef4498(&local_10,local_10,2);
    uVar10 = *param_1;
    local_20 = *(long *)(param_7 + 0x40);
    local_8 = *(undefined4 *)(param_7 + 0x3c);
    local_48 = *(undefined8 *)(param_7 + 0x28);
    uVar9 = *(undefined2 *)(param_7 + 0x3a);
    local_18 = local_8;
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
      local_18 = *(undefined4 *)(param_7 + 0x3c);
    }
  }
  auVar13 = FUN_007e2ee4(uVar10,0,&local_20,bVar2,uVar6,0,0);
  auVar12 = FUN_007e8394(uVar10,0x45,&local_10,local_48,uVar9,param_3,param_4,param_8,auVar13,
                         auVar12);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
joined_r0x00868758:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar12;
}

