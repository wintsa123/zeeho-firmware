// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00c05d9c
// address: 0xc05d9c
// body: available
// range: 0xc05d9c-0xc0607b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c05d9c(long param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 **ppuVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 **ppuVar11;
  undefined8 *puVar12;
  undefined8 **ppuVar13;
  undefined8 *local_8;
  
  uVar7 = *(uint *)(param_1 + 0xe0);
  if (uVar7 == 0) {
    return 0;
  }
  do {
    lVar10 = (ulong)uVar7 * 8 + -8;
    puVar12 = *(undefined8 **)(*(long *)(param_1 + 0xd8) + lVar10);
    cVar2 = FUN_00bf762c(param_1 + 0xc0,*(long *)(param_1 + 0xd8) + lVar10,&local_8);
    if (cVar2 != '\0') {
      *local_8 = 0xfffffffffffffff0;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
    }
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
    if (*(char *)(puVar12 + 2) == '6') {
      plVar8 = (long *)FUN_005deaf0(param_2,puVar12);
      if (*param_2 == param_2[1]) {
        plVar9 = (long *)(*param_2 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
      }
      else {
        plVar9 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
      }
      if (plVar8 != plVar9) {
        lVar10 = *plVar8;
        while ((lVar10 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar9))) {
          lVar10 = *plVar8;
        }
      }
      FUN_00cd1580(&local_8,puVar12);
      if (((uint)local_8 >> 2 & 1) == 0) {
        if (((ulong)local_8 & 0xfffffffffffffff8) != 0) {
          ppuVar6 = &local_8;
          ppuVar11 = (undefined8 **)register0x00000008;
LAB_00c05fc8:
          do {
            ppuVar13 = ppuVar6 + 1;
            FUN_00ecdbac(*ppuVar6);
            ppuVar6 = ppuVar13;
          } while (ppuVar11 != ppuVar13);
          if ((((uint)local_8 >> 2 & 1) != 0) &&
             (puVar4 = (undefined8 *)((ulong)local_8 & 0xfffffffffffffff8),
             puVar4 != (undefined8 *)0x0)) goto LAB_00c05fec;
        }
      }
      else {
        puVar4 = (undefined8 *)((ulong)local_8 & 0xfffffffffffffff8);
        ppuVar6 = (undefined8 **)*puVar4;
        ppuVar11 = ppuVar6 + *(uint *)(puVar4 + 1);
        if (ppuVar6 != ppuVar11) goto LAB_00c05fc8;
LAB_00c05fec:
        if ((undefined8 *)*puVar4 != puVar4 + 2) {
          free((undefined8 *)*puVar4);
        }
        operator_delete(puVar4);
      }
    }
    uVar3 = FUN_00e939c8(*puVar12);
    FUN_00f11284(puVar12,uVar3);
    if ((*(byte *)((long)puVar12 + 0x17) >> 6 & 1) == 0) {
      plVar8 = puVar12 + ((ulong)*(uint *)((long)puVar12 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar8 = (long *)puVar12[-1];
    }
    plVar9 = plVar8 + ((ulong)*(uint *)((long)puVar12 + 0x14) & 0xfffffff) * 3;
    for (; plVar8 != plVar9; plVar8 = plVar8 + 3) {
      while (puVar4 = (undefined8 *)*plVar8, 0x17 < *(byte *)(puVar4 + 2)) {
        if (*plVar8 != 0) {
          uVar5 = plVar8[2];
          *(long *)(uVar5 & 0xfffffffffffffffc) = plVar8[1];
          lVar10 = plVar8[1];
          if (lVar10 != 0) {
            *(ulong *)(lVar10 + 0x10) = uVar5 & 0xfffffffffffffffc | *(ulong *)(lVar10 + 0x10) & 3;
          }
        }
        *plVar8 = 0;
        local_8 = puVar4;
        cVar2 = FUN_00cd1074(puVar4,0);
        if (cVar2 == '\0') break;
        plVar8 = plVar8 + 3;
        FUN_00c05a28(param_1 + 0xc0,&local_8);
        if (plVar9 == plVar8) goto LAB_00c05f00;
      }
    }
LAB_00c05f00:
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x13bbd98,0x10);
      if (bVar1) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_013bbd98 = DAT_013bbd98 + 1;
      }
    } while (cVar2 != '\0');
    if (DAT_013bbd9c == '\0') {
      FUN_01002ae4(&PTR_DAT_013bbd80);
    }
    FUN_00ecdbac(puVar12);
    uVar7 = *(uint *)(param_1 + 0xe0);
    if (uVar7 == 0) {
      return 1;
    }
  } while( true );
}

