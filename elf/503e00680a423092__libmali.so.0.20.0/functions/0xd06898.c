// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00d06898
// address: 0xd06898
// body: available
// range: 0xd06898-0xd06ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d06898(long param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 local_c8;
  uint local_b8;
  uint local_b4;
  long local_b0;
  long local_a8;
  undefined1 auStack_a0 [16];
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_68 [32];
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar14 = *(long *)(param_1 + 0x28);
  if ((((*(long *)(lVar14 + 0x38) != 0) &&
       (cVar2 = FUN_00e78644(*(long *)(lVar14 + 0x38) + 0x70,0x21), cVar2 != '\0')) ||
      (lVar4 = FUN_00cad518(lVar14,&local_b0,&local_a8), lVar4 == 0)) ||
     (*(char *)(lVar4 + 0x10) == '\r')) {
    return 0;
  }
  uVar11 = 0;
  for (lVar5 = *(long *)(lVar14 + 0x30); lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
    if (*(char *)(lVar5 + -8) != 'N') {
      local_88 = auStack_68;
      local_78 = 4;
      local_74 = 0;
      local_70 = 0;
      lVar5 = *(long *)(lVar14 + 0x30);
      local_80 = local_88;
      local_b8 = DAT_013f3b70;
      local_b4 = DAT_013f3b70;
      goto joined_r0x00d069a8;
    }
    if (DAT_013f3b70 < uVar11) {
      return 0;
    }
    uVar11 = uVar11 + 1;
  }
  goto LAB_00d0695c;
LAB_00d06b84:
  if (lVar15 == 0) goto LAB_00d06bc4;
  if (*(byte *)(lVar15 + -8) - 0x19 < 10) goto LAB_00d06bd8;
  iVar3 = FUN_009b88e4(&local_88,lVar15 + -0x18);
  if ((iVar3 == 0) && (cVar2 = FUN_009b74d8(lVar15 + -0x18), cVar2 == '\0')) goto LAB_00d06a4c;
  lVar15 = *(long *)(lVar15 + 8);
  goto LAB_00d06b84;
  while( true ) {
    if ((*(byte *)(lVar5 + -1) >> 6 & 1) == 0) {
      puVar7 = (undefined8 *)(lVar12 + ((ulong)*(uint *)(lVar5 + -4) & 0xfffffff) * -0x18);
    }
    else {
      puVar7 = *(undefined8 **)(lVar5 + -0x20);
    }
    cVar2 = FUN_00d03030(*puVar7,lVar14,&local_88,&local_b8,param_2,0);
    if (cVar2 == '\0') break;
    uVar13 = FUN_00bd4268(lVar12,1);
    cVar2 = FUN_00d03030(uVar13,lVar14,&local_88,&local_b4,param_2,0);
    lVar5 = lVar15;
    if (cVar2 == '\0') break;
joined_r0x00d069a8:
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xd06a1c);
      (*pcVar1)();
    }
    if (*(char *)(lVar5 + -8) != 'N') {
      lVar5 = *(long *)(lVar14 + 0x30);
      if (lVar5 == 0) goto LAB_00d0695c;
      if ((*(char *)(lVar5 + -8) != 'N') || (lVar6 = lVar5 + -0x18, lVar6 == 0)) goto LAB_00d06dd4;
      cVar2 = FUN_00f04408(*(undefined8 *)(lVar5 + -0x18),1);
      if ((cVar2 == '\0') ||
         (((lVar5 = FUN_00bd4268(lVar6,0), 0x11 < (byte)(*(char *)(lVar5 + 0x10) - 0x24U) &&
           (lVar5 = FUN_00bd4268(lVar6,1), 0x11 < (byte)(*(char *)(lVar5 + 0x10) - 0x24U))) &&
          (0x11 < (byte)(*(char *)(lVar4 + 0x10) - 0x24U))))) {
        plVar8 = (long *)FUN_009b728c(lVar6);
        lVar6 = *plVar8;
        lVar12 = plVar8[1];
        lVar5 = FUN_00e7d0bc(lVar6);
        if ((*(uint *)(lVar5 + 0x14) & 0xfffffff) == 3) {
          lVar6 = 0;
          local_c8 = 0;
          goto LAB_00d06bd8;
        }
        local_48 = *(long *)(lVar6 + 8);
        FUN_009bb0e4(&local_48);
        lVar5 = FUN_00f0b6b8(local_48);
        lVar15 = *(long *)(lVar6 + 0x30);
        local_c8 = *(undefined8 *)(lVar5 + 0x28);
        goto LAB_00d06b84;
      }
      break;
    }
    lVar12 = lVar5 + -0x18;
    lVar15 = *(long *)(lVar5 + 8);
    uVar11 = (uint)local_20 >> 8;
    local_20 = CONCAT31((int3)uVar11,1);
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_48 = param_3;
    local_28 = lVar12;
    lVar6 = FUN_00da61d8(lVar12,&local_48,0);
    if (lVar6 != 0) {
      FUN_00f11284(lVar12,lVar6);
      FUN_00ecdbac(lVar12);
      lVar5 = lVar15;
      goto joined_r0x00d069a8;
    }
  }
