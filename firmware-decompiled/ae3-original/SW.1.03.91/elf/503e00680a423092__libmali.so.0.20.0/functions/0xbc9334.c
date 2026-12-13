// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00bc9334
// address: 0xbc9334
// body: available
// range: 0xbc9334-0xbc954b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00bc9334(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  byte bVar12;
  
  if (*(uint *)(param_1 + 0x33) >> 1 == 0) {
    if (*(int *)((long)param_1 + 0x19c) == 0) goto LAB_00bc9368;
    if ((*(byte *)(param_1 + 0x33) & 1) != 0) goto LAB_00bc94cc;
    uVar5 = 0;
LAB_00bc9510:
    uVar1 = *(uint *)(param_1 + 0x35);
    if ((uVar5 < uVar1) && (0x40 < uVar1)) {
      FUN_00bbff1c(param_1 + 0x33);
      goto LAB_00bc9368;
    }
    plVar11 = (long *)param_1[0x34];
    lVar7 = (ulong)uVar1 << 4;
  }
  else {
    uVar5 = (*(uint *)(param_1 + 0x33) >> 1) << 2;
    if ((*(byte *)(param_1 + 0x33) & 1) == 0) goto LAB_00bc9510;
LAB_00bc94cc:
    plVar11 = param_1 + 0x34;
    lVar7 = 0x40;
  }
  plVar6 = (long *)((long)plVar11 + lVar7);
  for (; plVar6 != plVar11; plVar11 = plVar11 + 2) {
    *plVar11 = -8;
  }
  *(undefined4 *)((long)param_1 + 0x19c) = 0;
  *(uint *)(param_1 + 0x33) = *(uint *)(param_1 + 0x33) & 1;
LAB_00bc9368:
  *(undefined4 *)(param_1 + 0x3d) = 0;
  plVar11 = *(long **)(param_2 + 0x30);
  if (plVar11 == (long *)(param_2 + 0x28)) {
    return 0;
  }
  bVar12 = 0;
LAB_00bc9388:
  if (plVar11 == (long *)0x0) goto LAB_00bc9474;
LAB_00bc938c:
  plVar6 = plVar11 + -3;
  do {
    bVar4 = FUN_00bc8bdc(param_1,plVar6);
    bVar12 = bVar4 | bVar12;
    if ((int)param_1[0x47] == 0) {
LAB_00bc9444:
      plVar11 = *(long **)((long)plVar11 + 8);
    }
    else {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bbc18,0x10);
        if (bVar3) {
          cVar2 = ExclusiveMonitorsStatus();
          DAT_013bbc18 = DAT_013bbc18 + (int)param_1[0x47];
        }
      } while (cVar2 != '\0');
      if (DAT_013bbc1c == '\0') {
        FUN_01002ae4(&PTR_DAT_013bbc00);
      }
      uVar5 = *(uint *)(param_1 + 0x47);
      bVar3 = plVar11 != *(long **)(param_2 + 0x30);
      puVar9 = (undefined8 *)param_1[0x46];
      puVar10 = puVar9;
      if (bVar3) {
        plVar11 = (long *)*plVar11;
        if (puVar9 != puVar9 + uVar5) goto LAB_00bc93fc;
        *(undefined4 *)(param_1 + 0x47) = 0;
        goto LAB_00bc9444;
      }
      if (puVar9 == puVar9 + uVar5) {
        *(undefined4 *)(param_1 + 0x47) = 0;
      }
      else {
LAB_00bc93fc:
        do {
          uVar8 = *puVar10;
          puVar10 = puVar10 + 1;
          FUN_00cd1750(uVar8);
          if (*param_1 != 0) {
            FUN_00dc3678(*param_1,uVar8);
          }
          FUN_00d957ac(param_1[0xb],uVar8);
          FUN_00ecdbac(uVar8);
        } while (puVar9 + uVar5 != puVar10);
        *(undefined4 *)(param_1 + 0x47) = 0;
        if (bVar3) goto LAB_00bc9444;
      }
      plVar11 = *(long **)(param_2 + 0x30);
    }
    if ((long *)(param_2 + 0x28) == plVar11) {
      return bVar12;
    }
    if ((int)param_1[0x3d] == 0) goto LAB_00bc9388;
    if (plVar11 == (long *)0x0) {
      plVar6 = (long *)0x0;
    }
    else {
      plVar6 = plVar11 + -3;
    }
    bVar4 = FUN_00bbd7f8(param_1,plVar6);
    bVar12 = bVar4 | bVar12;
    if (plVar11 != (long *)0x0) goto LAB_00bc938c;
LAB_00bc9474:
    plVar6 = (long *)0x0;
  } while( true );
}

