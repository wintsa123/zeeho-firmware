// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d70408
// address: 0xd70408
// body: available
// range: 0xd70408-0xd7065f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d70408(long param_1,long param_2,ulong param_3,long *param_4)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  lVar12 = (long)(param_3 - 1) / 2;
  lVar6 = param_2;
  if (param_2 < lVar12) {
    lVar11 = param_2 + 1;
    lVar10 = lVar11 * 2;
    puVar7 = (undefined8 *)(param_1 + lVar11 * 0x10);
    lVar8 = *(long *)puVar7[-1];
    lVar13 = param_2;
    lVar9 = lVar8;
    if (**(long **)(param_1 + lVar11 * 0x10) == 0) goto LAB_00d704e4;
    do {
      lVar6 = lVar13;
      lVar9 = 0;
      if (lVar8 == 0) goto LAB_00d704e4;
      auVar14 = FUN_00f0c9c8();
      uVar4 = auVar14._8_8_;
      auVar15 = FUN_00f0c9c8(lVar8);
      uVar5 = auVar15._8_8_;
      sVar1 = uVar5;
      if (uVar4 < uVar5) {
        sVar1 = uVar4;
      }
      if ((sVar1 == 0) || (uVar2 = memcmp(auVar14._0_8_,auVar15._0_8_,sVar1), uVar2 == 0)) {
        lVar6 = lVar10;
        if (uVar5 == uVar4) goto LAB_00d704b0;
        uVar2 = (uint)(uVar4 <= uVar5);
      }
      else {
        uVar2 = uVar2 >> 0x1f;
      }
      while( true ) {
        lVar6 = lVar10;
        if (uVar2 != 0) {
          puVar7 = (undefined8 *)(param_1 + (lVar10 + -1) * 8);
          lVar6 = lVar10 + -1;
        }
LAB_00d704b0:
        *(undefined8 *)(param_1 + lVar13 * 8) = *puVar7;
        if (lVar12 <= lVar6) {
          if ((param_3 & 1) == 0) goto LAB_00d70508;
          goto joined_r0x00d70564;
        }
        lVar11 = lVar6 + 1;
        lVar10 = lVar11 * 2;
        puVar7 = (undefined8 *)(param_1 + lVar11 * 0x10);
        lVar8 = *(long *)puVar7[-1];
        lVar13 = lVar6;
        lVar9 = lVar8;
        if (**(long **)(param_1 + lVar11 * 0x10) != 0) break;
LAB_00d704e4:
        uVar2 = (uint)(lVar9 != 0);
        lVar13 = lVar6;
      }
    } while( true );
  }
  puVar7 = (undefined8 *)(param_1 + param_2 * 8);
  if ((param_3 & 1) == 0) {
LAB_00d70508:
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar12 = lVar6 + 1;
      lVar6 = lVar12 * 2 + -1;
      *puVar7 = *(undefined8 *)(param_1 + lVar12 * 0x10 + -8);
      puVar7 = (undefined8 *)(param_1 + lVar6 * 8);
    }
joined_r0x00d70564:
    if (param_2 < lVar6) {
      lVar10 = *param_4;
      lVar12 = (lVar6 + -1) / 2;
      lVar13 = lVar12 * 8;
      puVar7 = (undefined8 *)(param_1 + lVar13);
      lVar11 = lVar10;
      if (**(long **)(param_1 + lVar12 * 8) == 0) goto LAB_00d70608;
      do {
        lVar11 = 0;
        if (lVar10 == 0) goto LAB_00d70608;
        auVar14 = FUN_00f0c9c8();
        uVar4 = auVar14._8_8_;
        auVar15 = FUN_00f0c9c8(lVar10);
        uVar5 = auVar15._8_8_;
        sVar1 = uVar5;
        if (uVar4 < uVar5) {
          sVar1 = uVar4;
        }
        lVar10 = lVar6;
        if ((sVar1 == 0) || (iVar3 = memcmp(auVar14._0_8_,auVar15._0_8_,sVar1), iVar3 == 0)) {
          if ((uVar4 == uVar5) || (uVar5 <= uVar4)) goto LAB_00d70614;
        }
        else if (-1 < iVar3) {
LAB_00d70614:
          *(long **)(param_1 + lVar6 * 8) = param_4;
          return;
        }
        while( true ) {
          lVar6 = lVar12;
          *(undefined8 *)(param_1 + lVar10 * 8) = *(undefined8 *)(param_1 + lVar13);
          lVar12 = (lVar6 + -1) / 2;
          if (lVar6 <= param_2) goto LAB_00d70524;
          lVar13 = lVar12 * 8;
          lVar10 = *param_4;
          puVar7 = (undefined8 *)(param_1 + lVar13);
          lVar11 = lVar10;
          if (**(long **)(param_1 + lVar12 * 8) != 0) break;
LAB_00d70608:
          lVar10 = lVar6;
          if (lVar11 == 0) goto LAB_00d70614;
        }
      } while( true );
    }
  }
LAB_00d70524:
  *puVar7 = param_4;
  return;
}

