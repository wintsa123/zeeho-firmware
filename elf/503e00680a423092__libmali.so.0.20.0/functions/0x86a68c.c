// 功能：功能未能确认；函数体调用了 FUN_007c65d4、FUN_00ef4498。
// rea decompile_all
// name: FUN_0086a68c
// address: 0x86a68c
// body: available
// range: 0x86a68c-0x86ab8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086a68c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  plVar5 = *(long **)(param_2 + 0x20);
  lVar12 = plVar5[1];
  lVar9 = plVar5[5];
  lVar10 = *plVar5;
  if (((*(short *)(lVar10 + 0x18) == 0xb) || (*(short *)(lVar10 + 0x18) == 0x22)) ||
     (cVar4 = FUN_007c65d4(lVar10), cVar4 != '\0')) {
    sVar2 = *(short *)(lVar9 + 0x18);
    bVar3 = sVar2 == 0xb || sVar2 == 0x22;
    if (sVar2 != 0xb && sVar2 != 0x22) {
      bVar3 = true;
      cVar4 = FUN_007c65d4(lVar9);
      if (cVar4 == '\0') goto LAB_0086a7f0;
    }
    uVar14 = (ulong)**(byte **)(param_2 + 0x28);
    uVar8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    if ((!bVar3) || (lVar9 == 0)) goto LAB_0086a804;
    local_10 = *(long *)(param_2 + 0x40);
    uVar11 = *param_1;
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
  }
  else {
    if ((*(short *)(lVar9 + 0x18) != 0xb) && (*(short *)(lVar9 + 0x18) != 0x22)) {
      FUN_007c65d4(lVar9);
    }
LAB_0086a7f0:
    uVar14 = (ulong)**(byte **)(param_2 + 0x28);
    uVar8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
LAB_0086a804:
    lVar6 = FUN_007ca504(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
    if (lVar6 != 0) {
      lVar6 = *(long *)(lVar6 + 0x50);
      lVar7 = FUN_00fcdc28();
      if (*(long *)(lVar6 + 0x20) == lVar7) {
        lVar6 = *(long *)(lVar6 + 0x28) + 8;
      }
      else {
        lVar6 = lVar6 + 0x20;
      }
      iVar13 = (int)uVar14;
      if ((*(byte *)(lVar6 + 0x12) >> 3 & 1) != 0) {
        if ((*(char *)(param_1 + 3) == '\0') ||
           (((iVar13 == 1 ||
             ((iVar13 != 0 && (*(long *)(param_1[1] + ((long)iVar13 + 0xe) * 8) != 0)))) &&
            (*(char *)(param_1[1] + uVar14 * 0x113 + 0xad0) == '\0')))) {
          local_20 = *(long *)(param_2 + 0x40);
          plVar5 = &local_20;
          FUN_00620e6c(plVar5);
          local_18 = *(undefined4 *)(param_2 + 0x3c);
          local_10 = *(long *)(lVar10 + 0x40);
          uVar11 = *param_1;
          if (local_10 != 0) {
            FUN_00ef4498(&local_10,local_10,2);
          }
          local_8 = *(undefined4 *)(lVar10 + 0x3c);
          auVar15 = FUN_007df47c(uVar11,0xb1,&local_10,uVar14,uVar8,lVar10,lVar12,0);
          auVar15 = FUN_007df47c(uVar11,0xb0,plVar5,uVar14,uVar8,auVar15._0_8_,auVar15._8_8_,0);
          lVar10 = local_20;
          if (local_10 != 0) {
            FUN_00ef1b74(&local_10);
            lVar10 = local_20;
          }
          goto joined_r0x0086aa68;
        }
        goto LAB_0086a8d8;
      }
      if ((*(char *)(param_1 + 3) != '\0') &&
         (((iVar13 != 1 &&
           ((iVar13 == 0 || (*(long *)(param_1[1] + ((long)iVar13 + 0xe) * 8) == 0)))) ||
          (*(char *)(param_1[1] + uVar14 * 0x113 + 0xad1) != '\0')))) goto LAB_0086a8d8;
LAB_0086a844:
      local_10 = *(long *)(param_2 + 0x40);
      uVar11 = *param_1;
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar15 = FUN_007df47c(uVar11,0xb1,&local_10,uVar14,uVar8,lVar10,lVar12,0);
      goto joined_r0x0086a7a0;
    }
LAB_0086a8d8:
    if ((((int)*(short *)(lVar10 + 0x18) - 0xb0U & 0xffff) < 2) ||
       (*(short *)(lVar10 + 0x18) == 0x71)) {
      local_10 = *(long *)(param_2 + 0x40);
      uVar11 = *param_1;
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      puVar1 = (undefined8 *)(lVar10 + 0x20);
      lVar10 = *(long *)*puVar1;
      lVar12 = ((long *)*puVar1)[1];
    }
    else {
      if (*(short *)(lVar9 + 0x18) == 0xb1) goto LAB_0086a844;
      if (*(short *)(lVar9 + 0x18) == 0x71) {
        local_10 = *(long *)(param_2 + 0x40);
        uVar11 = *param_1;
        plVar5 = &local_10;
        FUN_00620e6c(plVar5);
        local_8 = *(undefined4 *)(param_2 + 0x3c);
        puVar1 = (undefined8 *)(*(long *)(lVar9 + 0x20) + 0x28);
        auVar15 = FUN_007e3d8c(uVar11,0x71,plVar5,uVar14,uVar8,lVar10,lVar12,puVar1,*puVar1,
                               *(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x30),0);
        lVar10 = local_10;
joined_r0x0086aa68:
        if (lVar10 == 0) {
          return auVar15;
        }
        FUN_00ef1b74(plVar5);
        return auVar15;
      }
      lVar9 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
      if ((*(short *)(lVar9 + 0x18) != 0xab) && (*(short *)(lVar9 + 0x18) != 0xa8)) {
LAB_0086a924:
        return ZEXT816(0);
      }
      lVar6 = (ulong)*(uint *)(*(long **)(lVar9 + 0x20) + 1) * 0x10;
      lVar7 = *(long *)(**(long **)(lVar9 + 0x20) + 0x28);
      cVar4 = *(char *)(lVar7 + lVar6);
      if (((**(char **)(lVar9 + 0x28) != cVar4) ||
          ((cVar4 == '\0' &&
           (*(long *)(*(char **)(lVar9 + 0x28) + 8) != *(long *)(lVar7 + lVar6 + 8))))) &&
         (cVar4 == '\f')) goto LAB_0086a924;
      local_10 = *(long *)(param_2 + 0x40);
      uVar11 = *param_1;
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
    }
  }
  auVar15 = FUN_007e3d8c(uVar11,0x71,&local_10,uVar14,uVar8,lVar10,lVar12);
joined_r0x0086a7a0:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar15;
}

