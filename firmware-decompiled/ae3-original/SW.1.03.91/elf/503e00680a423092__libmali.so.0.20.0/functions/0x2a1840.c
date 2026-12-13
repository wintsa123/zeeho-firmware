// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_002a1840
// address: 0x2a1840
// body: available
// range: 0x2a1840-0x2a1a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002a1840(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  lVar11 = param_1[6];
  lVar8 = *(long *)(lVar11 + 0x1bd0);
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x2a194c);
    (*pcVar5)();
  }
  if (*(uint *)(lVar8 + -8) < 2) {
    lVar9 = lVar8 + -0x10;
    if (*(int *)(lVar8 + 0x28) != 0) {
      iVar6 = FUN_0053bac0(lVar11 + 0x1b70,*(int *)(lVar8 + 0x28));
      if ((iVar6 == 0) && (lVar9 == 0)) {
        FUN_0053c080(lVar11 + 0x1b70,*(undefined4 *)(lVar8 + 0x28),0);
      }
    }
  }
  else {
    uVar2 = *(uint *)(lVar11 + 0x1bf0);
    if ((uVar2 < uVar2 * 2) && (uVar2 != 0)) {
      uVar10 = 0;
      do {
        puVar7 = (undefined8 *)FUN_003a4300(*(long *)(lVar11 + 0x1be0) + 0x100);
        if (puVar7 == (undefined8 *)0x0) {
          return 0;
        }
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[8] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[4] = 0;
        puVar7[5] = 0;
        puVar7[6] = 0;
        puVar7[7] = 0;
        *puVar7 = FUN_002a0860;
        *(undefined4 *)(puVar7 + 1) = 1;
        lVar8 = *(long *)(lVar11 + 0x1be0);
        puVar7[8] = lVar8;
        piVar1 = (int *)(lVar8 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        uVar10 = uVar10 + 1;
        FUN_0053b280(lVar11 + 0x1bd0,puVar7 + 2);
        *(int *)(lVar11 + 0x1bf0) = *(int *)(lVar11 + 0x1bf0) + 1;
      } while (uVar10 != uVar2);
      lVar8 = *(long *)(lVar11 + 0x1bd0);
      if (lVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x2a1a48);
        (*pcVar5)();
      }
    }
    lVar9 = lVar8 + -0x10;
  }
  lVar8 = *(long *)(lVar9 + 0x20);
  if (lVar8 != 0) {
    piVar1 = (int *)(lVar8 + 0x48);
    do {
      iVar6 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
    }
  }
  *(undefined8 *)(lVar9 + 0x20) = 0;
  if (*(int *)(lVar9 + 0x38) != 0) {
    FUN_0053c080(lVar11 + 0x1b70,*(int *)(lVar9 + 0x38),0);
  }
  *(undefined4 *)(lVar9 + 0x38) = 0;
  *(undefined8 *)(lVar9 + 0x28) = 0;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  lVar8 = FUN_00377d40(*param_1);
  *(long *)(lVar9 + 0x20) = lVar8;
  if ((lVar8 == 0) || (iVar6 = FUN_0053bd20(lVar11 + 0x1b70,param_2,lVar9), iVar6 != 0)) {
    return 0;
  }
  *(undefined8 *)(lVar9 + 0x28) = param_3;
  *(undefined8 *)(lVar9 + 0x30) = param_4;
  *(undefined4 *)(lVar9 + 0x38) = param_2;
  FUN_0053b0e0(lVar11 + 0x1bd0,lVar9 + 0x10);
  FUN_0053b240(lVar11 + 0x1bd0,lVar9 + 0x10);
  return lVar9;
}

