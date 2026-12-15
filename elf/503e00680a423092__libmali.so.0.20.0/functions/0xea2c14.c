// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_00ea2c14
// address: 0xea2c14
// body: available
// range: 0xea2c14-0xea2ea7 inclusive
// range: 0xea3078-0xea3093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ea2c14(ulong param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  
  uVar13 = 1;
  uVar2 = (uint)(1 << (ulong)(*(uint *)(param_2 + 0x20) >> 0xf & 0x1f)) >> 1;
  if (uVar2 == 0) {
    uVar13 = *(ulong *)(param_2 + 0x18);
    uVar2 = FUN_00e9f714(param_1,uVar13,0);
    bVar1 = FUN_00ec8d54(param_2);
    if ((uVar2 < 0x10 & (bVar1 ^ 1)) != 0) {
      lVar14 = 1;
LAB_00ea2cac:
      uVar3 = *(byte *)(uVar13 + 8) - 1;
      uVar4 = (ulong)uVar3;
      uVar5 = uVar4;
      if (uVar3 < 0x10) {
        uVar5 = (long)(char)(&switchD_00ea2d2c::switchdataD_012b8a94)[uVar4] * 4 + 0xea2d30;
        switch(uVar4) {
        case 0:
          uVar13 = 0x10;
          goto LAB_00ea2d34;
        case 1:
          uVar13 = 0x20;
          goto LAB_00ea2d34;
        case 2:
        case 8:
          uVar13 = 0x40;
          goto LAB_00ea2d34;
        case 3:
          uVar13 = 0x50;
          goto LAB_00ea2d34;
        case 4:
        case 5:
          uVar13 = 0x80;
          goto LAB_00ea2d34;
        case 6:
          lVar12 = *(long *)(param_1 + 200);
          lVar9 = (ulong)*(uint *)(param_1 + 0xd0) * 0x14;
          for (lVar10 = (lVar9 >> 2) * -0x3333333333333333; lVar10 != 0; lVar10 = lVar10 >> 1) {
          }
          if ((lVar9 == 0) || (*(int *)(lVar12 + 0xc) != 0)) {
LAB_00ea2e70:
            lVar12 = FUN_00e9e334(param_1,0);
          }
          break;
        default:
          goto switchD_00ea2d2c_caseD_7;
        case 10:
          uVar13 = (ulong)(*(uint *)(uVar13 + 8) >> 8);
          goto LAB_00ea2d34;
        case 0xc:
          plVar8 = (long *)FUN_00ea0920(param_1,uVar13);
          uVar13 = *plVar8 << 3;
          goto LAB_00ea2d34;
        case 0xd:
                    /* WARNING: Could not emulate address calculation at 0x00ea2ddc */
                    /* WARNING: Treating indirect jump as call */
          uVar13 = (*(code *)((long)*(short *)(&DAT_012b8aa4 +
                                              (ulong)(*(byte *)(*(long *)(uVar13 + 0x18) + 8) - 1) *
                                              2) * 4 + 0xea2dec))();
          return uVar13;
        case 0xe:
          lVar12 = *(long *)(param_1 + 200);
          lVar9 = (ulong)*(uint *)(param_1 + 0xd0) * 0x14;
          uVar3 = *(uint *)(uVar13 + 8) >> 8;
          lVar10 = lVar12 + lVar9;
          for (lVar9 = (lVar9 >> 2) * -0x3333333333333333; 0 < lVar9; lVar9 = (lVar9 - lVar6) + -1)
          {
            lVar6 = lVar9 >> 1;
            lVar11 = lVar12 + lVar6 * 0x14;
            lVar7 = lVar6;
            if (uVar3 <= *(uint *)(lVar11 + 0xc)) {
              while( true ) {
                if (lVar7 == 0) goto LAB_00ea3078;
                lVar6 = lVar7 >> 1;
                lVar11 = lVar12 + lVar6 * 0x14;
                lVar9 = lVar7;
                if (*(uint *)(lVar11 + 0xc) < uVar3) break;
                lVar7 = lVar6;
              }
            }
            lVar12 = lVar11 + 0x14;
          }
LAB_00ea3078:
          if ((lVar10 == lVar12) || (uVar3 != *(uint *)(lVar12 + 0xc))) goto LAB_00ea2e70;
          break;
        case 0xf:
          goto switchD_00ea2d2c_caseD_f;
        }
        uVar13 = ((ulong)*(uint *)(lVar12 + 8) & 0x1fffffff) << 3;
LAB_00ea2d34:
        if (0x80 < lVar14 * uVar13) {
          uVar2 = 0x10;
        }
        goto LAB_00ea2c50;
      }
      goto switchD_00ea2d2c_caseD_7;
    }
  }
  else {
    uVar5 = param_1;
    if ((*(uint *)(param_2 + 0x20) >> 0x15 & 1) == 0) {
switchD_00ea2d2c_caseD_7:
      uVar15 = *(undefined8 *)(param_2 + 0x18);
      uVar3 = FUN_00e9f714(uVar5,uVar15,0);
      if (uVar2 < uVar3) {
        uVar3 = FUN_00e9f714(param_1,uVar15,uVar13 & 0xffffffff);
        if (uVar2 < uVar3) {
          uVar2 = uVar3;
        }
        FUN_00ec8d54(param_2);
        return (ulong)uVar2;
      }
      FUN_00ec8d54(param_2);
    }
  }
LAB_00ea2c50:
  return (ulong)uVar2;
switchD_00ea2d2c_caseD_f:
  plVar8 = (long *)(uVar13 + 0x20);
  uVar13 = *(ulong *)(uVar13 + 0x18);
  lVar14 = lVar14 * *plVar8;
  goto LAB_00ea2cac;
}

