// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009e2324
// address: 0x9e2324
// body: available
// range: 0x9e2324-0x9e25ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e2324(long param_1,long *param_2,long param_3,undefined4 param_4)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar15 [12];
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  plVar1 = param_2 + param_3;
  local_40 = local_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  if (plVar1 == param_2) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    plVar3 = local_40;
    plVar9 = local_40;
    local_38 = local_40;
    do {
      while( true ) {
        plVar12 = (long *)*param_2;
        if (0x10 < *(byte *)(plVar12 + 2)) break;
LAB_009e2384:
        param_2 = param_2 + 1;
        if (plVar1 == param_2) goto LAB_009e247c;
      }
      if (plVar3 == plVar9) {
        plVar9 = plVar3 + local_2c;
        if (plVar9 == plVar3) {
LAB_009e2558:
          if (local_30 <= local_2c) goto LAB_009e23b0;
          *plVar9 = (long)plVar12;
          uVar4 = 1;
          plVar8 = local_40 + local_2c;
          local_2c = local_2c + 1;
          goto LAB_009e23c4;
        }
        plVar8 = (long *)0x0;
        plVar5 = (long *)*plVar3;
        while (plVar12 != plVar5) {
          if (plVar5 == (long *)0xfffffffffffffffe) {
            plVar8 = plVar3;
          }
          plVar3 = plVar3 + 1;
          if (plVar9 == plVar3) {
            if (plVar8 == (long *)0x0) goto LAB_009e2558;
            *plVar8 = (long)plVar12;
            uVar4 = 1;
            local_28 = local_28 + -1;
            goto LAB_009e23c4;
          }
          plVar5 = (long *)*plVar3;
        }
        uVar4 = 0;
      }
      else {
LAB_009e23b0:
        auVar15 = FUN_00ffdf30(&local_40,plVar12);
        plVar8 = auVar15._0_8_;
        uVar4 = auVar15._8_4_ & 0xff;
LAB_009e23c4:
        plVar3 = plVar8;
        if (local_38 == local_40) {
          plVar9 = local_40 + local_2c;
        }
        else {
          plVar9 = local_38 + local_30;
        }
      }
      if (plVar9 != plVar3) {
        lVar6 = *plVar3;
        while ((lVar6 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar9))) {
          lVar6 = *plVar3;
        }
      }
      if (uVar4 == 0) {
        plVar3 = local_40;
        plVar9 = local_38;
        goto LAB_009e2384;
      }
      lVar6 = *plVar12;
      if (*(char *)(lVar6 + 8) != '\x10') {
        lVar6 = FUN_00f08c08(lVar6,param_4);
      }
      iVar13 = (int)*(undefined8 *)(lVar6 + 0x20);
      if (0 < iVar13) {
        iVar11 = 0;
        iVar14 = 0;
        do {
          iVar11 = iVar11 + 1;
          lVar7 = lVar6;
          if (*(char *)(lVar6 + 8) == '\x10') {
            lVar7 = **(long **)(lVar6 + 0x10);
          }
          iVar2 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),lVar7);
          iVar14 = iVar14 + iVar2;
        } while (iVar13 != iVar11);
        iVar10 = iVar10 + iVar14;
      }
      param_2 = param_2 + 1;
      plVar3 = local_40;
      plVar9 = local_38;
    } while (plVar1 != param_2);
LAB_009e247c:
    if (plVar9 != plVar3) {
      free(plVar9);
    }
  }
  return iVar10;
}

