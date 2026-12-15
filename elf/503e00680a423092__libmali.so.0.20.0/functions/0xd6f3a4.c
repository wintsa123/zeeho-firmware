// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00d6f3a4
// address: 0xd6f3a4
// body: available
// range: 0xd6f3a4-0xd6f82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d6f3a4(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong unaff_x21;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  ulong local_48 [2];
  long local_38;
  long *local_30;
  undefined4 local_28;
  undefined4 local_24;
  long local_20 [4];
  
  plVar12 = (long *)(param_2 & 0xfffffffffffffff8);
  uVar1 = *(uint *)((long)plVar12 + 0x14);
  lVar6 = -0x48;
  if ((char)plVar12[2] != '\x1d') {
    lVar6 = -0x18;
  }
  local_48[0] = param_2;
  if ((param_2 >> 2 & 1) == 0) {
    if (*(char *)((long)plVar12 + 0x17) < '\0') {
      lVar5 = FUN_00f0bbd4(plVar12);
      if (-1 < *(char *)((long)plVar12 + 0x17)) {
        iVar4 = (int)(-lVar5 >> 4);
        goto joined_r0x00d6f774;
      }
      auVar14 = FUN_00f0bbd4(plVar12);
      if ((int)((auVar14._0_8_ + auVar14._8_8_) - lVar5 >> 4) != 0) {
        if (-1 < *(char *)((long)plVar12 + 0x17)) goto LAB_00d6f524;
        lVar5 = FUN_00f0bbd4(plVar12);
        iVar4 = *(int *)(lVar5 + 8);
        if (-1 < *(char *)((long)plVar12 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd6f60c);
          (*pcVar2)();
        }
        auVar14 = FUN_00f0bbd4(plVar12);
        lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar14._0_8_ + auVar14._8_8_ + -4) - iVar4) * -0x18;
      }
    }
  }
  else if (*(char *)((long)plVar12 + 0x17) < '\0') {
    lVar5 = FUN_00f0bbd4(plVar12);
    if (*(char *)((long)plVar12 + 0x17) < '\0') {
      auVar14 = FUN_00f0bbd4(plVar12);
      if ((int)((auVar14._0_8_ + auVar14._8_8_) - lVar5 >> 4) != 0) {
        if (-1 < *(char *)((long)plVar12 + 0x17)) goto LAB_00d6f524;
        lVar5 = FUN_00f0bbd4(plVar12);
        iVar4 = *(int *)(lVar5 + 8);
        if (-1 < *(char *)((long)plVar12 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd6f668);
          (*pcVar2)();
        }
        auVar14 = FUN_00f0bbd4(plVar12);
        lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar14._0_8_ + auVar14._8_8_ + -4) - iVar4) * -0x18;
      }
    }
    else {
      iVar4 = (int)(-lVar5 >> 4);
joined_r0x00d6f774:
      if (iVar4 != 0) {
LAB_00d6f524:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xd6f530);
        (*pcVar2)();
      }
    }
  }
  for (plVar11 = plVar12 + ((ulong)uVar1 & 0xfffffff) * -3;
      (long *)((long)plVar12 + lVar6) != plVar11; plVar11 = plVar11 + 3) {
    if (*(char *)(*(long *)*plVar11 + 8) == '\x0f') {
      FUN_00d6d1cc(param_1,(long *)*plVar11,0);
    }
  }
  if (*(char *)(*plVar12 + 8) == '\x0f') {
    FUN_00d6d1cc(param_1,plVar12,0);
  }
  cVar3 = FUN_00dbaea0(plVar12,*(undefined8 *)(param_1 + 0x10),0);
  if (cVar3 != '\0') {
    return;
  }
  lVar6 = FUN_00dbaf68(plVar12,*(undefined8 *)(param_1 + 0x10));
  if (lVar6 != 0) {
    return;
  }
  uVar8 = local_48[0] & 0xfffffffffffffff8;
  local_24 = 4;
  local_28 = 0;
  lVar6 = *(long *)(uVar8 - 0x18);
  local_30 = local_20;
  if (*(char *)(lVar6 + 0x10) == '\0') {
    local_28 = 1;
    local_38 = lVar6;
    local_20[0] = lVar6;
    cVar3 = FUN_00d6f13c(param_1,local_48[0],&local_30);
    if (cVar3 != '\0') {
      if (local_30 == local_20) {
        return;
      }
      free(local_30);
      return;
    }
    uVar8 = local_48[0] & 0xfffffffffffffff8;
  }
  if (((uint)local_48[0] >> 2 & 1) == 0) {
    cVar3 = FUN_00e784cc(uVar8 + 0x38,0xffffffff,0x24);
    if ((cVar3 != '\0') ||
       (((iVar4 = FUN_00770d8c(uVar8), iVar4 == 0 &&
         (cVar3 = FUN_00ed17cc(uVar8,0x24), cVar3 != '\0')) ||
        (cVar3 = FUN_00e784cc(uVar8 + 0x38,0xffffffff,0x25), cVar3 != '\0')))) goto LAB_00d6f634;
    plVar11 = (long *)0x0;
    if (*(char *)(uVar8 + 0x17) < '\0') {
      plVar11 = (long *)FUN_00f0bbd4(uVar8);
    }
    plVar7 = (long *)FUN_00d6aeb8(uVar8);
    if (plVar7 == plVar11) {
LAB_00d6f800:
      cVar3 = FUN_00ed17cc(uVar8,0x25);
      goto joined_r0x00d6f674;
    }
    uVar1 = *(uint *)(*plVar11 + 8);
    while (uVar1 < 2) {
      plVar11 = plVar11 + 2;
      if (plVar11 == plVar7) goto LAB_00d6f800;
      uVar1 = *(uint *)(*plVar11 + 8);
    }
  }
  else {
    cVar3 = FUN_007f20bc(uVar8);
joined_r0x00d6f674:
    if (cVar3 != '\0') goto LAB_00d6f634;
  }
  auVar14 = FUN_00d66880(local_48);
  puVar9 = auVar14._0_8_;
  if (puVar9 != auVar14._8_8_) {
    do {
      plVar11 = (long *)*puVar9;
      if (*(char *)(*plVar11 + 8) == '\x0f') {
        uVar10 = *(undefined8 *)(param_1 + 0x18);
        uVar8 = FUN_00e56518();
        unaff_x21 = unaff_x21 & 0xffffffff00000000 | 1;
        lVar6 = FUN_00d6a8a0(uVar10,plVar11,0);
        *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | uVar8;
        uVar13 = *(undefined8 *)(param_1 + 0x18);
        uVar10 = FUN_00e564f8();
        FUN_00d64aac(uVar13,plVar11,unaff_x21,uVar10);
      }
      puVar9 = puVar9 + 3;
    } while (auVar14._8_8_ != puVar9);
  }
LAB_00d6f634:
  if ((*(char *)(*plVar12 + 8) == '\x0f') &&
     ((lVar6 = *(long *)((local_48[0] & 0xfffffffffffffff8) - 0x18), *(char *)(lVar6 + 0x10) != '\0'
      || (cVar3 = FUN_00e784cc(lVar6 + 0x70,0,0x14), cVar3 == '\0')))) {
    uVar10 = *(undefined8 *)(param_1 + 0x18);
    uVar8 = FUN_00e564f8();
    lVar6 = FUN_00d6a8a0(uVar10,plVar12,0);
    *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | uVar8;
  }
  if (local_30 == local_20) {
    return;
  }
  free(local_30);
  return;
}

