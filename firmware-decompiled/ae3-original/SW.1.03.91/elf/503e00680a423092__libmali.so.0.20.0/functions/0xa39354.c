// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a39354
// address: 0xa39354
// body: available
// range: 0xa39354-0xa397db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a39354(long param_1,long param_2,long param_3,undefined4 param_4,long param_5)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong *puVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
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
  uVar4 = FUN_00a37c78(param_1,param_3,param_5,&local_30);
  uVar5 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),param_2,param_3);
  local_68 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),param_2);
  local_60 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),param_3);
  local_58 = FUN_00fe340c(&local_68,uVar5);
  local_50 = FUN_00fe340c(&local_68,param_4);
  uVar8 = FUN_009aca04(*(undefined8 *)(param_1 + 0x1b8));
  if (local_28 == 0) {
    uVar3 = FUN_00a34054(local_58,local_50,uVar8);
    goto LAB_00a396e8;
  }
  uVar7 = 0;
  plVar14 = local_30 + local_28;
  plVar18 = local_30;
  do {
    if (plVar18 == plVar14) {
      plVar14 = *(long **)(param_3 + 0x40);
      lVar15 = 0;
      plVar18 = *(long **)(param_3 + 0x48);
      if (plVar14 != plVar18) goto LAB_00a39488;
      local_48 = 0;
      goto LAB_00a39634;
    }
    lVar15 = *plVar18;
    plVar18 = plVar18 + 1;
    uVar6 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),param_3,lVar15);
    if (uVar7 < uVar6) {
      uVar7 = uVar6;
    }
    cVar2 = FUN_00a7e0ec(*(undefined8 *)(*(long *)(param_1 + 0x1e0) + 0x70),lVar15,param_3);
  } while (cVar2 == '\0');
  plVar14 = *(long **)(param_3 + 0x40);
  uVar16 = 0;
  plVar18 = *(long **)(param_3 + 0x48);
  if (plVar14 != plVar18) {
LAB_00a39488:
    uVar16 = 0;
LAB_00a394a8:
    do {
      lVar17 = *plVar14;
      plVar14 = plVar14 + 1;
      if ((param_2 != lVar17) && (param_3 != lVar17)) {
        local_38 = lVar17;
        lVar9 = FUN_00a37270(param_1 + 0x2f8,&local_38);
        if (param_5 != *(long *)(lVar9 + 8)) {
          local_38 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),lVar17);
          uVar5 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),lVar17,param_3);
          uVar10 = FUN_00fe340c(&local_38,uVar5);
          if (uVar16 < uVar10) {
            uVar16 = uVar10;
          }
          if (plVar18 == plVar14) break;
          goto LAB_00a394a8;
        }
      }
    } while (plVar18 != plVar14);
  }
  local_48 = uVar16;
  if ((lVar15 == 0) || (cVar2 = FUN_00a28a74(param_3,lVar15), cVar2 == '\0')) {
LAB_00a39634:
    iVar1 = uVar4 - uVar7;
    if (uVar4 < uVar7) {
      iVar1 = 0;
    }
    local_40 = FUN_00fe34b8(&local_60,local_48);
    uVar11 = FUN_00fe340c(&local_60,iVar1);
    if (local_40 < local_48) {
      puVar13 = &local_40;
    }
    else {
      puVar13 = &local_48;
    }
    uVar12 = FUN_00fe340c(puVar13,uVar7);
    uVar11 = FUN_00fe34a4(&local_58,uVar11);
    local_38 = FUN_00fe34a4(&local_50,uVar12);
    puVar13 = &local_48;
    if (local_48 < local_40) {
      puVar13 = &local_40;
    }
    uVar12 = FUN_00fe340c(puVar13,iVar1);
    uVar12 = FUN_00fe34a4(&local_38,uVar12);
    uVar3 = FUN_00a34054(uVar11,uVar12,uVar8);
    goto LAB_00a396e8;
  }
  uVar7 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),param_3,lVar15);
  iVar1 = uVar4 - uVar7;
  if (uVar4 < uVar7) {
    iVar1 = 0;
  }
  uVar11 = FUN_00fe340c(&local_60,uVar7);
  uVar12 = FUN_00fe340c(&local_60,iVar1);
  local_40 = FUN_00fe34b8(&local_60,local_48);
  if (uVar4 >> 1 < uVar7) {
    local_38 = lVar15;
    lVar17 = FUN_00a37270(param_1 + 0x2f8,&local_38);
    cVar2 = FUN_00a390d0(param_1,param_3,lVar15,*(undefined8 *)(lVar17 + 8),uVar7,param_5,0);
    if (cVar2 != '\0') goto LAB_00a3959c;
    uVar11 = FUN_00fe34a4(&local_58,uVar12);
    if (local_48 < local_40) {
      puVar13 = &local_40;
    }
    else {
      puVar13 = &local_48;
    }
    uVar12 = FUN_00fe340c(puVar13,iVar1);
    local_38 = FUN_00fe34a4(&local_50,uVar12);
    if (local_40 < local_48) goto LAB_00a397c4;
LAB_00a395e8:
    puVar13 = &local_48;
  }
  else {
LAB_00a3959c:
    uVar11 = FUN_00fe34a4(&local_58,uVar11);
    if (local_40 < local_48) {
      puVar13 = &local_40;
    }
    else {
      puVar13 = &local_48;
    }
    uVar12 = FUN_00fe340c(puVar13,uVar4);
    local_38 = FUN_00fe34a4(&local_50,uVar12);
    if (local_40 <= local_48) goto LAB_00a395e8;
LAB_00a397c4:
    puVar13 = &local_40;
  }
  uVar12 = FUN_00fe340c(puVar13,uVar7);
  uVar12 = FUN_00fe34a4(&local_38,uVar12);
  uVar3 = FUN_00a34054(uVar11,uVar12,uVar8);
LAB_00a396e8:
  if (local_30 != local_20) {
    free(local_30);
  }
  return uVar3;
}

