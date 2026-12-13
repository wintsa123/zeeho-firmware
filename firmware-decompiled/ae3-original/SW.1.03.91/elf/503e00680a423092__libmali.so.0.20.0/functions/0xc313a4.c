// 功能：功能未能确认；函数体调用了 FUN_00d75c4c、FUN_00ed61b8。
// rea decompile_all
// name: FUN_00c313a4
// address: 0xc313a4
// body: available
// range: 0xc313a4-0xc31803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c313a4(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar2 = FUN_00d75c4c(*(ushort *)(param_2 + 0x12) & 0x7fff,*(ushort *)(param_3 + 0x12) & 0x7fff);
  plVar13 = *(long **)(param_2 + -0x30);
  if (cVar2 == '\0') {
    plVar16 = *(long **)(param_2 + -0x18);
    plVar14 = *(long **)(param_3 + -0x30);
    plVar15 = *(long **)(param_3 + -0x18);
  }
  else {
    if (plVar13 == *(long **)(param_3 + -0x18)) {
      plVar16 = *(long **)(param_2 + -0x18);
      plVar14 = *(long **)(param_3 + -0x30);
      if (plVar16 == plVar14) {
        uVar5 = FUN_00ed61b8(*(ushort *)(param_2 + 0x12) & 0x7fff);
        *(ushort *)(param_2 + 0x12) = uVar5 | *(ushort *)(param_2 + 0x12) & 0x8000;
        FUN_00f0b5b4(param_2 + -0x30,param_2 + -0x18);
        plVar13 = *(long **)(param_2 + -0x30);
        plVar14 = *(long **)(param_3 + -0x30);
        plVar16 = *(long **)(param_2 + -0x18);
        plVar15 = *(long **)(param_3 + -0x18);
      }
      else {
        plVar15 = plVar13;
      }
    }
    else {
      plVar14 = *(long **)(param_3 + -0x30);
      plVar16 = *(long **)(param_2 + -0x18);
      plVar15 = *(long **)(param_3 + -0x18);
    }
    if ((plVar14 == plVar13) && (plVar13 = plVar14, plVar15 == plVar16)) {
      uVar6 = FUN_00d75a7c(param_2,0);
      uVar7 = FUN_00d75a7c(param_3,0);
      cVar2 = FUN_00ed6310(*(ushort *)(param_2 + 0x12) & 0x7fff);
      uVar3 = 1;
      if (cVar2 == '\0') {
        uVar3 = FUN_00ed6310(*(ushort *)(param_3 + 0x12) & 0x7fff,1);
      }
      uVar8 = FUN_00c2acc4(uVar7 ^ uVar6,uVar3,plVar14,plVar15,*(undefined8 *)(param_1 + 0x10));
      return uVar8;
    }
  }
  if ((*(long *)(param_2 + 8) == 0) || (*(long *)(*(long *)(param_2 + 8) + 8) != 0)) {
    if ((*(long *)(param_3 + 8) == 0) ||
       ((*(long *)(*(long *)(param_3 + 8) + 8) != 0 || (lVar9 = *plVar13, lVar9 != *plVar14))))
    goto LAB_00c314b4;
  }
  else {
    lVar9 = *plVar13;
    if (lVar9 != *plVar14) goto LAB_00c314b4;
  }
  cVar2 = *(char *)(lVar9 + 8);
  if (cVar2 == '\x10') {
    cVar2 = *(char *)(**(long **)(lVar9 + 0x10) + 8);
  }
  if (cVar2 != '\v') goto LAB_00c314b4;
  uVar5 = *(ushort *)(param_2 + 0x12) & 0x7fff;
  uVar1 = *(ushort *)(param_3 + 0x12) & 0x7fff;
  if (uVar5 == 0x26) {
    bVar4 = FUN_00802a30(auStack_30,plVar16);
    if ((bVar4 & uVar1 == 0x26) != 0) {
      cVar2 = FUN_00802a30(auStack_18,plVar15);
LAB_00c31738:
      if (cVar2 != '\0') {
        uVar8 = FUN_00e98624(*plVar13);
        uVar12 = *(undefined8 *)(param_1 + 0x10);
        local_20 = 1;
        local_1f = 1;
        uVar11 = FUN_00c2b17c(uVar12,plVar13,plVar14,auStack_30);
        local_8 = 1;
        local_7 = 1;
        uVar8 = FUN_00c23da8(uVar12,0x28,uVar11,uVar8,auStack_18);
        return uVar8;
      }
      goto LAB_00c31618;
    }
LAB_00c316e0:
    cVar2 = FUN_00802a30(auStack_18,plVar16);
    if (((cVar2 == '\0') || (uVar1 != 0x28)) || (cVar2 = FUN_00c31360(plVar15), cVar2 == '\0'))
    goto LAB_00c314b4;
  }
  else {
    if (uVar5 == 0x28) {
      cVar2 = FUN_00c31360(plVar16);
      if ((cVar2 != '\0') && (uVar1 == 0x28)) {
        cVar2 = FUN_00c31360(plVar15);
        goto LAB_00c31738;
      }
    }
    else {
LAB_00c31618:
      if (uVar5 == 0x26) goto LAB_00c316e0;
      if (uVar5 != 0x28) goto LAB_00c314b4;
    }
    cVar2 = FUN_00c31360(plVar16);
    if ((cVar2 == '\0') || (uVar1 != 0x26)) goto LAB_00c314b4;
    cVar2 = FUN_00802a30(auStack_18,plVar15);
  }
  if (cVar2 != '\0') {
    uVar8 = FUN_00e983f4(*plVar13);
    uVar12 = *(undefined8 *)(param_1 + 0x10);
    local_20 = 1;
    local_1f = 1;
    uVar11 = FUN_00c2b17c(uVar12,plVar13,plVar14,auStack_30);
    local_8 = 1;
    local_7 = 1;
    uVar8 = FUN_00c23da8(uVar12,0x26,uVar11,uVar8,auStack_18);
    return uVar8;
  }
LAB_00c314b4:
  lVar9 = FUN_00da53e0(0x1c,param_2,param_3,param_1 + 0x48);
  if ((lVar9 == 0) || (lVar10 = FUN_00da53e0(0x1b,param_2,param_3,param_1 + 0x48), lVar10 == 0)) {
    return 0;
  }
  if ((lVar10 == param_3) &&
     (((lVar9 == param_2 && (*(long *)(param_3 + 8) != 0)) &&
      (*(long *)(*(long *)(param_3 + 8) + 8) == 0)))) {
    uVar5 = FUN_00ed5eb0(*(ushort *)(param_3 + 0x12) & 0x7fff);
    *(ushort *)(param_3 + 0x12) = uVar5 | *(ushort *)(param_3 + 0x12) & 0x8000;
  }
  else {
    if (lVar10 != param_2) {
      return 0;
    }
    if (lVar9 != param_3) {
      return 0;
    }
    if (*(long *)(param_2 + 8) == 0) {
      return 0;
    }
    if (*(long *)(*(long *)(param_2 + 8) + 8) != 0) {
      return 0;
    }
    uVar5 = FUN_00ed5eb0(*(ushort *)(param_2 + 0x12) & 0x7fff);
    *(ushort *)(param_2 + 0x12) = uVar5 | *(ushort *)(param_2 + 0x12) & 0x8000;
  }
  local_8 = 1;
  local_7 = 1;
  uVar8 = FUN_00c2b224(*(undefined8 *)(param_1 + 0x10),param_2,param_3,auStack_18);
  return uVar8;
}