LAB_00d06a4c:
  uVar13 = 0;
LAB_00d06a50:
  if (local_88 == local_80) {
    return uVar13;
  }
  free(local_80);
  return uVar13;
LAB_00d06bd8:
  lVar5 = FUN_00e7d0bc(lVar12);
  if ((*(uint *)(lVar5 + 0x14) & 0xfffffff) != 3) {
    local_48 = *(long *)(lVar12 + 8);
    FUN_009bb0e4(&local_48);
    lVar5 = FUN_00f0b6b8(local_48);
    lVar15 = *(long *)(lVar12 + 0x30);
    local_c8 = *(undefined8 *)(lVar5 + 0x28);
    do {
      if (lVar15 == 0) {
LAB_00d06bc4:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xd06bcc);
        (*pcVar1)();
      }
      if (*(byte *)(lVar15 + -8) - 0x19 < 10) goto LAB_00d06c58;
      iVar3 = FUN_009b88e4(&local_88,lVar15 + -0x18);
      if ((iVar3 == 0) && (cVar2 = FUN_009b74d8(lVar15 + -0x18), cVar2 == '\0')) goto LAB_00d06a4c;
      lVar15 = *(long *)(lVar15 + 8);
    } while( true );
  }
  lVar12 = 0;
LAB_00d06c58:
  uVar13 = FUN_00e7d0bc(local_c8);
  local_30 = FUN_00f0e9b0();
  local_48 = 0;
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = 0;
  FUN_007a2238(&local_48,uVar13);
  if (lVar6 != 0) {
    FUN_00cd2620(local_c8,uVar13,lVar6);
  }
  if (lVar12 != 0) {
    FUN_00cd2620(local_c8,uVar13,lVar12);
  }
  while (lVar5 = *(long *)(lVar14 + 0x30), lVar5 != 0) {
    if ((*(char *)(lVar5 + -8) != 'N') || (lVar6 = lVar5 + -0x18, lVar6 == 0)) {
      uVar13 = FUN_00e7d0bc(local_c8);
      FUN_007a2238(&local_48,uVar13);
      FUN_00d054b0(&local_48,lVar14);
      FUN_00ecdbac(uVar13);
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
LAB_00d06dd4:
      uVar13 = 1;
      goto LAB_00d06a50;
    }
    if ((*(byte *)(lVar5 + -1) >> 6 & 1) == 0) {
      lVar12 = lVar6 + ((ulong)*(uint *)(lVar5 + -4) & 0xfffffff) * -0x18;
    }
    else {
      lVar12 = *(long *)(lVar5 + -0x20);
    }
    lVar5 = *(long *)(lVar12 + (ulong)*(uint *)(lVar5 + 0x20) * 0x18 + 8);
    uVar9 = FUN_00bd4268(lVar6,local_a8 == lVar5);
    uVar10 = FUN_00bd4268(lVar6,local_b0 == lVar5);
    local_90 = 1;
    local_8f = 1;
    uVar9 = FUN_00d0526c(&local_48,lVar4,uVar9,uVar10,auStack_a0,uVar13);
    FUN_00f11284(lVar6,uVar9);
    FUN_00f11628(uVar9,lVar6);
    FUN_00ecdbac(lVar6);
  }
LAB_00d0695c:
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0xd06964);
  (*pcVar1)();
}

