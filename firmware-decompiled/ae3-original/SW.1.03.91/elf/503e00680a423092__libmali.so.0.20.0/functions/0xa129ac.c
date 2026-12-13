// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00a129ac
// address: 0xa129ac
// body: available
// range: 0xa129ac-0xa12b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa12adc to 0x1002ae4 FUN_01002ae4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a129ac(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  ushort uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  short *psVar9;
  uint *puVar10;
  
  FUN_00b49728(*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_2 + 0x70));
  lVar8 = *(long *)(param_1 + 0x70);
  if (*(long *)(param_2 + 0x68) == 0) {
    if (lVar8 == 0) goto LAB_00a12ac4;
    uVar2 = *(uint *)(*(long *)(lVar8 + 8) + (param_3 & 0xffffffff) * 0x18 + 0x10);
    lVar1 = (ulong)(uVar2 >> 4) * 2;
    uVar5 = *(short *)(*(long *)(lVar8 + 0x38) + lVar1) + (short)param_3 * ((ushort)uVar2 & 0xf);
    for (psVar9 = (short *)(*(long *)(lVar8 + 0x38) + lVar1 + 2); psVar9 != (short *)0x0;
        psVar9 = psVar9 + 1) {
      FUN_00b6bda4(*(long *)(param_1 + 0x108) + (ulong)uVar5 * 0xd8,param_2,param_2);
      uVar5 = *psVar9 + uVar5;
      if (*psVar9 == 0) break;
    }
  }
  else {
    if (lVar8 == 0) {
LAB_00a12ac4:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xa12acc);
      (*pcVar7)();
    }
    lVar1 = *(long *)(lVar8 + 8) + (param_3 & 0xffffffff) * 0x18;
    uVar2 = *(uint *)(lVar1 + 0x10);
    lVar6 = (ulong)(uVar2 >> 4) * 2;
    puVar10 = (uint *)(*(long *)(lVar8 + 0x40) + (ulong)*(ushort *)(lVar1 + 0x14) * 4);
    psVar9 = (short *)(*(long *)(lVar8 + 0x38) + lVar6);
    uVar5 = *(short *)(*(long *)(lVar8 + 0x38) + lVar6) + (short)param_3 * ((ushort)uVar2 & 0xf);
    do {
      psVar9 = psVar9 + 1;
      if (psVar9 == (short *)0x0) break;
      for (lVar8 = *(long *)(param_2 + 0x68); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x68)) {
        if ((*puVar10 & *(uint *)(lVar8 + 0x70)) != 0) {
          FUN_00b6bda4(*(long *)(param_1 + 0x108) + (ulong)uVar5 * 0xd8,param_2);
          break;
        }
      }
      puVar10 = puVar10 + 1;
      uVar5 = *psVar9 + uVar5;
    } while (*psVar9 != 0);
  }
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bad78,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      DAT_013bad78 = DAT_013bad78 + 1;
    }
  } while (cVar3 != '\0');
  if (DAT_013bad7c == '\0') {
    FUN_01002ae4();
    return;
  }
  return;
}

