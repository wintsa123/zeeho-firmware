// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00acdaa8
// address: 0xacdaa8
// body: available
// range: 0xacdaa8-0xacdca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00acdaa8(long param_1,ulong param_2)

{
  ulong *puVar1;
  ulong uVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  ulong *puVar6;
  uint *puVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ulong local_20 [4];
  
  uVar10 = *(ulong *)(param_2 + 8);
  uVar11 = (ulong)*(uint *)(param_1 + 8);
  if ((uVar10 >> 1 & 3) == 0) {
LAB_00acdc70:
    auVar14._8_8_ = uVar11;
    auVar14._0_8_ = param_2;
    return auVar14;
  }
  uVar12 = uVar11;
  do {
    uVar2 = uVar10 & 0xfffffffffffffff8;
    if (uVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xacdc24);
      (*pcVar3)();
    }
    if (((**(short **)(*(long *)(uVar2 + 0x10) + 0x18) != 0xf) ||
        (puVar7 = *(uint **)(*(long *)(uVar2 + 0x10) + 0x28), (*puVar7 >> 8 & 0xfff) != 0)) ||
       ((puVar7[8] >> 8 & 0xfff) != 0)) {
LAB_00acdbf8:
      uVar11 = uVar12;
LAB_00acdc04:
      auVar13._8_8_ = uVar11;
      auVar13._0_8_ = param_2;
      return auVar13;
    }
    uVar4 = puVar7[9];
    uVar11 = (ulong)uVar4;
    if (-1 < (int)uVar4) goto LAB_00acdbf8;
    lVar5 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x28),uVar4);
    if ((*(char *)(param_1 + 0x14) == '\0') ||
       (plVar9 = *(long **)(lVar5 + 0x68), plVar9 == (long *)0x0)) {
      FUN_00acd3b4(local_20,lVar5,uVar10);
      param_2 = local_20[0];
    }
    else {
      uVar10 = 0;
      do {
        if (*(int *)(param_1 + 0xc) == 0) {
          uVar4 = *(uint *)(plVar9 + 0xe) & *(uint *)(param_1 + 0x10);
        }
        else {
          uVar4 = (**(code **)(**(long **)(param_1 + 0x38) + 0x88))();
          uVar4 = uVar4 & *(uint *)(param_1 + 0x10);
        }
        if (uVar4 != 0) {
          puVar6 = (ulong *)FUN_009f8ac0(plVar9,uVar2);
          puVar1 = (ulong *)(*plVar9 + (ulong)*(uint *)(plVar9 + 1) * 0x18);
          if (puVar6 != puVar1) {
            uVar8 = 0;
            if ((((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <=
                  *(uint *)(uVar2 + 0x18)) &&
                ((uVar8 = puVar6[2], uVar2 != (puVar6[1] & 0xfffffffffffffff8) ||
                 (puVar1 != puVar6 + 3)))) && (uVar2 == *(ulong *)(uVar8 + 8))) {
              uVar8 = 0;
            }
            if (uVar10 == 0) {
              uVar10 = uVar8;
            }
            else if ((uVar8 != 0) && (uVar8 != uVar10)) goto LAB_00acdbf8;
          }
        }
        plVar9 = (long *)plVar9[0xd];
      } while (plVar9 != (long *)0x0);
      param_2 = uVar10;
    }
    if (param_2 == 0) {
      param_2 = 0;
      goto LAB_00acdc04;
    }
    uVar10 = *(ulong *)(param_2 + 8);
    if ((uVar10 >> 1 & 3) == 0) goto LAB_00acdc70;
    uVar12 = uVar11;
  } while( true );
}

