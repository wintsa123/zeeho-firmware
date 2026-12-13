// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00a39cd4
// address: 0xa39cd4
// body: available
// range: 0xa39cd4-0xa3a233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00a39cd4(long param_1,ulong param_2,ulong param_3,undefined4 param_4,long param_5,long param_6)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  ulong *puVar17;
  long *local_b0;
  ulong local_98;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  long local_38;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  local_30 = local_20;
  local_24 = 4;
  local_28 = 0;
  uVar5 = FUN_00a39b74(param_1,param_3,param_5,param_6,&local_30);
  uVar6 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),param_2,param_3);
  local_70 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),param_2);
  local_68 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),param_3);
  local_60 = FUN_00fe340c(&local_70,uVar6);
  local_58 = FUN_00fe340c(&local_70,param_4);
  uVar9 = FUN_009aca04(*(undefined8 *)(param_1 + 0x1b8));
  if (local_28 == 0) {
    uVar4 = FUN_00a34054(local_60,local_58,uVar9);
    goto LAB_00a3a134;
  }
  uVar8 = 0;
  plVar1 = local_30 + local_28;
  plVar16 = local_30;
  do {
    if (plVar16 == plVar1) {
      puVar13 = *(ulong **)(param_3 + 0x40);
      lVar14 = 0;
      puVar17 = *(ulong **)(param_3 + 0x48);
      if (puVar17 != puVar13) goto LAB_00a39e04;
      local_50 = 0;
      goto LAB_00a3a080;
    }
    lVar14 = *plVar16;
    plVar16 = plVar16 + 1;
    uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),param_3,lVar14);
    if (uVar8 < uVar7) {
      uVar8 = uVar7;
    }
    cVar3 = FUN_00a7e0ec(*(undefined8 *)(*(long *)(param_1 + 0x1e0) + 0x70),lVar14,param_3);
  } while (cVar3 == '\0');
  puVar13 = *(ulong **)(param_3 + 0x40);
  puVar17 = *(ulong **)(param_3 + 0x48);
  if (puVar17 == puVar13) {
    local_98 = 0;
  }
  else {
LAB_00a39e04:
    local_98 = 0;
    if (param_6 == 0) {
      do {
        uVar15 = *puVar13;
        if ((uVar15 != param_2) && (uVar15 != param_3)) {
          local_48 = uVar15;
          lVar10 = FUN_00a37270(param_1 + 0x2f8,&local_48);
          if (*(long *)(lVar10 + 8) != param_5) {
            local_38 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),uVar15);
            uVar6 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),uVar15,param_3);
            uVar15 = FUN_00fe340c(&local_38,uVar6);
            if (local_98 < uVar15) {
              local_98 = uVar15;
            }
          }
        }
        puVar13 = puVar13 + 1;
      } while (puVar17 != puVar13);
    }
    else {
      do {
        while ((uVar15 = *puVar13, uVar15 == param_2 || (uVar15 == param_3))) {
LAB_00a39e34:
          puVar13 = puVar13 + 1;
          if (puVar17 == puVar13) goto LAB_00a39ed8;
        }
        local_48 = uVar15;
        lVar10 = FUN_00a37270(param_1 + 0x2f8,&local_48);
        if (*(long *)(lVar10 + 8) == param_5) goto LAB_00a39e34;
        local_40 = uVar15;
        cVar3 = FUN_00a38b18(param_6,&local_40,&local_38);
        if (cVar3 == '\0') goto LAB_00a39e34;
        puVar13 = puVar13 + 1;
        local_38 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),uVar15);
        uVar6 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),uVar15,param_3);
        uVar15 = FUN_00fe340c(&local_38,uVar6);
        if (local_98 < uVar15) {
          local_98 = uVar15;
        }
      } while (puVar17 != puVar13);
    }
  }
LAB_00a39ed8:
  local_b0 = &local_38;
  local_50 = local_98;
  if ((lVar14 == 0) || (cVar3 = FUN_00a28a74(param_3,lVar14), cVar3 == '\0')) {
LAB_00a3a080:
    local_b0 = &local_38;
    iVar2 = uVar5 - uVar8;
    if (uVar5 < uVar8) {
      iVar2 = 0;
    }
    local_48 = FUN_00fe34b8(&local_68,local_50);
    uVar11 = FUN_00fe340c(&local_68,iVar2);
    if (local_48 < local_50) {
      puVar13 = &local_48;
    }
    else {
      puVar13 = &local_50;
    }
    uVar12 = FUN_00fe340c(puVar13,uVar8);
    uVar11 = FUN_00fe34a4(&local_60,uVar11);
    local_38 = FUN_00fe34a4(&local_58,uVar12);
    puVar13 = &local_50;
    if (local_50 < local_48) {
      puVar13 = &local_48;
    }
    uVar12 = FUN_00fe340c(puVar13,iVar2);
    uVar12 = FUN_00fe34a4(local_b0,uVar12);
    uVar4 = FUN_00a34054(uVar11,uVar12,uVar9);
    goto LAB_00a3a134;
  }
  uVar8 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),param_3,lVar14);
  iVar2 = uVar5 - uVar8;
  if (uVar5 < uVar8) {
    iVar2 = 0;
  }
  uVar11 = FUN_00fe340c(&local_68,uVar8);
  uVar12 = FUN_00fe340c(&local_68,iVar2);
  local_48 = FUN_00fe34b8(&local_68,local_50);
  if (uVar5 >> 1 < uVar8) {
    local_38 = lVar14;
    lVar10 = FUN_00a37270(param_1 + 0x2f8,local_b0);
    cVar3 = FUN_00a390d0(param_1,param_3,lVar14,*(undefined8 *)(lVar10 + 8),uVar8,param_5,param_6);
    if (cVar3 != '\0') goto LAB_00a39f64;
    uVar11 = FUN_00fe34a4(&local_60,uVar12);
    if (local_50 < local_48) {
      puVar13 = &local_48;
    }
    else {
      puVar13 = &local_50;
    }
    uVar12 = FUN_00fe340c(puVar13,iVar2);
    local_38 = FUN_00fe34a4(&local_58,uVar12);
    if (local_50 <= local_48) goto LAB_00a39fb0;
LAB_00a3a20c:
    puVar13 = &local_48;
  }
  else {
LAB_00a39f64:
    uVar11 = FUN_00fe34a4(&local_60,uVar11);
    if (local_48 < local_50) {
      puVar13 = &local_48;
    }
    else {
      puVar13 = &local_50;
    }
    uVar12 = FUN_00fe340c(puVar13,uVar5);
    local_38 = FUN_00fe34a4(&local_58,uVar12);
    if (local_50 < local_48) goto LAB_00a3a20c;
LAB_00a39fb0:
    puVar13 = &local_50;
  }
  uVar12 = FUN_00fe340c(puVar13,uVar8);
  uVar12 = FUN_00fe34a4(local_b0,uVar12);
  uVar4 = FUN_00a34054(uVar11,uVar12,uVar9);
LAB_00a3a134:
  if (local_30 != local_20) {
    free(local_30);
  }
  return uVar4;
}

