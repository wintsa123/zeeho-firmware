// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00d679e8
// address: 0xd679e8
// body: available
// range: 0xd679e8-0xd67d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d679e8(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong unaff_x21;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  ulong local_48 [2];
  long local_38;
  long *local_30;
  undefined4 local_28;
  undefined4 local_24;
  long local_20 [4];
  
  plVar11 = (long *)(param_2 & 0xfffffffffffffff8);
  uVar1 = *(uint *)((long)plVar11 + 0x14);
  lVar6 = -0x48;
  if ((char)plVar11[2] != '\x1d') {
    lVar6 = -0x18;
  }
  local_48[0] = param_2;
  if ((param_2 >> 2 & 1) == 0) {
    if (-1 < *(char *)((long)plVar11 + 0x17)) goto LAB_00d67a38;
    lVar5 = FUN_00f0bbd4(plVar11);
    if (*(char *)((long)plVar11 + 0x17) < '\0') {
      auVar13 = FUN_00f0bbd4(plVar11);
      if ((int)((auVar13._0_8_ + auVar13._8_8_) - lVar5 >> 4) != 0) {
        if (-1 < *(char *)((long)plVar11 + 0x17)) goto LAB_00d67b68;
        lVar5 = FUN_00f0bbd4(plVar11);
        iVar4 = *(int *)(lVar5 + 8);
        if (-1 < *(char *)((long)plVar11 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd67c78);
          (*pcVar2)();
        }
        auVar13 = FUN_00f0bbd4(plVar11);
        lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar13._0_8_ + auVar13._8_8_ + -4) - iVar4) * -0x18;
      }
      goto LAB_00d67a38;
    }
    iVar4 = (int)(-lVar5 >> 4);
  }
  else {
    if (-1 < *(char *)((long)plVar11 + 0x17)) goto LAB_00d67a38;
    lVar5 = FUN_00f0bbd4(plVar11);
    if (*(char *)((long)plVar11 + 0x17) < '\0') {
      auVar13 = FUN_00f0bbd4(plVar11);
      if ((int)((auVar13._0_8_ + auVar13._8_8_) - lVar5 >> 4) == 0) goto LAB_00d67a38;
      if (*(char *)((long)plVar11 + 0x17) < '\0') {
        lVar5 = FUN_00f0bbd4(plVar11);
        iVar4 = *(int *)(lVar5 + 8);
        if (-1 < *(char *)((long)plVar11 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd67c84);
          (*pcVar2)();
        }
        auVar13 = FUN_00f0bbd4(plVar11);
        lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar13._0_8_ + auVar13._8_8_ + -4) - iVar4) * -0x18;
        goto LAB_00d67a38;
      }
      goto LAB_00d67b68;
    }
    iVar4 = (int)(-lVar5 >> 4);
  }
  if (iVar4 != 0) {
LAB_00d67b68:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xd67b74);
    (*pcVar2)();
  }
LAB_00d67a38:
  for (plVar10 = plVar11 + ((ulong)uVar1 & 0xfffffff) * -3;
      (long *)((long)plVar11 + lVar6) != plVar10; plVar10 = plVar10 + 3) {
    if (*(char *)(*(long *)*plVar10 + 8) == '\x0f') {
      FUN_00d66cec(param_1,(long *)*plVar10,0);
    }
  }
  if (*(char *)(*plVar11 + 8) == '\x0f') {
    FUN_00d66cec(param_1,plVar11,0);
  }
  cVar3 = FUN_00dbaea0(plVar11,*(undefined8 *)(param_1 + 0x10),0);
  if ((cVar3 == '\0') && (lVar6 = FUN_00dbaf68(plVar11,*(undefined8 *)(param_1 + 0x10)), lVar6 == 0)
     ) {
    uVar7 = local_48[0] & 0xfffffffffffffff8;
    local_24 = 4;
    local_28 = 0;
    lVar6 = *(long *)(uVar7 - 0x18);
    local_30 = local_20;
    if (*(char *)(lVar6 + 0x10) == '\0') {
      local_28 = 1;
      local_38 = lVar6;
      local_20[0] = lVar6;
      cVar3 = FUN_00d67780(param_1,local_48[0],&local_30);
      if (cVar3 != '\0') {
        if (local_30 == local_20) {
          return;
        }
        free(local_30);
        return;
      }
      uVar7 = local_48[0] & 0xfffffffffffffff8;
    }
    cVar3 = FUN_007f20bc(uVar7);
    if (cVar3 == '\0') {
      auVar13 = FUN_00d66880(local_48);
      puVar8 = auVar13._0_8_;
      if (puVar8 != auVar13._8_8_) {
        do {
          plVar10 = (long *)*puVar8;
          if (*(char *)(*plVar10 + 8) == '\x0f') {
            uVar9 = *(undefined8 *)(param_1 + 0x18);
            uVar7 = FUN_00e56518();
            unaff_x21 = unaff_x21 & 0xffffffff00000000 | 1;
            lVar6 = FUN_00d62200(uVar9,plVar10,0);
            *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | uVar7;
            uVar12 = *(undefined8 *)(param_1 + 0x18);
            uVar9 = FUN_00e564f8();
            FUN_00d64aac(uVar12,plVar10,unaff_x21,uVar9);
          }
          puVar8 = puVar8 + 3;
        } while (auVar13._8_8_ != puVar8);
      }
    }
    if ((*(char *)(*plVar11 + 8) == '\x0f') &&
       ((lVar6 = *(long *)((local_48[0] & 0xfffffffffffffff8) - 0x18),
        *(char *)(lVar6 + 0x10) != '\0' ||
        (cVar3 = FUN_00e784cc(lVar6 + 0x70,0,0x14), cVar3 == '\0')))) {
      uVar9 = *(undefined8 *)(param_1 + 0x18);
      uVar7 = FUN_00e564f8();
      lVar6 = FUN_00d62200(uVar9,plVar11,0);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | uVar7;
    }
    if (local_30 != local_20) {
      free(local_30);
      return;
    }
  }
  return;
}

