// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_00d46074
// address: 0xd46074
// body: available
// range: 0xd46074-0xd463ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d46074(long param_1,long *param_2,char param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  undefined8 local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  if (*param_2 == 0) {
    return 0;
  }
  local_88 = 0;
  local_84 = 0x10;
  plVar1 = (long *)(param_1 + 0x368);
  local_90 = auStack_80;
  FUN_00d46018(&local_90);
  uVar11 = 8;
  do {
    uVar8 = (ulong)local_88;
    local_88 = local_88 - 1;
    lVar5 = FUN_00e4323c(*(undefined8 *)(local_90 + uVar8 * 8 + -8),*(undefined8 *)(param_1 + 8),6);
    plVar6 = *(long **)(param_1 + 0x368);
    if (plVar6 == *(long **)(param_1 + 0x370)) {
      uVar3 = *(uint *)(param_1 + 0x37c);
      plVar10 = plVar6 + uVar3;
      if (plVar6 == plVar10) {
LAB_00d46284:
        if (*(uint *)(param_1 + 0x378) <= uVar3) goto LAB_00d460fc;
        *(uint *)(param_1 + 0x37c) = uVar3 + 1;
        *plVar10 = lVar5;
        uVar8 = 1;
        lVar9 = *plVar1;
        plVar7 = (long *)(lVar9 + (ulong)(*(int *)(param_1 + 0x37c) - 1) * 8);
        goto LAB_00d46110;
      }
      plVar7 = (long *)0x0;
      lVar9 = *plVar6;
      while (lVar5 != lVar9) {
        if (lVar9 == -2) {
          plVar7 = plVar6;
        }
        plVar6 = plVar6 + 1;
        if (plVar10 == plVar6) {
          if (plVar7 == (long *)0x0) goto LAB_00d46284;
          *plVar7 = lVar5;
          uVar8 = 1;
          *(int *)(param_1 + 0x380) = *(int *)(param_1 + 0x380) + -1;
          lVar9 = *(long *)(param_1 + 0x368);
          goto LAB_00d46110;
        }
        lVar9 = *plVar6;
      }
      uVar8 = 0;
    }
    else {
LAB_00d460fc:
      auVar13 = FUN_00ffdf30(plVar1,lVar5);
      plVar7 = auVar13._0_8_;
      uVar8 = auVar13._8_8_ & 0xff;
      lVar9 = *(long *)(param_1 + 0x368);
LAB_00d46110:
      plVar6 = plVar7;
      if (*(long *)(param_1 + 0x370) == lVar9) {
        plVar10 = (long *)(lVar9 + (ulong)*(uint *)(param_1 + 0x37c) * 8);
      }
      else {
        plVar10 = (long *)(*(long *)(param_1 + 0x370) + (ulong)*(uint *)(param_1 + 0x378) * 8);
      }
    }
    if ((plVar10 != plVar6) && (*plVar6 + 2U < 2)) {
      do {
        plVar6 = plVar6 + 1;
        if (plVar6 == plVar10) goto LAB_00d4613c;
      } while (*plVar6 + 2U < 2);
      if ((int)uVar8 != 0) goto LAB_00d46140;
LAB_00d461cc:
      FUN_009b65bc(plVar1);
      goto LAB_00d46174;
    }
LAB_00d4613c:
    if ((int)uVar8 == 0) goto LAB_00d461cc;
LAB_00d46140:
    cVar4 = *(char *)(lVar5 + 0x10);
    if ((param_3 == '\0') || (cVar4 != '6')) {
      if (cVar4 == '\x03') {
        uVar8 = (ulong)(*(byte *)(lVar5 + 0x50) & 1);
        if ((*(byte *)(lVar5 + 0x50) & 1) == 0) goto LAB_00d461cc;
      }
      else if (cVar4 == 'P') {
        if (lVar5 == 0) goto LAB_00d461f0;
        local_98 = *(undefined8 *)(lVar5 + -0x30);
        FUN_00d46018(&local_90,&local_98);
        local_98 = *(undefined8 *)(lVar5 + -0x18);
        FUN_00d46018(&local_90,&local_98);
      }
      else {
        if (((cVar4 != 'N') || (lVar5 == 0)) || (uVar11 < (*(uint *)(lVar5 + 0x14) & 0xfffffff))) {
LAB_00d461f0:
          uVar8 = 0;
          FUN_009b65bc(plVar1);
          goto LAB_00d46174;
        }
        auVar13 = FUN_0094f5a4(lVar5);
        if (auVar13._8_8_ != auVar13._0_8_) {
          puVar12 = auVar13._0_8_;
          do {
            puVar2 = puVar12 + 3;
            local_98 = *puVar12;
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,auStack_80,0,8);
            }
            *(undefined8 *)(local_90 + (ulong)local_88 * 8) = local_98;
            local_88 = local_88 + 1;
            puVar12 = puVar2;
          } while (auVar13._8_8_ != puVar2);
        }
      }
    }
    if ((local_88 == 0) || (uVar11 = uVar11 - 1, uVar11 == 0)) {
      FUN_009b65bc(plVar1);
      uVar8 = (ulong)(local_88 == 0);
LAB_00d46174:
      if (local_90 != auStack_80) {
        free(local_90);
      }
      return uVar8;
    }
  } while( true );
}

