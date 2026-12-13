// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00785f54
// address: 0x785f54
// body: available
// range: 0x785f54-0x786353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00785f54(long param_1,long *param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  long **local_158;
  undefined1 *local_140;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 local_100 [16];
  undefined1 *local_e8;
  uint local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [32];
  long *local_b8;
  undefined1 *local_b0;
  int local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [32];
  long *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [32];
  long *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = FUN_00f0e9b0(param_2);
  local_40 = param_2[5];
  local_38 = param_2 + 3;
  local_80 = (long *)param_2[6];
  local_48 = (long *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_80 == (long *)0x0) {
    local_48 = (long *)0x0;
  }
  else {
    FUN_00ef4498(&local_80,local_80,2);
    if (local_48 != (long *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_80;
    if (local_80 != (long *)0x0) {
      FUN_00ef4ba0(&local_80,local_80,&local_48);
    }
  }
  local_158 = &local_80;
  iVar2 = *(int *)(param_3 + 0x18);
  uVar3 = *(uint *)(param_3 + 8);
  uVar13 = iVar2 + uVar3;
  local_dc = 4;
  plVar8 = *(long **)(param_3 + 0x20);
  local_e8 = local_d8;
  local_e0 = 0;
  uVar11 = *(undefined8 *)(param_3 + 0x10);
  if (4 < uVar13) {
    FUN_00ffe354(&local_e8,local_e8,(ulong)uVar13,8);
  }
  local_e0 = uVar13;
  if (local_e8 + (ulong)uVar13 * 8 != local_e8) {
    memset(local_e8,0,
           ((long)(local_e8 + (ulong)uVar13 * 8) - (long)(local_e8 + 8) & 0xfffffffffffffff8U) + 8);
  }
  plVar14 = *(long **)(param_3 + 0x28);
  if (uVar3 == 0) {
    uVar13 = 0;
  }
  else {
    lVar12 = 0;
    uVar13 = 0;
    lVar6 = ((ulong)(uVar3 - 1) + 1) * 8;
    do {
      while( true ) {
        uVar9 = (ulong)uVar13;
        lVar10 = *param_2;
        local_108 = **(undefined8 **)(*plVar14 + (ulong)uVar13 * 8);
        local_110 = uVar11;
        iVar5 = FUN_00f04d88(lVar10);
        puVar4 = local_e8;
        if ((iVar5 != 0x10) || (*(char *)(lVar10 + 8) != '\x10')) break;
        lVar10 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x60),param_4,&local_110,2);
        puVar4 = local_e8;
        uVar1 = uVar13 + 1;
        uVar13 = uVar13 + 2;
        local_b8 = *(long **)(*plVar14 + uVar9 * 8);
        local_b0 = *(undefined1 **)(*plVar14 + (ulong)uVar1 * 8);
        auVar15 = FUN_00f0c9c8(param_2);
        local_70 = CONCAT22(local_70._2_2_,0x105);
        local_80 = (long *)local_100;
        local_100 = auVar15;
        uVar7 = FUN_00780c50(&local_48,*(undefined8 *)(lVar10 + 0x18),lVar10,&local_b8,2,local_158);
        *(undefined8 *)(puVar4 + lVar12) = uVar7;
        lVar12 = lVar12 + 8;
        if (lVar12 == lVar6) goto LAB_007861b4;
      }
      uVar13 = uVar13 + 1;
      uVar7 = FUN_007814fc(*(undefined8 *)(param_1 + 0x60),&local_48,param_2,
                           *(undefined8 *)(*plVar14 + uVar9 * 8),&local_110);
      *(undefined8 *)(puVar4 + lVar12) = uVar7;
      lVar12 = lVar12 + 8;
    } while (lVar12 != lVar6);
  }
LAB_007861b4:
  puVar4 = local_e8;
  local_140 = local_100;
  if (iVar2 != 0) {
    local_78 = (undefined1 *)**(undefined8 **)(*plVar14 + (ulong)uVar13 * 8);
    local_80 = plVar8;
    uVar11 = FUN_007814fc(*(undefined8 *)(param_1 + 0x60),&local_48,param_2,
                          *(undefined8 *)(*plVar14 + (ulong)uVar13 * 8),local_158);
    *(undefined8 *)(puVar4 + (ulong)uVar3 * 8) = uVar11;
  }
  local_b0 = auStack_a0;
  local_a8 = 0;
  local_a4 = 4;
  local_b8 = param_2;
  if (local_e0 == 0) {
    local_78 = auStack_68;
    local_70 = 0;
    local_6c = 4;
    local_80 = param_2;
  }
  else {
    FUN_0078328c(&local_b0,&local_e8);
    local_70 = 0;
    local_78 = auStack_68;
    local_80 = local_b8;
    local_6c = 4;
    if (local_a8 != 0) {
      FUN_0078328c(&local_78,&local_b0);
    }
  }
  FUN_007846d4(local_140,param_1 + 0x28,local_158,&local_78);
  if (local_78 != auStack_68) {
    free(local_78);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  if (local_e8 != local_d8) {
    free(local_e8);
  }
  if (local_48 != (long *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

